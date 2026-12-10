#include "kma-filter-page.h"

struct _KmaFilterPage
{
  ScNavigationPage parent_instance;
};

G_DEFINE_FINAL_TYPE (KmaFilterPage, kma_filter_page, SC_TYPE_NAVIGATION_PAGE)

static void
kma_filter_page_class_init (KmaFilterPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/microaudio/kma-filter-page.ui");
}

static void
kma_filter_page_init (KmaFilterPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
