#pragma once

#include <adwaita.h>

#include "sc-navigation-page.h"

G_BEGIN_DECLS

#define NKF_TYPE_ARPEGGIATOR_PAGE (nkf_arpeggiator_page_get_type ())

G_DECLARE_FINAL_TYPE (NkfArpeggiatorPage, nkf_arpeggiator_page, NKF, ARPEGGIATOR_PAGE, ScNavigationPage)

G_END_DECLS
