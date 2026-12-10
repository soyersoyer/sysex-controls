#include "kma-compressor-page.h"

struct _KmaCompressorPage
{
  ScNavigationPage parent_instance;
};

G_DEFINE_FINAL_TYPE (KmaCompressorPage, kma_compressor_page, SC_TYPE_NAVIGATION_PAGE)

static void
kma_compressor_page_class_init (KmaCompressorPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/microaudio/kma-compressor-page.ui");
}

static void
kma_compressor_page_init (KmaCompressorPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
