/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Rect {
    int m_0[4];
};

struct ViewData {
    int m_0[14];
    int m_parent;
};

struct View {
    struct ViewData *m_data;
    int m_4[8];
    struct Rect m_bounds;
    struct Rect m_frame;
};

struct Plugin {
    int m_0[24];
    int m_isBusy;
    int m_100[4];
    void (*m_refresh)(struct Plugin *plugin);
};

void RectCopy(struct Rect *to, const struct Rect *from) __asm__("FUN_08aeeb60");
void viewOffsetRect(int parent, struct Rect *rect, int relative) __asm__("FUN_08bb9470");
void pluginSetState(struct Plugin *plugin, unsigned state) __asm__("FUN_08bb7de4");

void pluginSetState(struct Plugin *plugin, unsigned state)
{
    if (!plugin->m_isBusy && state <= 2)
        plugin->m_refresh(plugin);
}

void viewQueryRect(struct View **view, struct Rect *rect, int relative) __asm__("FUN_08bb94a4");

void viewQueryRect(struct View **view, struct Rect *rect, int relative)
{
    RectCopy(rect, &(*view)->m_bounds);
    if ((*view)->m_data->m_parent != relative)
        viewOffsetRect((*view)->m_data->m_parent, rect, relative);
}

void viewGetRect(struct View **view, struct Rect *rect, int relative) __asm__("FUN_08bb94fc");

void viewGetRect(struct View **view, struct Rect *rect, int relative)
{
    RectCopy(rect, &(*view)->m_frame);
    if ((*view)->m_data->m_parent != relative)
        viewOffsetRect((*view)->m_data->m_parent, rect, relative);
}
