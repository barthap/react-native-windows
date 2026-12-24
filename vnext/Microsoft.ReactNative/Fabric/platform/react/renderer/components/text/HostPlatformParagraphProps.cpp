// Copyright (c) Microsoft Corporation.
// Licensed under the MIT License.

#include "HostPlatformParagraphProps.h"

#include <react/renderer/core/graphicsConversions.h>
#include <react/renderer/core/propsConversions.h>
#include <react/renderer/debug/debugStringConvertibleUtils.h>

namespace facebook::react {

HostPlatformParagraphProps::HostPlatformParagraphProps(
    const PropsParserContext &context,
    const HostPlatformParagraphProps &sourceProps,
    const RawProps &rawProps)
    : BaseParagraphProps(context, sourceProps, rawProps),
      selectionColor(convertRawProp(context, rawProps, "selectionColor", sourceProps.selectionColor, {})) {}

void HostPlatformParagraphProps::setProp(
    const PropsParserContext &context,
    RawPropsPropNameHash hash,
    const char *propName,
    const RawValue &value) {
  // All Props structs setProp methods must always, unconditionally,
  // call all super::setProp methods, since multiple structs may
  // reuse the same values.
  BaseParagraphProps::setProp(context, hash, propName, value);

  static auto defaults = HostPlatformParagraphProps{};

  switch (hash) { RAW_SET_PROP_SWITCH_CASE_BASIC(selectionColor); }
}

#if RN_DEBUG_STRING_CONVERTIBLE
SharedDebugStringConvertibleList HostPlatformParagraphProps::getDebugProps() const {
  return BaseParagraphProps::getDebugProps() +
      SharedDebugStringConvertibleList{debugStringConvertibleItem("selectionColor", selectionColor)};
}
#endif

} // namespace facebook::react
