#include "nkf-scene-page.h"

struct _NkfScenePage
{
  KorgScenePage parent_instance;
};

G_DEFINE_FINAL_TYPE (NkfScenePage, nkf_scene_page, KORG_TYPE_SCENE_PAGE)

static void
nkf_scene_page_class_init (NkfScenePageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/nanokeyfold/nkf-scene-page.ui");
}

static void
nkf_scene_page_init (NkfScenePage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
