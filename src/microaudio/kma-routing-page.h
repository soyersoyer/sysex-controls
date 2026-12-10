#pragma once

#include <adwaita.h>

#include "sc-navigation-page.h"

G_BEGIN_DECLS

#define KMA_TYPE_ROUTING_PAGE (kma_routing_page_get_type ())

G_DECLARE_FINAL_TYPE (KmaRoutingPage, kma_routing_page, KMA, ROUTING_PAGE, ScNavigationPage)

G_END_DECLS
