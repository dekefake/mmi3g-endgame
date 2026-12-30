/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch -fno-optimize-sibling-calls */

struct WidgetInfo {
    int pad[5];
    int metric;
};

struct WidgetEvent {
    int type;
    int arg0;
    int arg1;
    int arg2;
    int arg3;
    int arg4;
    int arg5;
    int arg6;
};

struct ScrollBarData {
    int pad0;
    int a;
    int b;
    int c;
    int pad1[10];
    int m56;
    int m60;
    int m64;
    int m68;
    int m72;
    int m76;
    int m80;
};

struct CacheEntry {
    int pad0;
    int minW;
    int maxH;
    int key;
};

struct CacheQuery {
    int pad0;
    int kind;
    int pad1[4];
    int width;
    int height;
    int pad2;
    int key;
};

struct ScrollBarData *widgetGetData(void) __asm__("FUN_08a36d3c");
void widgetReleaseData(int widget) __asm__("FUN_08a36d54");
int widgetMeasure(int widget, int metric) __asm__("FUN_08a21c40");
int scrollBarGetPos(void) __asm__("FUN_08a376a0");
void scrollBarSetPos(int widget, int pos) __asm__("FUN_08a3766c");
void scrollBarRedraw(int widget) __asm__("FUN_08a374c4");

int Control_handleQuery(int widget, struct WidgetEvent *ev) __asm__("FUN_08a22080");
int Control_handleQuery(int widget, struct WidgetEvent *ev)
{
    int handled = 0;
    int measured;

    switch (ev->type) {
    case 1:
        ev->arg0 = widgetGetData()->a & 1;
        widgetReleaseData(widget);
        handled = 1;
        break;
    case 16:
        measured = widgetMeasure(widget, ((struct WidgetInfo *)ev->arg0)->metric);
        ev->arg1 = measured;
        ev->arg2 = measured;
        handled = 1;
        break;
    }
    return handled;
}

int ScrollBar_handleEvent(int widget, struct WidgetEvent *ev) __asm__("FUN_08a2c064");
int ScrollBar_handleEvent(int widget, struct WidgetEvent *ev)
{
    struct ScrollBarData *data;
    int redraw = 0;
    int handled = 0;

    switch (ev->type) {
    case 7:
        data = widgetGetData();
        data->a = ev->arg0;
        data->b = ev->arg1;
        data->c = ev->arg2;
        widgetReleaseData(widget);
        handled = 1;
        break;
    case 23:
        handled = 1;
        data = widgetGetData();
        data->m76 = ev->arg0;
        data->m80 = ev->arg1;
        data->m56 = ev->arg2;
        data->m68 = ev->arg3;
        data->m60 = ev->arg4;
        data->m72 = ev->arg5;
        data->m64 = ev->arg6;
        widgetReleaseData(widget);
        redraw = 1;
        break;
    case 8:
        if (scrollBarGetPos() != ev->arg0) {
            scrollBarSetPos(widget, ev->arg0);
            redraw = 1;
        }
        handled = 1;
        break;
    }
    if (redraw)
        scrollBarRedraw(widget);
    return handled;
}

int Cache_matchEntry(struct CacheEntry *entry, struct CacheQuery *query) __asm__("FUN_08a3de12");
int Cache_matchEntry(struct CacheEntry *entry, struct CacheQuery *query)
{
    switch (query->kind) {
    case 0:
    case 1:
        return entry->key == query->key;
    case 2:
        if (query->width >= entry->minW && query->height <= entry->maxH)
            return 1;
        break;
    default:
        break;
    }
    return 0;
}
