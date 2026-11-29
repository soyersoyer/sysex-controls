#include "nkf-key-page.h"

struct _NkfKeyPage
{
  ScNavigationPage parent_instance;
};

G_DEFINE_FINAL_TYPE (NkfKeyPage, nkf_key_page, SC_TYPE_NAVIGATION_PAGE)

static void
nkf_key_page_class_init (NkfKeyPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/nanokeyfold/nkf-key-page.ui");
}

static void
nkf_key_page_init (NkfKeyPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
