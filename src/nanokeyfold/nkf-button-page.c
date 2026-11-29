#include "nkf-button-page.h"

struct _NkfButtonPage
{
  ScNavigationPage parent_instance;
};

G_DEFINE_FINAL_TYPE (NkfButtonPage, nkf_button_page, SC_TYPE_NAVIGATION_PAGE)

static void
nkf_button_page_class_init (NkfButtonPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/nanokeyfold/nkf-button-page.ui");
}

static void
nkf_button_page_init (NkfButtonPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
