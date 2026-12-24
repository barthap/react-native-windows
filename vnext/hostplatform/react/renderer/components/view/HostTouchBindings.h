// Copyright (c) Microsoft Corporation.
// Licensed under the MIT License.

#pragma once

#include <react/cxxstableapi/UmbrellaGuard.h>

#include <react/renderer/components/view/HostPlatformTouch.h>

namespace facebook::react::hostplatform::view {

using Touch = HostPlatformTouch;

// The common fields of a touch are enough for this platform.
inline void setTouchPayload(jsi::Runtime & /*runtime*/, jsi::Object & /*payload*/, const Touch & /*touch*/) {}

} // namespace facebook::react::hostplatform::view
