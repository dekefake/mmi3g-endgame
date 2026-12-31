#include "wmapro_alg.h"

void wmapro_get_memory(IALG_MemRec *records)
{
    records[WMAPRO_MEM_OBJECT].size = 300;
    records[WMAPRO_MEM_OBJECT].alignment = 8;
    records[WMAPRO_MEM_OBJECT].space = IALG_DARAM0;
    records[WMAPRO_MEM_OBJECT].attrs = IALG_PERSIST;
    records[WMAPRO_MEM_OBJECT].base = 0;

    records[WMAPRO_MEM_STATE].size = 50176;
    records[WMAPRO_MEM_STATE].alignment = 32;
    records[WMAPRO_MEM_STATE].space = IALG_DARAM0;
    records[WMAPRO_MEM_STATE].attrs = IALG_PERSIST;
    records[WMAPRO_MEM_STATE].base = 0;

    records[WMAPRO_MEM_SCRATCH].size = 73736;
    records[WMAPRO_MEM_SCRATCH].alignment = 32;
    records[WMAPRO_MEM_SCRATCH].space = IALG_DARAM0;
    records[WMAPRO_MEM_SCRATCH].attrs = IALG_SCRATCH;
    records[WMAPRO_MEM_SCRATCH].base = 0;
}

int wmapro_alg_alloc(const void *params, void **parent, IALG_MemRec *records)
{
    wmapro_get_memory(records);
    return WMAPRO_MEM_COUNT;
}

int wmapro_check_memory(const IALG_MemRec *records)
{
    IALG_MemRec needed[WMAPRO_MEM_COUNT];
    int result = 0;
    int i;

    wmapro_get_memory(needed);

    for (i = 0; i < WMAPRO_MEM_COUNT; i++)
        if (records[i].base == 0 || (int)records[i].base % needed[i].alignment)
            return -1;

    return result;
}

void wmapro_get_version(int command, char *version)
{
    char text[100] = "IS_WMA_Pro_Dec_C64x_$Revision: 7.1 $";
    char *source = text;
    char c;

    c = *source++;
    while (c) {
        if (c != '$')
            *version++ = c;
        c = *source++;
    }
    if (c != '$')
        *version = c;
}

int wmapro_alg_free(WmaProObject *object, IALG_MemRec *records)
{
    wmapro_get_memory(records);
    records[WMAPRO_MEM_OBJECT].base = object;
    records[WMAPRO_MEM_STATE].base = object->state;
    records[WMAPRO_MEM_SCRATCH].base = object->state->scratch;
    return WMAPRO_MEM_COUNT;
}

void wmapro_alg_moved(void)
{
}

void fn_80016480(void)
{
}

int wmapro_alg_control(void)
{
    return 0;
}

int wmapro_alg_num_alloc(void)
{
    return WMAPRO_MEM_COUNT;
}

void fn_800164e0(void)
{
}

void fn_80016500(void)
{
}

void fn_80016520(void)
{
}
