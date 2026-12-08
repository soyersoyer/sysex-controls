#include "kma-filter-routing-page.h"

struct _KmaFilterRoutingPage
{
  ScNavigationPage parent_instance;
};

G_DEFINE_FINAL_TYPE (KmaFilterRoutingPage, kma_filter_routing_page, SC_TYPE_NAVIGATION_PAGE)

static void
kma_filter_routing_page_class_init (KmaFilterRoutingPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/microaudio/kma-filter-routing-page.ui");
}

static void
kma_filter_routing_page_init (KmaFilterRoutingPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
