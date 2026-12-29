/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch */

struct DelegateClass;
struct Delegate;

struct Way {
    int m_handle;
    int m_device;
    int m_type;
    int m_flags;
    char m_name[4];
};

struct Dataset {
    int m_date;
    int m_revision;
};

struct Component {
    int m_type;
    char m_major[16];
    char m_minor[16];
    int m_component;
};

struct Route {
    int m_state;
    int m_trip;
    int m_list;
};

struct DelegateClass {
    char m_pad0[4];
    void (*m_shutDown)();
};

struct Delegate {
    struct DelegateClass *m_class;
};

struct Proxy {
    char m_pad0[4];
    struct Delegate *m_delegate;
};

struct Reliability {
    int *m_isTraced;
    char m_pad4[4];
    int m_isAvailable;
};

struct GpsData {
    char m_pad0[8];
    int m_quality;
};

extern void*posModule[] __asm__("d_09a5c008");
extern char filePositionModule[] __asm__("s_09917aa4");
extern char screenFailure[] __asm__("d_09d2aa88");
extern char textMissingArgument[] __asm__("s_0991a3f0");
extern char formatWay[] __asm__("s_0991a4e8");
extern char formatDataset[] __asm__("s_0991a51c");
extern char formatComponent[] __asm__("s_0991a5a8");
extern char lwtTraceInfo[] __asm__("d_09d5e734");
extern char textNoRoute[] __asm__("s_0991e374");
extern char textNoDelegate[] __asm__("s_0991e9fc");
extern char sotWarning[] __asm__("d_09d6fc18");
extern char textGpsAvailable[] __asm__("s_099259a8");

int createPosition(void *module) __asm__("FUN_08ee8710");
void assertFailed(int level, const char *file, int line) __asm__("FUN_08e8ba78");
int startPosition(void *module) __asm__("FUN_08edec44");
void rgTrace(void *context, const char *format, ...) __asm__("FUN_08e832b0");
int closeViaList(int list) __asm__("FUN_08ed08ac");
int releaseTrip(int trip) __asm__("FUN_08ed0bd0");
void lwtTrace(void *trace, const char *format, ...) __asm__("FUN_08f0c568");
int textLength(const char *text) __asm__("FUN_0804cc08");
char *copyText(char *target, const char *source) __asm__("FUN_08048cd0");

int openPosition(void) __asm__("FUN_08ee87e0");
void reportWay(const struct Way *way, void *trace) __asm__("FUN_08ef865c");
void reportDataset(const struct Dataset *dataset, const char *name, void *trace) __asm__("FUN_08ef86b8");
void reportComponent(const char *name, const struct Component *component, void *trace) __asm__("FUN_08ef879c");
void killRoute(struct Route *route) __asm__("FUN_08f09da0");
void shutDownProxy(struct Proxy *proxy) __asm__("FUN_08f0dcec");
void copyLimited(const char *source, char *target, int size) __asm__("FUN_08f37368");
void updateGpsData(struct Reliability *reliability, const struct GpsData *data) __asm__("FUN_08f3c478");

int openPosition(void)
{
    createPosition(0);
    if (!*posModule)
        assertFailed(0, filePositionModule, 178);
    return startPosition(*posModule);
}

void reportWay(const struct Way *way, void *trace)
{
    if (!way || !trace) {
        rgTrace(screenFailure, textMissingArgument, 166, -1);
        return;
    }
    rgTrace(trace, formatWay, way->m_name, way->m_handle, way->m_device, way->m_type, way->m_flags);
}

void reportDataset(const struct Dataset *dataset, const char *name, void *trace)
{
    if (!dataset || !name || !trace) {
        rgTrace(screenFailure, textMissingArgument, 201, -1);
        return;
    }
    rgTrace(trace, formatDataset, name, dataset->m_date, dataset->m_revision);
}

void reportComponent(const char *name, const struct Component *component, void *trace)
{
    if (!name || !component || !trace) {
        rgTrace(screenFailure, textMissingArgument, 231, -1);
        return;
    }
    rgTrace(trace, formatComponent, name, component->m_type, component->m_major, component->m_minor, component->m_component);
}

void killRoute(struct Route *route)
{
    if (route->m_state == 1 || route->m_state == 2) {
        if (route->m_list != -1) {
            closeViaList(route->m_list);
            route->m_list = -1;
        }
        releaseTrip(route->m_trip);
        route->m_state = 0;
        return;
    }
    lwtTrace(lwtTraceInfo, textNoRoute);
}

void shutDownProxy(struct Proxy *proxy)
{
    struct Delegate *delegate = proxy->m_delegate;
    if (delegate)
        delegate->m_class->m_shutDown(delegate);
    else
        lwtTrace(lwtTraceInfo, textNoDelegate);
}

void copyLimited(const char *source, char *target, int size)
{
    if (textLength(source) < size - 1)
        copyText(target, source);
}

void updateGpsData(struct Reliability *reliability, const struct GpsData *data)
{
    if (data->m_quality == 2 || data->m_quality == 3)
        reliability->m_isAvailable = 1;
    else
        reliability->m_isAvailable = 0;
    if (*reliability->m_isTraced)
        rgTrace(sotWarning, textGpsAvailable, reliability->m_isAvailable);
}
