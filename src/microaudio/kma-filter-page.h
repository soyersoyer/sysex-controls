#pragma once

#include <adwaita.h>

#include "sc-navigation-page.h"

G_BEGIN_DECLS

#define KMA_TYPE_FILTER_PAGE (kma_filter_page_get_type ())

G_DECLARE_FINAL_TYPE (KmaFilterPage, kma_filter_page, KMA, FILTER_PAGE, ScNavigationPage)

G_END_DECLS
