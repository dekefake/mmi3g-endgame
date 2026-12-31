#include "mcbsp_md.h"

#define RELOAD_POLLS 2000

static unsigned mcbsp_wait_for_reload(EDMA_Handle edma)
{
    unsigned in_buffer;
    unsigned count;
    int polls = RELOAD_POLLS;

    do {
        in_buffer = EDMA_FIELD_GET(EDMA_PARAM(edma, EDMA_OPT), EDMA_OPT_FS);
        count = EDMA_PARAM(edma, EDMA_CNT);
    } while (!in_buffer && (count < 2 || count > 7) && --polls);
    return in_buffer;
}

void mcbsp_link_idle(EDMA_Handle edma, EDMA_Handle table)
{
    if (!mcbsp_wait_for_reload(edma))
        EDMA_link(edma, table);
}

void mcbsp_link_active(EDMA_Handle edma, EDMA_Handle table)
{
    mcbsp_wait_for_reload(edma);
    EDMA_link(edma, table);
}
