# Hunter Fan Example Application

This example demonstrates how to implement a custom Hunter Fan cluster with
audio feedback functionality in the Matter SDK.

## Overview

The Hunter Fan cluster is a custom cluster that extends the standard Fan Control
cluster with an additional audio feedback attribute. This allows users to
control whether the fan provides audio feedback when operating.

## Features

-   **Audio Feedback Control**: Toggle audio feedback on/off
-   **Standard Fan Control**: Inherits all standard fan control functionality
-   **Matter Compliance**: Follows Matter specification patterns

## Cluster Definition

The Hunter Fan cluster (ID: 0xFC00) includes:

### Attributes

-   `AudioFeedback` (boolean): Controls whether audio feedback is enabled

### Commands

-   `SetAudioFeedback`: Command to set the audio feedback attribute

## Implementation

### 1. Cluster XML Definition

The cluster is defined in
`src/app/zap-templates/zcl/data-model/chip/hunter-fan-cluster.xml`

### 2. Device Type

The Hunter Fan device type (ID: 0xFC01) is defined in
`data_model/master/device_types/HunterFan.xml`

### 3. Server Implementation

The cluster server implementation is in `src/app/clusters/hunter-fan-server/`

### 4. Usage Example

```cpp
#include <app/clusters/hunter-fan-server/hunter-fan-server.h>
#include "hunter-fan-delegate.h"

// Create delegate instance
HunterFanDelegate delegate;

// Set the delegate for the endpoint
HunterFan::SetDefaultDelegate(endpointId, &delegate);

// The cluster will now handle SetAudioFeedback commands
// and manage the AudioFeedback attribute
```

## Building

To build an application using the Hunter Fan cluster:

1. Include the cluster in your application's ZAP file
2. Add the cluster server to your build dependencies
3. Implement a delegate to handle cluster callbacks
4. Set the delegate for your endpoint

## Testing

You can test the Hunter Fan cluster using chip-tool:

```bash
# Set audio feedback to ON
chip-tool hunterfan set-audio-feedback 1 1 true

# Set audio feedback to OFF
chip-tool hunterfan set-audio-feedback 1 1 false

# Read the current audio feedback setting
chip-tool hunterfan read audio-feedback 1 1
```

## Customization

To extend the Hunter Fan cluster:

1. Add new attributes to the cluster XML definition
2. Update the server implementation to handle new attributes
3. Implement delegate methods for new functionality
4. Update the device type if needed

## Notes

-   This is a custom cluster and may not be supported by all Matter controllers
-   The cluster ID (0xFC00) is in the manufacturer-specific range
-   Ensure your implementation follows Matter security and privacy guidelines
