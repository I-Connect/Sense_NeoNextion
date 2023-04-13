/*! \file */

#include "NextionPicture.h"
#include "INextionWidget.h"

/*!
 * \copydoc INextionWidget::INextionWidget
 */
NextionPicture::NextionPicture(Nextion& nex, uint8_t page, uint8_t component,
                               const char* name)
  : INextionWidget(nex, page, component, name)
  , INextionTouchable(nex, page, component, name)
{
}

/*!
 * \brief Gets the ID of the currently displayed picture.
 * \return PIcture ID (may also return 0 in case of error)
 */
uint16_t NextionPicture::getPictureID()
{
  return getNumberProperty("pic");
}

/*!
 * \brief Sets the opaciti of the picture.
 * \param opacity value between 0 and 127
 * \return True if successful
 */
bool NextionPicture::setOpaqueness(uint8_t opaqueness)
{
  if (opaqueness > 127) {
    opaqueness = 127;
  }
  return setNumberProperty("aph", opaqueness);
}

#define OPAQUE_ENABLED 127
#define OPAQUE_DISABLED 50

bool NextionPicture::enable(bool enable)
{
  return setOpaqueness(enable ? OPAQUE_ENABLED : OPAQUE_DISABLED);
}

/*!
 * \brief Sets the picture to be displayed.
 * \param id Picture ID
 * \return True if successful
 */
bool NextionPicture::setPictureID(uint16_t id)
{
  return setNumberProperty("pic", id);
}
