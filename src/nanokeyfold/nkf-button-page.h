#pragma once

#include <adwaita.h>

#include "sc-navigation-page.h"

G_BEGIN_DECLS

#define NKF_TYPE_BUTTON_PAGE (nkf_button_page_get_type ())

G_DECLARE_FINAL_TYPE (NkfButtonPage, nkf_button_page, NKF, BUTTON_PAGE, ScNavigationPage)

G_END_DECLS
