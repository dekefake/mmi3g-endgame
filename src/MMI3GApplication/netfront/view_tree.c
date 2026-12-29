/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct ViewHost;
struct View;
struct ViewData;
struct DeviceHost;
struct ViewClassData;

struct Rect {
    int m_left;
    int m_top;
    int m_width;
    int m_height;
};

struct ViewHost {
    char m_pad0[56];
    struct View *m_root;
};

struct ViewData {
    struct ViewHost *m_host;
    struct View *m_parent;
    struct View *m_child;
    struct View *m_next;
    struct View *m_previous;
    char m_pad14[16];
    int m_scrollX;
    int m_scrollY;
    char m_pad2c[8];
    int m_x;
    int m_y;
    char m_pad3c[20];
    void *m_name;
};

struct View {
    struct ViewData *m_data;
};

struct Paint {
    void *m_device;
    int m_clip;
    int m_mode;
    int m_state;
    int m_x;
    int m_y;
    void *m_region;
    struct Rect m_rect[1];
    int m_flags;
    char m_pad30[12];
    int m_last;
};

struct DeviceHost {
    char m_pad0[20];
    int m_mode;
};

struct Device {
    struct DeviceHost *m_host;
    char m_pad4[52];
    struct View *m_view;
    struct Rect m_rect[1];
    char m_pad4c[48];
    char m_children[1];
    char m_pad7d[19];
    int m_childCount;
};

struct ViewClassData {
    char m_pad0[4];
    int m_f4;
    int m_f8;
    int m_f12;
    int m_f16;
};

struct ViewClass {
    struct ViewClassData *m_data;
};

struct ViewList {
    char m_pad0[16];
    struct View *m_last;
};

void *arrayAt(void *array, int index) __asm__("FUN_08a6b190");
void deviceClose(void *device) __asm__("FUN_08bb8db4");
void arrayPop(void *array) __asm__("FUN_08a6b044");
int viewGetClip(struct View *view) __asm__("FUN_08bb9a64");
void *regionNew(void) __asm__("FUN_08aef13c");
void viewQueryRect(struct View *view, struct Rect *rect, struct View *relative) __asm__("FUN_08bb94a4");
void rectCopy(struct Rect *target, const struct Rect *source) __asm__("FUN_08aeeb60");
void *regionFromRect(void *region, struct Rect *rect) __asm__("FUN_08aef384");
void regionFree(void *region) __asm__("FUN_08aef1a8");
void *nfAllocHandle(int size) __asm__("FUN_08b04ab8");
void *handleLock(void *handle) __asm__("FUN_08b03e80");
void handleUnlock(void *handle) __asm__("FUN_08b03ea8");
struct View *viewLastChild(struct View *view) __asm__("FUN_08bb918c");
void rectOffset(struct Rect *rect, int x, int y) __asm__("FUN_08aeefb8");
void viewAddRegion(struct View *view, void *region) __asm__("FUN_08bb93c4");
void viewGetRect(struct View *view, struct Rect *rect, struct View *relative) __asm__("FUN_08bb94fc");
void *viewGetRegion(struct View *view) __asm__("FUN_08bb93ae");
int regionIntersectRect(void *region, struct Rect *rect) __asm__("FUN_08aef6e4");
void regionClear(void *region) __asm__("FUN_08aef1d4");
void freeMemory(void *memory) __asm__("FUN_08b03ec4");
void *duplicateBytes(const char *text, int size, int mode) __asm__("FUN_08b8f658");
void viewPreparePaint(struct View *view, struct Paint *paint) __asm__("FUN_08bba124");
int regionClipRect(void *region, struct Rect *rect) __asm__("FUN_08aef5ac");
int regionIntersect(void *region, void *source) __asm__("FUN_08aef818");
void viewPrepareUpdate(struct View *view, struct Paint *paint) __asm__("FUN_08bba2bc");
int viewIsVisible(struct View *view) __asm__("FUN_08bb9392");
int regionIsEmpty(void *region) __asm__("FUN_08aef1fc");
void viewGetPosition(struct View *view, struct Rect *rect) __asm__("FUN_08bb9c98");
void viewSetPosition(struct View *view, struct Rect *rect) __asm__("FUN_08bbb1a4");
void viewGetScroll(struct View *view, int mode, int *position, int *range, int *limit) __asm__("FUN_08bbb63c");
void viewHide(struct View *view) __asm__("FUN_08bbc2c0");
void viewInvalidate(struct View *view, int flags) __asm__("FUN_08bb943a");
int viewDetach(struct View *view) __asm__("FUN_08bb924c");
int viewGetId(struct View *view) __asm__("FUN_08bb9e38");

void deviceCloseChildren(struct Device *device) __asm__("FUN_08bb8df0");
void deviceBeginPaint(struct Device *device, struct Paint *paint) __asm__("FUN_08bb8ec0");
void *viewClassNew(void *owner, int size) __asm__("FUN_08bb9158");
void viewLinkLast(struct View *parent, void *list, struct View *view) __asm__("FUN_08bb91b8");
struct View *viewAppend(struct View *parent, struct View *view) __asm__("FUN_08bb920c");
void viewOffsetRect(struct View *view, struct Rect *rect, struct View *relative) __asm__("FUN_08bb9470");
void viewClipRegion(struct View *view, void *region) __asm__("FUN_08bb95f8");
void viewAddOffset(struct View *view, int *x, int *y, struct View *relative) __asm__("FUN_08bb9c6c");
void viewGetOrigin(struct View *view, int *x, int *y, struct View *relative) __asm__("FUN_08bb9ce8");
void viewGetScrollOrigin(struct View *view, int *x, int *y, struct View *relative) __asm__("FUN_08bb9d1c");
void viewSetName(struct View *view, const char *name, int size) __asm__("FUN_08bb9dec");
void viewBeginPaint(struct View *view, struct Paint *paint) __asm__("FUN_08bba234");
void viewBeginUpdate(struct View *view, struct Paint *paint) __asm__("FUN_08bba3d0");
struct View *viewFindDamaged(struct View *view) __asm__("FUN_08bba580");
int viewIsDamaged(struct View *view, const struct Rect *source) __asm__("FUN_08bbabac");
void viewMoveTo(struct View *view, int x, int y) __asm__("FUN_08bbb388");
int viewCanScroll(struct View *view, int mode) __asm__("FUN_08bbb674");
int viewRemove(struct View *view, struct View *child) __asm__("FUN_08bbc518");
struct View *viewFindById(struct View *view, int id, int depth) __asm__("FUN_08bbd3c0");

void deviceCloseChildren(struct Device *device)
{
    char *children = device->m_children;
    int index;
    for (index = device->m_childCount; index > 0; index--) {
        void *child = arrayAt(children, index - 1);
        if (child)
            deviceClose(child);
        arrayPop(children);
    }
}

void deviceBeginPaint(struct Device *device, struct Paint *paint)
{
    struct Rect rect;
    struct DeviceHost *host = device->m_host;
    struct View *view;
    paint->m_flags = 0;
    paint->m_device = device;
    paint->m_clip = viewGetClip(device->m_view);
    paint->m_mode = host->m_mode;
    paint->m_state = 0;
    paint->m_last = -1;
    view = device->m_view;
    if (view)
        viewGetScrollOrigin(view, &paint->m_x, &paint->m_y, view);
    else
        paint->m_x = paint->m_y = 0;
    paint->m_region = regionNew();
    if (view)
        viewQueryRect(view, &rect, view);
    else
        rectCopy(&rect, device->m_rect);
    if (paint->m_region) {
        void *clipped = regionFromRect(paint->m_region, &rect);
        if (!clipped) {
            regionFree(paint->m_region);
            paint->m_region = clipped;
        }
    }
    rectCopy(paint->m_rect, &rect);
}

void *viewClassNew(void *owner, int size)
{
    struct ViewClass *handle = nfAllocHandle(size + 172);
    if (handle) {
        struct ViewClassData *data = handle->m_data;
        handle->m_data->m_f4 = 0;
        data->m_f8 = 0;
        data->m_f16 = 0;
        data->m_f12 = 0;
    }
    return handle;
}

void viewLinkLast(struct View *parent, void *list, struct View *view)
{
    struct View *last;
    struct ViewList *owner = handleLock(list);
    struct ViewData *data = view->m_data;
    struct View *previous = owner->m_last;

    view->m_data->m_next = list;
    data->m_previous = previous;
    data->m_parent = parent;
    last = owner->m_last;
    if (owner->m_last)
        last->m_data->m_next = view;
    else
        parent->m_data->m_child = view;
    owner->m_last = view;
    handleUnlock(list);
}

struct View *viewAppend(struct View *parent, struct View *view)
{
    struct ViewData *data;
    struct View *last = viewLastChild(parent);

    if (last)
        last->m_data->m_next = view;
    else
        parent->m_data->m_child = view;
    data = view->m_data;
    view->m_data->m_previous = last;
    data->m_next = 0;
    data->m_parent = parent;
    return last;
}

void viewOffsetRect(struct View *view, struct Rect *rect, struct View *relative)
{
    int x = view->m_data->m_x;
    int y = view->m_data->m_y;
    int dx;
    int dy;
    if (!relative) {
        dx = x;
        dy = y;
    } else {
        dx = x - relative->m_data->m_x;
        dy = y - relative->m_data->m_y;
    }
    rectOffset(rect, dx, dy);
}

void viewClipRegion(struct View *view, void *region)
{
    struct Rect rect;
    void *clip;
    viewAddRegion(view, region);
    viewGetRect(view, &rect, view->m_data->m_host->m_root);
    clip = viewGetRegion(view);
    if (!regionIntersectRect(clip, &rect))
        regionClear(clip);
}

void viewAddOffset(struct View *view, int *x, int *y, struct View *relative)
{
    struct ViewData *origin = relative->m_data;
    struct ViewData *data = view->m_data;

    *x += view->m_data->m_x - relative->m_data->m_x;
    *y += data->m_y - origin->m_y;
}

void viewGetOrigin(struct View *view, int *x, int *y, struct View *relative)
{
    struct View *root;
    struct ViewData *data = view->m_data;

    *x = view->m_data->m_x;
    *y = data->m_y;
    root = view->m_data->m_host->m_root;
    if (view->m_data->m_host->m_root != relative)
        viewAddOffset(root, x, y, relative);
}

void viewGetScrollOrigin(struct View *view, int *x, int *y, struct View *relative)
{
    struct View *root;
    struct ViewData *data = view->m_data;

    *x = view->m_data->m_scrollX;
    *y = data->m_scrollY;
    root = view->m_data->m_host->m_root;
    if (view->m_data->m_host->m_root != relative)
        viewAddOffset(root, x, y, relative);
}

void viewSetName(struct View *view, const char *name, int size)
{
    void *copy = name ? duplicateBytes(name, size, 0) : 0;
    void *old = view->m_data->m_name;
    view->m_data->m_name = copy;
    if (old)
        freeMemory(old);
}

void viewBeginPaint(struct View *view, struct Paint *paint)
{
    struct Rect rect;
    void *region;

    viewPreparePaint(view, paint);
    region = paint->m_region;
    if (paint->m_region) {
        viewGetRect(view, &rect, view->m_data->m_host->m_root);
        if (!regionClipRect(region, &rect))
            regionClear(region);
        if (!regionIntersect(region, viewGetRegion(view)))
            regionClear(region);
    }
}

void viewBeginUpdate(struct View *view, struct Paint *paint)
{
    void *region;

    viewPrepareUpdate(view, paint);
    region = paint->m_region;
    if (paint->m_region && !regionIntersect(region, viewGetRegion(view)))
        regionClear(region);
}

struct View *viewFindDamaged(struct View *view)
{
    struct View *child;
    if (!viewIsVisible(view))
        return 0;
    if (!regionIsEmpty(viewGetRegion(view)))
        return view;
    for (child = view->m_data->m_child; child; child = child->m_data->m_next) {
        struct View *found = viewFindDamaged(child);
        if (found)
            return found;
    }
    return 0;
}

int viewIsDamaged(struct View *view, const struct Rect *source)
{
    struct Rect rect;
    rectCopy(&rect, source);
    viewOffsetRect(view, &rect, view->m_data->m_host->m_root);
    return regionClipRect(viewGetRegion(view), &rect);
}

void viewMoveTo(struct View *view, int x, int y)
{
    struct Rect rect;

    viewGetPosition(view, &rect);
    if (rect.m_left != x || rect.m_top != y) {
        rect.m_left = x;
        rect.m_top = y;
        viewSetPosition(view, &rect);
    }
}

int viewCanScroll(struct View *view, int mode)
{
    int limit;
    int position;
    int range;
    viewGetScroll(view, mode, &position, &range, &limit);
    if (!position && (!range || range == limit))
        return 0;
    return 1;
}

int viewRemove(struct View *view, struct View *child)
{
    if (viewIsVisible(child)) {
        viewHide(child);
        if (view != view->m_data->m_host->m_root)
            viewInvalidate(child, 4);
    }
    return viewDetach(child);
}

struct View *viewFindById(struct View *view, int id, int depth)
{
    struct View *child;
    for (child = view->m_data->m_child; child; child = child->m_data->m_next) {
        if (viewGetId(child) == id)
            return child;
        if (depth) {
            struct View *found = viewFindById(child, id, depth - 1);
            if (found)
                return found;
        }
    }
    return 0;
}
