/*
 *
 *    Copyright (c) 2025 Project CHIP Authors
 *
 *    Licensed under the Apache License, Version 2.0 (the "License");
 *    you may not use this file except in compliance with the License.
 *    You may obtain a copy of the License at
 *
 *        http://www.apache.org/licenses/LICENSE-2.0
 *
 *    Unless required by applicable law or agreed to in writing, software
 *    distributed under the License is distributed on an "AS IS" BASIS,
 *    WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 *    See the License for the specific language governing permissions and
 *    limitations under the License.
 */

/****************************************************************************
 * @file
 * @brief Implementation for the Hunter Fan Server Cluster
 ***************************************************************************/

#include <app-common/zap-generated/attributes/Accessors.h>
#include <app-common/zap-generated/cluster-objects.h>
#include <app-common/zap-generated/ids/Attributes.h>
#include <app-common/zap-generated/ids/Clusters.h>
#include <app/CommandHandler.h>
#include <app/ConcreteCommandPath.h>
#include <app/clusters/hunter-fan-server/hunter-fan-server.h>
#include <app/util/attribute-storage.h>
#include <app/util/config.h>
#include <lib/support/CodeUtils.h>
#include <lib/support/Scoped.h>
#include <lib/support/logging/CHIPLogging.h>
#include <protocols/interaction_model/StatusCode.h>

using namespace chip;
using namespace chip::app;
using namespace chip::app::Clusters;
using namespace chip::app::Clusters::HunterFan;
using namespace chip::app::Clusters::HunterFan::Attributes;

using Protocols::InteractionModel::Status;

namespace {

constexpr size_t kHunterFanDelegateTableSize =
    MATTER_DM_HUNTER_FAN_CLUSTER_SERVER_ENDPOINT_COUNT + CHIP_DEVICE_CONFIG_DYNAMIC_ENDPOINT_COUNT;

static_assert(kHunterFanDelegateTableSize <= kEmberInvalidEndpointIndex, "Hunter Fan Delegate table size error");

Delegate * gDelegateTable[kHunterFanDelegateTableSize] = { nullptr };

Delegate * GetDelegate(EndpointId endpoint)
{
    uint16_t ep = emberAfGetClusterServerEndpointIndex(endpoint, HunterFan::Id, kHunterFanDelegateTableSize);
    return (ep >= kHunterFanDelegateTableSize ? nullptr : gDelegateTable[ep]);
}

bool isDelegateNull(Delegate * delegate, EndpointId endpoint)
{
    if (delegate == nullptr)
    {
        ChipLogError(Zcl, "Hunter Fan has no delegate set for endpoint %u", endpoint);
        return true;
    }
    return false;
}

} // namespace

namespace chip {
namespace app {
namespace Clusters {
namespace HunterFan {

void SetDefaultDelegate(EndpointId endpoint, Delegate * delegate)
{
    uint16_t ep = emberAfGetClusterServerEndpointIndex(endpoint, HunterFan::Id, kHunterFanDelegateTableSize);
    // if endpoint is found
    if (ep < kHunterFanDelegateTableSize)
    {
        gDelegateTable[ep] = delegate;
    }
}

Delegate * GetDelegate(EndpointId endpoint)
{
    return ::GetDelegate(endpoint);
}

} // namespace HunterFan
} // namespace Clusters
} // namespace app
} // namespace chip

namespace {

bool HandleSetAudioFeedback(CommandHandler * commandObj, const ConcreteCommandPath & commandPath, bool audioFeedback)
{
    EndpointId endpoint = commandPath.mEndpointId;
    Delegate * delegate = GetDelegate(endpoint);

    if (isDelegateNull(delegate, endpoint))
    {
        return false;
    }

    Status status = delegate->HandleSetAudioFeedback(audioFeedback);
    if (status == Status::Success)
    {
        // Update the attribute
        EmberAfStatus attrStatus = emberAfWriteServerAttribute(
            endpoint, HunterFan::Id, Attributes::AudioFeedback::Id, (uint8_t *) &audioFeedback, ZCL_BOOLEAN_ATTRIBUTE_TYPE);
        if (attrStatus != EMBER_ZCL_STATUS_SUCCESS)
        {
            ChipLogError(Zcl, "Failed to write AudioFeedback attribute: 0x%02x", attrStatus);
            commandObj->AddStatus(commandPath, Status::Failure);
            return false;
        }

        // Notify delegate of the change
        delegate->HandleAudioFeedbackChanged(audioFeedback);
    }

    commandObj->AddStatus(commandPath, status);
    return true;
}

} // namespace

bool emberAfHunterFanClusterSetAudioFeedbackCallback(CommandHandler * commandObj, const ConcreteCommandPath & commandPath,
                                                     const Commands::SetAudioFeedback::DecodableType & commandData)
{
    return HandleSetAudioFeedback(commandObj, commandPath, commandData.audioFeedback);
}

void MatterHunterFanPluginServerInitCallback()
{
    registerAttributeAccessOverride(nullptr);
}
