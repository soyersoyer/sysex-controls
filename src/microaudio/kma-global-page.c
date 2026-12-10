#include "kma-global-page.h"

struct _KmaGlobalPage
{
  KorgScenePage parent_instance;
};

G_DEFINE_FINAL_TYPE (KmaGlobalPage, kma_global_page, KORG_TYPE_SCENE_PAGE)

static void
kma_global_page_class_init (KmaGlobalPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/microaudio/kma-global-page.ui");
}

static void
kma_global_page_init (KmaGlobalPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
