#include "nkf-scale-page.h"

struct _NkfScalePage
{
  ScNavigationPage parent_instance;
};

G_DEFINE_FINAL_TYPE (NkfScalePage, nkf_scale_page, SC_TYPE_NAVIGATION_PAGE)

static void
nkf_scale_page_class_init (NkfScalePageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/nanokeyfold/nkf-scale-page.ui");
}

static void
nkf_scale_page_init (NkfScalePage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
