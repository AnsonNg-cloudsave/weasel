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
                 int minRows = 0)
      : StandardLayout(style, context, status, pDWR),
        _extraRight(extraRight),
        _minRows(minRows) {}
  virtual void DoLayout(CDCHandle dc, PDWR pDWR = NULL);

 private:
  int _extraRight;
  int _minRows;
};
};  // namespace weasel
