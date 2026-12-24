// Copyright (c) Microsoft Corporation.
// Licensed under the MIT License.

#pragma once

#include <react/cxxstableapi/UmbrellaGuard.h>

#include <react/renderer/graphics/Color.h>

namespace facebook::react::hostplatform::graphics {

// The theme decides the text color, so that text stays readable in dark mode and in high contrast mode.
inline SharedColor defaultForegroundTextColor() {
  return facebook::react::Color{/* .m_color = */ {}, /* .m_platformColor = */ {"TextFillColorPrimary"}};
}

} // namespace facebook::react::hostplatform::graphics
