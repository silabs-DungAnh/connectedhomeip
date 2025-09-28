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

#pragma once

#include <app-common/zap-generated/attributes/Accessors.h>
#include <app-common/zap-generated/cluster-objects.h>
#include <app-common/zap-generated/ids/Attributes.h>
#include <app-common/zap-generated/ids/Clusters.h>
#include <app/CommandHandler.h>
#include <app/ConcreteCommandPath.h>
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

namespace chip {
namespace app {
namespace Clusters {
namespace HunterFan {

/**
 * @brief
 *   Called when a client requests to set the audio feedback attribute
 */
class Delegate
{
public:
    virtual ~Delegate() = default;

    /**
     * @brief
     *   Called when a client requests to set the audio feedback attribute
     *
     * @param[in] audioFeedback The new audio feedback value
     * @return Status::Success if the audio feedback was set successfully, otherwise an appropriate error status
     */
    virtual Status HandleSetAudioFeedback(bool audioFeedback) = 0;

    /**
     * @brief
     *   Called when the audio feedback attribute changes
     *
     * @param[in] audioFeedback The new audio feedback value
     */
    virtual void HandleAudioFeedbackChanged(bool audioFeedback) = 0;
};

/**
 * @brief
 *   Set the delegate to use for this cluster
 *
 * @param[in] endpoint The endpoint on which to set the delegate
 * @param[in] delegate The delegate to set
 */
void SetDefaultDelegate(EndpointId endpoint, Delegate * delegate);

/**
 * @brief
 *   Get the delegate for this cluster
 *
 * @param[in] endpoint The endpoint for which to get the delegate
 * @return The delegate, or nullptr if no delegate is set
 */
Delegate * GetDelegate(EndpointId endpoint);

} // namespace HunterFan
} // namespace Clusters
} // namespace app
} // namespace chip
