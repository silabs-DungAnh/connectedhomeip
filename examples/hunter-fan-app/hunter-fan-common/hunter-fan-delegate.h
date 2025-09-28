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

#pragma once

#include <app/clusters/hunter-fan-server/hunter-fan-server.h>
#include <protocols/interaction_model/StatusCode.h>

using namespace chip;
using namespace chip::app::Clusters::HunterFan;
using Protocols::InteractionModel::Status;

class HunterFanDelegate : public Delegate
{
public:
    HunterFanDelegate() : mAudioFeedback(false) {}

    Status HandleSetAudioFeedback(bool audioFeedback) override
    {
        // In a real implementation, this would control the actual fan's audio feedback
        // For this example, we just store the value
        mAudioFeedback = audioFeedback;
        
        // Log the change
        ChipLogProgress(Zcl, "Hunter Fan audio feedback set to: %s", audioFeedback ? "ON" : "OFF");
        
        return Status::Success;
    }

    void HandleAudioFeedbackChanged(bool audioFeedback) override
    {
        // In a real implementation, this would trigger any necessary actions
        // when the audio feedback setting changes
        ChipLogProgress(Zcl, "Hunter Fan audio feedback changed to: %s", audioFeedback ? "ON" : "OFF");
    }

    bool GetAudioFeedback() const { return mAudioFeedback; }

private:
    bool mAudioFeedback;
};
