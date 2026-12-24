// Copyright (c) Microsoft Corporation.
// Licensed under the MIT License.

#pragma once

#include <react/renderer/components/text/BaseParagraphProps.h>
#include <react/renderer/core/PropsParserContext.h>
#include <react/renderer/graphics/Color.h>

namespace facebook::react {

class HostPlatformParagraphProps : public BaseParagraphProps {
 public:
  HostPlatformParagraphProps() = default;
  HostPlatformParagraphProps(
      const PropsParserContext &context,
      const HostPlatformParagraphProps &sourceProps,
      const RawProps &rawProps);

  void
  setProp(const PropsParserContext &context, RawPropsPropNameHash hash, const char *propName, const RawValue &value);

  std::optional<SharedColor> selectionColor{};

#if RN_DEBUG_STRING_CONVERTIBLE
  SharedDebugStringConvertibleList getDebugProps() const override;
#endif
};

} // namespace facebook::react
