/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_abs.h"

gn_error_t gn_dvd_video_data_convert_dvd(void)
{
    return GN_ERROR(0x12, 0x000f);
}

void gn_dvd_video_data_release_tui(void)
{
}

gn_error_t gn_dvd_video_data_release_dvd(void)
{
    return GN_ERROR(0x12, 0x000f);
}
