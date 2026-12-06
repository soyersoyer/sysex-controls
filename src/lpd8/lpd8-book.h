#pragma once

#include <adwaita.h>

#include "ak-book.h"

G_BEGIN_DECLS

#define LPD8_TYPE_BOOK (lpd8_book_get_type ())

G_DECLARE_FINAL_TYPE (Lpd8Book, lpd8_book, LPD8, BOOK, AkBook)

G_END_DECLS
