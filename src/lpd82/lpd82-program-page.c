#include "lpd82-program-page.h"

struct _Lpd82ProgramPage
{
  AkProgramPage parent_instance;
};

G_DEFINE_FINAL_TYPE (Lpd82ProgramPage, lpd82_program_page, AK_TYPE_PROGRAM_PAGE)

static void
lpd82_program_page_class_init (Lpd82ProgramPageClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/lpd82/lpd82-program-page.ui");
}

static void
lpd82_program_page_init (Lpd82ProgramPage *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));
}
