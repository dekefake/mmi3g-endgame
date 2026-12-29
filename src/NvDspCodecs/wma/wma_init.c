#include "wma_decoder.h"
#include <string.h>

extern const char wma_fft_twiddles[];
extern const char wma_vlc_tables[];
extern const char wma_math_tables[];
extern const char wma_mdct_tables[];

void wma_tables_init(WmaTables *tables)
{
    tables->fft_twiddles = wma_fft_twiddles;
    tables->vlc_tables = wma_vlc_tables;
    tables->math_tables = wma_math_tables;
    tables->mdct_tables = wma_mdct_tables;
    tables->window_steps[0] = tables->mdct_tables;
    tables->window_steps[1] = tables->mdct_tables + 52;
    tables->window_steps[2] = tables->mdct_tables + 104;
    tables->window_steps[3] = 0;
    tables->window_steps[4] = tables->mdct_tables + 156;
    tables->window_steps[5] = 0;
    tables->window_steps[6] = 0;
    tables->window_steps[7] = 0;
    tables->window_steps[8] = tables->mdct_tables + 208;
    tables->window_steps[9] = 0;
    tables->window_steps[10] = 0;
    tables->window_steps[11] = 0;
    tables->window_steps[12] = 0;
    tables->window_steps[13] = 0;
    tables->window_steps[14] = 0;
    tables->window_steps[15] = 0;
    tables->window_steps[16] = tables->mdct_tables + 260;
}

int wma_start(WmaCore *core)
{
    core->unknown_1c = 0;
    memset(core->unknown_d8, 0, sizeof(int) * core->frame_size * core->channel_count * 3 / 2);
    core->start = 0;
    core->unknown_f4 = 0;
    memset(core->unknown_e8, 0, core->channel_count * sizeof(int));
    core->unknown_c4 = 64;
    return 0;
}
