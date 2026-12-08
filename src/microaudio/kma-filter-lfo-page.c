#include "kma-filter-lfo-page.h"

struct _KmaFilterLfoPage
{
  ScNavigationPage parent_instance;
};

G_DEFINE_FINAL_TYPE (KmaFilterLfoPage, kma_filter_lfo_page, SC_TYPE_NAVIGATION_PAGE)

static void
kma_filter_lfo_page_class_init (KmaFilterLfoPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/microaudio/kma-filter-lfo-page.ui");
}

static void
kma_filter_lfo_page_init (KmaFilterLfoPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
