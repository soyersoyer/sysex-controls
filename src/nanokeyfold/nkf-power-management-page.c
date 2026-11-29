#include "nkf-power-management-page.h"

struct _NkfPowerManagementPage
{
  ScNavigationPage parent_instance;
};

G_DEFINE_FINAL_TYPE (NkfPowerManagementPage, nkf_power_management_page, SC_TYPE_NAVIGATION_PAGE)

static void
nkf_power_management_page_class_init (NkfPowerManagementPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/nanokeyfold/nkf-power-management-page.ui");
}

static void
nkf_power_management_page_init (NkfPowerManagementPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
