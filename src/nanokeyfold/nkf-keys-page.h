#pragma once

#include <adwaita.h>

#include "sc-navigation-page.h"

G_BEGIN_DECLS

#define NKF_TYPE_KEYS_PAGE (nkf_keys_page_get_type ())

G_DECLARE_FINAL_TYPE (NkfKeysPage, nkf_keys_page, NKF, KEYS_PAGE, ScNavigationPage)

G_END_DECLS
