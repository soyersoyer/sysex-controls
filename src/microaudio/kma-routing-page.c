#include "kma-routing-page.h"

struct _KmaRoutingPage
{
  ScNavigationPage parent_instance;
};

G_DEFINE_FINAL_TYPE (KmaRoutingPage, kma_routing_page, SC_TYPE_NAVIGATION_PAGE)

static void
kma_routing_page_class_init (KmaRoutingPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/microaudio/kma-routing-page.ui");
}

static void
kma_routing_page_init (KmaRoutingPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
