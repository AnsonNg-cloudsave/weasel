#pragma once

#include "StandardLayout.h"

namespace weasel {
class VerticalLayout : public StandardLayout {
 public:
  VerticalLayout(const UIStyle& style,
                 const Context& context,
                 const Status& status,
                 PDWR pDWR,
                 int extraRight = 0,
                 int minRows = 0,
                 int minWidth = 0,
                 const std::wstring& minWidthText = L"")
      : StandardLayout(style, context, status, pDWR),
        _extraRight(extraRight),
        _minRows(minRows),
        _minWidth(minWidth),
        _minWidthText(minWidthText) {}
  virtual void DoLayout(CDCHandle dc, PDWR pDWR = NULL);

 private:
  int _extraRight;
  int _minRows;
  int _minWidth;
  std::wstring _minWidthText;
};
};  // namespace weasel
