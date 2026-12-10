#pragma once

#include <adwaita.h>

#include "ak-book.h"

G_BEGIN_DECLS

#define LPD82_TYPE_BOOK (lpd82_book_get_type ())

G_DECLARE_FINAL_TYPE (Lpd82Book, lpd82_book, LPD82, BOOK, AkBook)

G_END_DECLS
