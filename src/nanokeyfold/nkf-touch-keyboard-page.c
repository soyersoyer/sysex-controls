#include "nkf-touch-keyboard-page.h"

struct _NkfTouchKeyboardPage
{
  ScNavigationPage parent_instance;
};

G_DEFINE_FINAL_TYPE (NkfTouchKeyboardPage, nkf_touch_keyboard_page, SC_TYPE_NAVIGATION_PAGE)

static void
nkf_touch_keyboard_page_class_init (NkfTouchKeyboardPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/nanokeyfold/nkf-touch-keyboard-page.ui");
}

static void
nkf_touch_keyboard_page_init (NkfTouchKeyboardPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
