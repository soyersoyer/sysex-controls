#pragma once

#include <adwaita.h>

#include "sc-navigation-page.h"

G_BEGIN_DECLS

#define NKF_TYPE_TOUCH_CC_PAGE (nkf_touch_cc_page_get_type ())

G_DECLARE_FINAL_TYPE (NkfTouchCcPage, nkf_touch_cc_page, NKF, TOUCH_CC_PAGE, ScNavigationPage)

G_END_DECLS
