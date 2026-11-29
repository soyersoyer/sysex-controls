#pragma once

#include <adwaita.h>

#include "sc-navigation-page.h"

G_BEGIN_DECLS

#define NKF_TYPE_KEYBOARD_PAGE (nkf_keyboard_page_get_type ())

G_DECLARE_FINAL_TYPE (NkfKeyboardPage, nkf_keyboard_page, NKF, KEYBOARD_PAGE, ScNavigationPage)

G_END_DECLS
