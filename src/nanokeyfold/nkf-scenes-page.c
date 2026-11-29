#include "nkf-scenes-page.h"

struct _NkfScenesPage
{
  ScNavigationPage parent_instance;
};

G_DEFINE_FINAL_TYPE (NkfScenesPage, nkf_scenes_page, SC_TYPE_NAVIGATION_PAGE)

static void
nkf_scenes_page_class_init (NkfScenesPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/nanokeyfold/nkf-scenes-page.ui");
}

static void
nkf_scenes_page_init (NkfScenesPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
