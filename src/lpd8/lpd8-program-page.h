#pragma once

#include <adwaita.h>

#include "ak-program-page.h"

G_BEGIN_DECLS

#define LPD8_TYPE_PROGRAM_PAGE (lpd8_program_page_get_type ())

G_DECLARE_FINAL_TYPE (Lpd8ProgramPage, lpd8_program_page, LPD8, PROGRAM_PAGE, AkProgramPage)

G_END_DECLS
