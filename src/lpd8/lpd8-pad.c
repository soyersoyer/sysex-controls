#include "lpd8-pad.h"

struct _Lpd8Pad
{
  ScPreferencesGroup parent_instance;
};

G_DEFINE_FINAL_TYPE (Lpd8Pad, lpd8_pad, SC_TYPE_PREFERENCES_GROUP)

static void
lpd8_pad_class_init (Lpd8PadClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/lpd8/lpd8-pad.ui");
}

static void
lpd8_pad_init (Lpd8Pad *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
