/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
struct ge_rect {
    int x, y, w, h;
};

struct ge_render {
    int pad0[4];
    ge_rect area;
    int frames;
    int x36;
    int abort;
};

int ge_render_get_area(ge_render *r, ge_rect *out) __asm__("FUN_081effa0");
int ge_render_get_area(ge_render *r, ge_rect *out)
{
    *out = r->area;
    return 0;
}

int ge_render_frames(ge_render *r) __asm__("FUN_081effc0");
int ge_render_frames(ge_render *r)
{
    return r->frames;
}

int ge_render_abort(ge_render *r) __asm__("FUN_081effe0");
int ge_render_abort(ge_render *r)
{
    r->abort = 1;
    return 0;
}
