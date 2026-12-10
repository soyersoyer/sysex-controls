#include "lpd82-book.h"

#include "lpd82-knob-page.h"
#include "lpd82-knobs-page.h"
#include "lpd82-pad-page.h"
#include "lpd82-pads-page.h"
#include "lpd82-program-page.h"

struct _Lpd82Book
{
  AkBook parent_instance;
};

G_DEFINE_FINAL_TYPE (Lpd82Book, lpd82_book, AK_TYPE_BOOK)

static void
lpd82_book_class_init (Lpd82BookClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/lpd82/lpd82-book.ui");
}

static void
lpd82_book_init (Lpd82Book *self)
{
  ak_book_set_dev_id (AK_BOOK (self), AKAI_LPD8_2_ID);
  ak_book_set_query_cmd (AK_BOOK (self), AKAI_LPD8_2_QUERY);
  ak_book_set_recv_cmd (AK_BOOK (self), AKAI_LPD8_2_RECEIVE);
  ak_book_set_send_cmd (AK_BOOK (self), AKAI_LPD8_2_SEND);
  ak_book_set_sel_cmd (AK_BOOK (self), AKAI_CMD_SELECT);

  g_type_ensure (LPD82_TYPE_KNOB_PAGE);
  g_type_ensure (LPD82_TYPE_KNOBS_PAGE);
  g_type_ensure (LPD82_TYPE_PAD_PAGE);
  g_type_ensure (LPD82_TYPE_PADS_PAGE);
  g_type_ensure (LPD82_TYPE_PROGRAM_PAGE);

  gtk_widget_init_template (GTK_WIDGET (self));
}
