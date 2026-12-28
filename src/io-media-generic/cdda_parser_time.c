#include <stdint.h>

struct cdp_filter {
    char pad[0x18];
    void *graph;
};

struct cdp_clock_ops {
    char pad[0x10];
    int64_t (*now)(void *clk, int x);
};

int MmfGetGraphClock(void *graph, void **clk, struct cdp_clock_ops **ops);
int cdda_parser_time_to_offset(struct cdp_filter *f, int64_t t, int64_t *off);
int cdda_parser_offset_to_time(struct cdp_filter *f, int64_t off, int64_t *t);

int cdda_parser_get_time(struct cdp_filter *f, int64_t *off, int64_t *t)
{
    void *clk;
    struct cdp_clock_ops *ops;
    int rc;

    if ((rc = MmfGetGraphClock(f->graph, &clk, &ops)) == 0) {
        *t = ops->now(clk, 0);
        if ((rc = cdda_parser_time_to_offset(f, *t, off)) == 0)
            rc = cdda_parser_offset_to_time(f, *off, t);
    }
    return rc;
}

int cdda_parser_get_flags(void)
{
    return 8;
}
