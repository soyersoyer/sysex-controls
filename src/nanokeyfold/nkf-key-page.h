#pragma once

#include <adwaita.h>

#include "sc-navigation-page.h"

G_BEGIN_DECLS

#define NKF_TYPE_KEY_PAGE (nkf_key_page_get_type ())

G_DECLARE_FINAL_TYPE (NkfKeyPage, nkf_key_page, NKF, KEY_PAGE, ScNavigationPage)

G_END_DECLS
