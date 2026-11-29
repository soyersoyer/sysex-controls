#pragma once

#include <adwaita.h>

#include "sc-navigation-page.h"

G_BEGIN_DECLS

#define NKF_TYPE_POWER_MANAGEMENT_PAGE (nkf_power_management_page_get_type ())

G_DECLARE_FINAL_TYPE (NkfPowerManagementPage, nkf_power_management_page, NKF, POWER_MANAGEMENT_PAGE, ScNavigationPage)

G_END_DECLS
