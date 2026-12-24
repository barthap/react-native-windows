// Copyright (c) Microsoft Corporation.
// Licensed under the MIT License.

#pragma once

#include <react/cxxstableapi/UmbrellaGuard.h>

#include <react/renderer/graphics/HostPlatformColor.h>

namespace facebook::react::hostplatform::graphics {

using Color = facebook::react::Color;
using facebook::react::hostPlatformColorFromRGBA;
using facebook::react::hostPlatformColorFromComponents;
using facebook::react::colorComponentsFromHostPlatformColor;
using facebook::react::alphaFromHostPlatformColor;
using facebook::react::redFromHostPlatformColor;
using facebook::react::greenFromHostPlatformColor;
using facebook::react::blueFromHostPlatformColor;
using facebook::react::hostPlatformColorIsColorMeaningful;
using HostPlatformColor::UndefinedColor;

} // namespace facebook::react::hostplatform::graphics
