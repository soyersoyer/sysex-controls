#pragma once

#include <adwaita.h>

#include "sc-navigation-page.h"

G_BEGIN_DECLS

#define KMA_TYPE_FILTER_LFO_PAGE (kma_filter_lfo_page_get_type ())

G_DECLARE_FINAL_TYPE (KmaFilterLfoPage, kma_filter_lfo_page, KMA, FILTER_LFO_PAGE, ScNavigationPage)

G_END_DECLS
