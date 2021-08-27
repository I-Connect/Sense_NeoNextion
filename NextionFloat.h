/*! \file */

#ifndef __NEONEXTION_NEXTIONFLOAT
#define __NEONEXTION_NEXTIONFLOAT

#include "Nextion.h"
#include "INextionTouchable.h"
#include "INextionColourable.h"
#include "INextionNumericalValued.h""
#include "INextionFontStyleable.h"

/*!
 * \class NextionFloat
 * \brief Represents a float widget.
 */
class NextionFloat : public INextionTouchable,
                    public INextionColourable,
                    public INextionNumericalValued,
                    public INextionFontStyleable
{
public:
  /*!
   * \copydoc INextionWidget::INextionWidget
   */
  NextionFloat(Nextion &nex, uint8_t page, uint8_t component, const char *name)
      : INextionWidget(nex, page, component, name)
      , INextionTouchable(nex, page, component, name)
      , INextionColourable(nex, page, component, name)
      , INextionNumericalValued(nex, page, component, name)
      , INextionFontStyleable(nex, page, component, name)
  {
  }
};

#endif
