#pragma once

#include <adwaita.h>

#include "sc-navigation-page.h"

G_BEGIN_DECLS

#define NKF_TYPE_TOUCH_KEYBOARD_PAGE (nkf_touch_keyboard_page_get_type ())

G_DECLARE_FINAL_TYPE (NkfTouchKeyboardPage, nkf_touch_keyboard_page, NKF, TOUCH_KEYBOARD_PAGE, ScNavigationPage)

G_END_DECLS
