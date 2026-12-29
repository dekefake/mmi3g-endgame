/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct ViewClass;
struct ListenerClass;
struct Listener;
struct TimerClass;
struct Timer;
struct QueueClass;
struct Queue;

struct ViewClass {
    char m_pad0[52];
    void (*m_setMode)();
    char m_pad38[32];
    void (*m_setAngle)();
    void (*m_setScale)();
    char m_pad60[40];
    void (*m_setScroll)();
};

struct View {
    struct ViewClass *m_class;
    char m_pad4[4340];
    void *m_control;
};

struct Angle {
    unsigned short m_angle;
};

struct Scale {
    int m_scale;
};

struct Provider {
    char m_pad0[4];
    void *m_style;
    void *m_client;
    char m_name[52];
    int m_width;
    int m_height;
    char m_configurations[4];
};

struct Renderer {
    char m_pad0[2708];
    int m_width;
    int m_height;
    char m_pada9c[180];
    char m_queue[4];
};

struct IdList {
    int m_first;
    char m_pad4[12];
};

struct ListenerClass {
    char m_pad0[40];
    void (*m_onKind)();
    void (*m_onBounds)();
};

struct Listener {
    struct ListenerClass *m_class;
};

struct Central {
    char m_pad0[16];
    struct Listener *m_listener;
    char m_pad14[64];
    char m_position[4];
};

struct TimerClass {
    char m_pad0[20];
    int (*m_getDeadline)();
};

struct Timer {
    struct TimerClass *m_class;
};

struct QueueClass {
    char m_pad0[8];
    int (*m_getDelay)();
};

struct Queue {
    struct QueueClass *m_class;
};

struct Task {
    char m_pad0[116];
    struct Queue *m_queue;
    char m_pad78[80];
    struct Timer *m_timer;
};

struct Filter {
    char m_pad0[8];
    void *m_list;
};

struct Config {
    int m_id;
    int m_kind;
    char m_flag;
    char m_first[3];
    char m_second[3];
    char m_padf[1];
    char m_name[4];
};

extern void *componentName[] __asm__("d_09a31858");

int threadId(void) __asm__("FUN_08083014");
void setComponent(const int *id) __asm__("FUN_08075598");
const char *getComponentName(void) __asm__("FUN_080755f4");
void copyIds(struct IdList *target, const char *source) __asm__("FUN_080bbb08");
void *allocate(int size) __asm__("FUN_0807e738");
void constructRenderer(void *renderer, void *style, void *client, const char *name, int width, int height, const struct IdList *configurations) __asm__("FUN_080be87c");
void destroyIds(struct IdList *list) __asm__("FUN_0804d504");
int isQueueEmpty(char *queue) __asm__("FUN_080d2bde");
void redraw(struct Renderer *renderer, int option) __asm__("FUN_080bda74");
int kindOf(const void *position) __asm__("FUN_080f4004");
int leftOf(const void *position) __asm__("FUN_080f4048");
int topOf(const void *position) __asm__("FUN_080f4058");
int rightOf(const void *position) __asm__("FUN_080f4068");
void *copyMemory(void *target, const void *source, unsigned size) __asm__("FUN_08049910");
void constructFilter(void *filter) __asm__("FUN_080f98c8");
int addToFilter(void *filter, void *vehicle) __asm__("FUN_080f99c8");
int copyString(void *target, const void *source) __asm__("FUN_08078b38");
void setControlMode(void *control) __asm__("FUN_08122e70");
void setControlAngle(void *control) __asm__("FUN_08122f3c");
void setControlScale(void *control) __asm__("FUN_08122e8c");
void setControlScroll(void *control, const void *settings) __asm__("FUN_08122bbc");

int registerThread(void) __asm__("FUN_080755b4");
void *createRenderer(struct Provider *provider, void *client) __asm__("FUN_080bbb84");
void resizeRenderer(struct Renderer *renderer, int width, int height) __asm__("FUN_080be348");
void *onVehiclePosition(struct Central *central, const void *position) __asm__("FUN_080df488");
int getTaskDelay(struct Task *task) __asm__("FUN_080e019e");
int filterVehicle(struct Filter *filter, void *vehicle) __asm__("FUN_080f965c");
int copyConfig(struct Config *target, const struct Config *source) __asm__("FUN_0810d9a4");
void setMapMode(struct View *view, int mode) __asm__("FUN_08110798");
void setMapAngle(struct View *view, const struct Angle *angle) __asm__("FUN_081107d0");
void setMapScale(struct View *view, const struct Scale *scale) __asm__("FUN_08110834");
void setMapScroll(struct View *view, const void *settings) __asm__("FUN_08110b10");

int registerThread(void)
{
    int id = 0xFFFF0000 | threadId();
    setComponent(&id);
    *componentName = getComponentName;
    return 1;
}

void *createRenderer(struct Provider *provider, void *client)
{
    struct IdList configurations;
    void *renderer;
    provider->m_client = client;
    if (provider->m_style) {
        if (client) {
            copyIds(&configurations, provider->m_configurations);
            renderer = allocate(2908);
            if (renderer)
                constructRenderer(renderer, provider->m_style, provider->m_client, provider->m_name, provider->m_width, provider->m_height, &configurations);
            destroyIds(&configurations);
            return renderer;
        }
    }
    return 0;
}

void resizeRenderer(struct Renderer *renderer, int width, int height)
{
    if (width != renderer->m_width || height != renderer->m_height) {
        renderer->m_width = width;
        renderer->m_height = height;
        if (isQueueEmpty(renderer->m_queue))
            redraw(renderer, 0);
    }
}

void *onVehiclePosition(struct Central *central, const void *position)
{
    if (central->m_listener) {
        central->m_listener->m_class->m_onKind(central->m_listener, kindOf(position));
        central->m_listener->m_class->m_onBounds(central->m_listener, leftOf(position), topOf(position), rightOf(position));
    }
    return copyMemory(central->m_position, position, 16);
}

int getTaskDelay(struct Task *task)
{
    int deadline;
    int delay;
    if (!task->m_queue)
        return 0;
    deadline = task->m_timer->m_class->m_getDeadline(task->m_timer);
    delay = task->m_queue->m_class->m_getDelay(task->m_queue);
    if (deadline == -1)
        return delay;
    if (delay > deadline)
        return deadline;
    return delay;
}

int filterVehicle(struct Filter *filter, void *vehicle)
{
    if (!filter->m_list) {
        void *list = allocate(20);
        if (list)
            constructFilter(list);
        filter->m_list = list;
    }
    return addToFilter(filter->m_list, vehicle);
}

int copyConfig(struct Config *target, const struct Config *source)
{
    target->m_id = source->m_id;
    target->m_kind = source->m_kind;
    target->m_flag = source->m_flag;
    copyMemory(target->m_first, source->m_first, 3);
    copyMemory(target->m_second, source->m_second, 3);
    return copyString(target->m_name, source->m_name);
}

void setMapMode(struct View *view, int mode)
{
    if (view->m_control) {
        setControlMode(view->m_control);
        view->m_class->m_setMode(view, mode);
    }
}

void setMapAngle(struct View *view, const struct Angle *angle)
{
    if (view->m_control) {
        setControlAngle(view->m_control);
        view->m_class->m_setAngle(view, angle->m_angle);
    }
}

void setMapScale(struct View *view, const struct Scale *scale)
{
    if (view->m_control) {
        setControlScale(view->m_control);
        view->m_class->m_setScale(view, scale->m_scale);
    }
}

void setMapScroll(struct View *view, const void *settings)
{
    if (view->m_control) {
        setControlScroll(view->m_control, settings);
        view->m_class->m_setScroll(view, settings);
    }
}
