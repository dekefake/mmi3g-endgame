/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
/* asmtree-syms: _Znaj=0x08044fdc atexit=0x08045b1c */
struct nv_trace {
    int x0;
    int x4;
    int level;
    int size;
    char *buf;
};

struct nedl_msg {
    int cmd;
    int arg[18];
    void *sync;
    int *result;
};

extern struct nv_trace nv_trace_obj __asm__("nv_trace_obj");
#define NV_TRACE (&nv_trace_obj)
extern char nv_trace_guard __asm__("nv_trace_guard");
#define NV_TRACE_GUARD (&nv_trace_guard)

int atexit(void (*fn)(void));
void *_Znaj(unsigned int n);
void nv_trace_tcf(void) __asm__("FUN_080a0d20");
void nv_trace_print(struct nv_trace *t, int level, const char *fmt, ...) __asm__("FUN_080a2960");
int nedl_send(void *self, struct nedl_msg *m) __asm__("FUN_08098520");


static __inline__ struct nv_trace *nv_trace_get(void)
{
    if (*NV_TRACE_GUARD == 0) {
        struct nv_trace *t = NV_TRACE;
        t->x0 = 1;
        t->x4 = 0;
        t->level = 3;
        t->size = 0x2000;
        t->buf = _Znaj(0x2000);
        *NV_TRACE_GUARD = 1;
        atexit(nv_trace_tcf);
    }
    return NV_TRACE;
}

int nedl_set_video_gamma(void *self) __asm__("FUN_08098f20");
int nedl_set_video_luts(void *self) __asm__("FUN_08098fc0");
int nedl_set_video_deinterlace_mode(void *self) __asm__("FUN_08099060");
int nedl_set_video_sharpness(void *self) __asm__("FUN_08099100");
int nedl_set_video_color_temp(void *self) __asm__("FUN_080991a0");
int nedl_set_cursor_image(void *self) __asm__("FUN_08099240");
int nedl_set_cursor_visible(void *self) __asm__("FUN_080992e0");
int nedl_set_cursor_visible2(void *self) __asm__("FUN_08099380");
int nedl_bitmap_create(void *self) __asm__("FUN_08099420");
int nedl_bitmap_destroy(void *self) __asm__("FUN_080994c0");
int nedl_bitmap_draw(void *self) __asm__("FUN_08099560");
int nedl_screen_create(void *self) __asm__("FUN_08099600");
int nedl_screen_destroy(void *self) __asm__("FUN_080996a0");
int nedl_screen_display(void *self) __asm__("FUN_08099740");
int nedl_screen_flip(void *self) __asm__("FUN_080997e0");
int nedl_screen_clear(void *self) __asm__("FUN_08099880");
int nedl_screen_blend(void *self) __asm__("FUN_08099920");
int nedl_region_clear(void *self) __asm__("FUN_080999c0");
int nedl_region_draw(void *self) __asm__("FUN_08099a60");
int nedl_region_bitmap_blt(void *self) __asm__("FUN_08099b00");
int nedl_region_screen_blt(void *self) __asm__("FUN_08099ba0");
int nedl_region_fill(void *self) __asm__("FUN_08099c40");
int nedl_region_read(void *self) __asm__("FUN_08099ce0");
int nedl_video_blt(void *self) __asm__("FUN_08099d80");
int nedl_display_flip(void *self) __asm__("FUN_08099e20");
int nedl_cmd10(void *self, int a, int b, int c, int d) __asm__("FUN_08099ec0");
int nedl_cmd11(void *self, int a) __asm__("FUN_08099f00");

int nedl_set_video_gamma(void *self)
{
    nv_trace_print(nv_trace_get(), 1, "NEDL::SetVideoGamma not implemented!\n");
    return 0x8000000a;
}

int nedl_set_video_luts(void *self)
{
    nv_trace_print(nv_trace_get(), 1, "NEDL::SetVideoLUTs not implemented!\n");
    return 0x8000000a;
}

int nedl_set_video_deinterlace_mode(void *self)
{
    nv_trace_print(nv_trace_get(), 1, "NEDL::SetVideoDeinterlaceMode not implemented!\n");
    return 0x8000000a;
}

int nedl_set_video_sharpness(void *self)
{
    nv_trace_print(nv_trace_get(), 1, "NEDL::SetVideoSharpness not implemented!\n");
    return 0x8000000a;
}

int nedl_set_video_color_temp(void *self)
{
    nv_trace_print(nv_trace_get(), 1, "NEDL::SetVideoColorTemp not implemented!\n");
    return 0x8000000a;
}

int nedl_set_cursor_image(void *self)
{
    nv_trace_print(nv_trace_get(), 1, "NEDL::SetCursorImage not implemented!\n");
    return 0x8000000a;
}

int nedl_set_cursor_visible(void *self)
{
    nv_trace_print(nv_trace_get(), 1, "NEDL::SetCursorVisible not implemented!\n");
    return 0x8000000a;
}

int nedl_set_cursor_visible2(void *self)
{
    nv_trace_print(nv_trace_get(), 1, "NEDL::SetCursorVisible not implemented!\n");
    return 0x8000000a;
}

int nedl_bitmap_create(void *self)
{
    nv_trace_print(nv_trace_get(), 1, "NEDL::BitmapCreate not implemented!\n");
    return 0x8000000a;
}

int nedl_bitmap_destroy(void *self)
{
    nv_trace_print(nv_trace_get(), 1, "NEDL::BitmapDestroy not implemented!\n");
    return 0x8000000a;
}

int nedl_bitmap_draw(void *self)
{
    nv_trace_print(nv_trace_get(), 1, "NEDL::BitmapDraw not implemented!\n");
    return 0x8000000a;
}

int nedl_screen_create(void *self)
{
    nv_trace_print(nv_trace_get(), 1, "NEDL::ScreenCreate not implemented!\n");
    return 0x8000000a;
}

int nedl_screen_destroy(void *self)
{
    nv_trace_print(nv_trace_get(), 1, "NEDL::ScreenDestroy not implemented!\n");
    return 0x8000000a;
}

int nedl_screen_display(void *self)
{
    nv_trace_print(nv_trace_get(), 1, "NEDL::ScreenDisplay not implemented!\n");
    return 0x8000000a;
}

int nedl_screen_flip(void *self)
{
    nv_trace_print(nv_trace_get(), 1, "NEDL::ScreenFlip not implemented!\n");
    return 0x8000000a;
}

int nedl_screen_clear(void *self)
{
    nv_trace_print(nv_trace_get(), 1, "NEDL::ScreenClear not implemented!\n");
    return 0x8000000a;
}

int nedl_screen_blend(void *self)
{
    nv_trace_print(nv_trace_get(), 1, "NEDL::ScreenBlend not implemented!\n");
    return 0x8000000a;
}

int nedl_region_clear(void *self)
{
    nv_trace_print(nv_trace_get(), 1, "NEDL::RegionClear not implemented!\n");
    return 0x8000000a;
}

int nedl_region_draw(void *self)
{
    nv_trace_print(nv_trace_get(), 1, "NEDL::RegionDraw not implemented!\n");
    return 0x8000000a;
}

int nedl_region_bitmap_blt(void *self)
{
    nv_trace_print(nv_trace_get(), 1, "NEDL::RegionBitmapBlt not implemented!\n");
    return 0x8000000a;
}

int nedl_region_screen_blt(void *self)
{
    nv_trace_print(nv_trace_get(), 1, "NEDL::RegionScreenBlt not implemented!\n");
    return 0x8000000a;
}

int nedl_region_fill(void *self)
{
    nv_trace_print(nv_trace_get(), 1, "NEDL::RegionFill not implemented!\n");
    return 0x8000000a;
}

int nedl_region_read(void *self)
{
    nv_trace_print(nv_trace_get(), 1, "NEDL::RegionRead not implemented!\n");
    return 0x8000000a;
}

int nedl_video_blt(void *self)
{
    nv_trace_print(nv_trace_get(), 1, "NEDL::VideoBlt not implemented!\n");
    return 0x8000000a;
}

int nedl_display_flip(void *self)
{
    nv_trace_print(nv_trace_get(), 1, "NEDL::DisplayFlip not implemented!\n");
    return 0x8000000a;
}

int nedl_cmd10(void *self, int a, int b, int c, int d)
{
    struct nedl_msg m;
    m.sync = 0;
    m.result = 0;
    m.cmd = 10;
    m.arg[0] = a;
    m.arg[1] = b;
    m.arg[2] = c;
    m.arg[3] = d;
    return nedl_send(self, &m);
}

int nedl_cmd11(void *self, int a)
{
    struct nedl_msg m;
    m.sync = 0;
    m.result = 0;
    m.cmd = 11;
    m.arg[0] = a;
    return nedl_send(self, &m);
}
