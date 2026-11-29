#include "nkf-global-page.h"

struct _NkfGlobalPage
{
  KorgScenePage parent_instance;
};

G_DEFINE_FINAL_TYPE (NkfGlobalPage, nkf_global_page, KORG_TYPE_SCENE_PAGE)

static void
nkf_global_page_class_init (NkfGlobalPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/nanokeyfold/nkf-global-page.ui");
}

static void
nkf_global_page_init (NkfGlobalPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
