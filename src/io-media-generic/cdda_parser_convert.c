#include <stdint.h>

#define SECTOR 2352

int cdda_parser_time_to_offset(void *f, int64_t t, int64_t *off)
{
    *off = t * 1764 / 10000;
    *off -= *off % SECTOR;
    return 0;
}

int cdda_parser_offset_to_time(void *f, int64_t off, int64_t *t)
{
    *t = off * 10000 / 1764;
    return 0;
}
