#include "nkf-keys-page.h"

struct _NkfKeysPage
{
  ScNavigationPage parent_instance;
};

G_DEFINE_FINAL_TYPE (NkfKeysPage, nkf_keys_page, SC_TYPE_NAVIGATION_PAGE)

static void
nkf_keys_page_class_init (NkfKeysPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/nanokeyfold/nkf-keys-page.ui");
}

static void
nkf_keys_page_init (NkfKeysPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
