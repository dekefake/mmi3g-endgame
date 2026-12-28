struct graph;

extern const char seek_unsupported[] __asm__("s_08086fa4");

void trackcopier_error(struct graph *g, int code, const char *fmt, ...);

int trackcopier_seek_time(struct graph *g)
{
    trackcopier_error(g, 0x10003, seek_unsupported);
    return -1;
}
