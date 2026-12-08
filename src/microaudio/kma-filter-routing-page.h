#pragma once

#include <adwaita.h>

#include "sc-navigation-page.h"

G_BEGIN_DECLS

#define KMA_TYPE_FILTER_ROUTING_PAGE (kma_filter_routing_page_get_type ())

G_DECLARE_FINAL_TYPE (KmaFilterRoutingPage, kma_filter_routing_page, KMA, FILTER_ROUTING_PAGE, ScNavigationPage)

G_END_DECLS
