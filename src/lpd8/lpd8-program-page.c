#include "lpd8-program-page.h"

struct _Lpd8ProgramPage
{
  AkProgramPage parent_instance;
};

G_DEFINE_FINAL_TYPE (Lpd8ProgramPage, lpd8_program_page, AK_TYPE_PROGRAM_PAGE)

static void
lpd8_program_page_class_init (Lpd8ProgramPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/lpd8/lpd8-program-page.ui");
}

static void
lpd8_program_page_init (Lpd8ProgramPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
