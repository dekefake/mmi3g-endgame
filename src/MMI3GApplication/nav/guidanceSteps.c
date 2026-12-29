/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct Way;

struct Priority {
    char m_pad0[20];
    char m_flags[4];
};

struct Manoeuvre {
    int m_x;
    int m_y;
    char m_pad8[4];
    int m_distance;
    char m_pad10[32];
    short m_start;
    char m_pad32[66];
    short m_end;
};

struct Calc {
    char m_pad0[3268];
    struct Manoeuvre m_manoeuvre;
};

struct Segment {
    char m_pad0[12];
    char m_data[56];
};

struct RouteList {
    int m_f0;
    char m_pad4[81988];
};

struct RouteListTail {
    struct Way *m_way;
};

struct Way {
    char m_pad0[4];
    int m_length;
};

struct SegmentFlags {
    unsigned short m_first;
    unsigned short m_second;
};

struct Options {
    char m_pad0[12];
    int m_mode;
    char m_pad10[748];
    int m_videoPosition;
    char m_pad300[8];
    int m_maxSpeed;
    int m_relativeSpeed;
    int m_minSpeed;
};

struct Event {
    int m_isPending;
};

extern char emptyText[] __asm__("d_0945b9b8");
extern char infoTrace[] __asm__("d_09cb7b44");
extern char textCountrySet[] __asm__("s_0945b9bc");
extern char textCountryMissing[] __asm__("s_0945b9cc");
extern char textNameSet[] __asm__("s_0945b9e4");
extern char textNameMissing[] __asm__("s_0945b9f0");
extern char textGreyFound[] __asm__("s_0945be48");
extern char textWhiteFound[] __asm__("s_0945be74");
extern char textPointStart[] __asm__("s_0945c48c");
extern char textPointPosition[] __asm__("s_0945c4a0");
extern char textPointType[] __asm__("s_0945c4d4");
extern char textPointEnd[] __asm__("s_0945c4e0");
extern char textMinimumSpeed[] __asm__("s_0945c910");
extern char textRelativeSpeed[] __asm__("s_0945c924");
extern char textMaximumSpeed[] __asm__("s_0945c938");
extern char debugTrace[] __asm__("d_09cb7b34");
extern char textSimulationRuns[] __asm__("s_0945cad0");
extern char textEventCleared[] __asm__("s_0945cc3c");

unsigned textLength(const char *text) __asm__("FUN_0804cc08");
char *copyText(char *target, const char *source) __asm__("FUN_08048cd0");
const char *getCountryCode(int country) __asm__("FUN_0829b828");
int ttiAppendText(void *items, int kind, const char *text) __asm__("FUN_08e9e688");
void rgTrace(void *context, const char *format, ...) __asm__("FUN_08e832b0");
void setFlag(char *flags, int flag) __asm__("FUN_0828b5d4");
int hasFlag(const char *flags, int flag) __asm__("FUN_0828b5a4");
void *currentOptions(void) __asm__("FUN_0829ab84");
int isScenicRoute(void *options) __asm__("FUN_0829ad00");
int readShortText(struct Manoeuvre *manoeuvre, int start, int end, int *length) __asm__("FUN_082b02d4");
void addManeuver(void *calc, int kind, int first, int second, struct Calc *source, int text, int length) __asm__("FUN_0828f3ac");
int readLongText(struct Manoeuvre *manoeuvre, int start, int end, int *length, int *value) __asm__("FUN_082b025c");
int addWhiteManeuver(void *calc, int first, int kind, int second, struct Calc *source, int value) __asm__("FUN_0828f280");
int querySegment(int id, int direction, struct Segment *segment) __asm__("FUN_0829bd80");
int readSegment(char *data, void *info) __asm__("FUN_0829620c");
int getSegmentName(void) __asm__("FUN_082966e8");
int isReadable(int id) __asm__("FUN_08edb8b8");
int isRouteValid(struct RouteList *list) __asm__("FUN_082972a4");
int checkWay(struct Way *way) __asm__("FUN_08ecce40");
int getSegment(struct Way *way) __asm__("FUN_08eccd98");
int seekWay(struct Way *way, int position) __asm__("FUN_08ecccf4");
int readArrival(void *arrival, struct Way *way) __asm__("FUN_08ecf814");
unsigned wayFlags(struct Way *way) __asm__("FUN_08ecd8c4");
int isListEmpty(struct RouteList *list) __asm__("FUN_08298124");
struct SegmentFlags *getSegmentFlags(struct RouteList *list, int index) __asm__("FUN_08297310");
void scaleValue(struct Options *options, const char *text, int mode, int *value, int limit) __asm__("FUN_08299418");
int printText(char *text, int size, const char *format, int value) __asm__("FUN_08e85840");

void copyShortText(char *target, const char *source) __asm__("FUN_08289af4");
void appendCountryCode(const char *name, int country, void *items) __asm__("FUN_08289cdc");
void appendDestinationName(const char *name, const char *text, void *items) __asm__("FUN_08289d54");
void raisePriority(struct Priority *priority) __asm__("FUN_0828b5e8");
void addGreyManeuver(void *calc, int kind, int first, int second, struct Calc *source) __asm__("FUN_0828f54c");
void addWhiteText(void *calc, int kind, int first, int second, struct Calc *source) __asm__("FUN_0828f608");
void traceManeuverPoint(const struct Manoeuvre *manoeuvre, int segment, const char *type) __asm__("FUN_08295c38");
int readSegmentInfo(int id, void *info) __asm__("FUN_08296278");
int hasReadableName(void *segment) __asm__("FUN_08296720");
int checkRouteList(struct RouteList *list) __asm__("FUN_08297364");
int readArrivalAt(struct RouteList *list, int position, void *arrival) __asm__("FUN_08297610");
int hasTollWay(struct RouteList *list) __asm__("FUN_082976c0");
int getRouteLength(struct RouteList *list) __asm__("FUN_082976f8");
int isRamp(struct RouteList *list, int index) __asm__("FUN_08298440");
int isMotorway(struct RouteList *list, int index) __asm__("FUN_0829857c");
char *setMinimumSpeed(struct Options *options, const char *text, int mode, char *answer) __asm__("FUN_08299530");
char *setRelativeSpeed(struct Options *options, const char *text, int mode, char *answer) __asm__("FUN_08299580");
char *setMaximumSpeed(struct Options *options, const char *text, int mode, char *answer) __asm__("FUN_082995d0");
void startSimulation(struct Options *options, int position) __asm__("FUN_08299ac8");
void clearEvent(void *unused, struct Event *event, const char *name) __asm__("FUN_0829ad8c");

void copyShortText(char *target, const char *source)
{
    if (source)
        copyText(target, textLength(source) <= 9 ? source : emptyText);
}

void appendCountryCode(const char *name, int country, void *items)
{
    if (country) {
        const char *code = getCountryCode(country);
        ttiAppendText(items, 4097, code);
        rgTrace(infoTrace, textCountrySet, name, code);
    } else {
        rgTrace(infoTrace, textCountryMissing, name);
    }
}

void appendDestinationName(const char *name, const char *text, void *items)
{
    if (text) {
        ttiAppendText(items, 9, text);
        rgTrace(infoTrace, textNameSet, name, text);
    } else {
        rgTrace(infoTrace, textNameMissing, name);
    }
}

void raisePriority(struct Priority *priority)
{
    setFlag(priority->m_flags, 32);
    if (hasFlag(priority->m_flags, 16))
        setFlag(priority->m_flags, 8);
}

void addGreyManeuver(void *calc, int kind, int first, int second, struct Calc *source)
{
    int length;
    if (isScenicRoute(currentOptions())) {
        int text = readShortText(&source->m_manoeuvre, source->m_manoeuvre.m_start, source->m_manoeuvre.m_end, &length);
        if (text) {
            rgTrace(infoTrace, textGreyFound, source->m_manoeuvre.m_x, source->m_manoeuvre.m_y, source->m_manoeuvre.m_start, source->m_manoeuvre.m_end);
            addManeuver(calc, kind, first, second, source, text, length);
        }
    }
}

void addWhiteText(void *calc, int kind, int first, int second, struct Calc *source)
{
    int value;
    int length;
    if (isScenicRoute(currentOptions())) {
        int text = readLongText(&source->m_manoeuvre, source->m_manoeuvre.m_start, source->m_manoeuvre.m_end, &length, &value);
        if (text && value) {
            rgTrace(infoTrace, textWhiteFound, value, source->m_manoeuvre.m_x, source->m_manoeuvre.m_y, source->m_manoeuvre.m_start, source->m_manoeuvre.m_end);
            addWhiteManeuver(calc, first, kind, second, source, value);
            addManeuver(calc, kind, first, second, source, text, length);
        }
    }
}

void traceManeuverPoint(const struct Manoeuvre *manoeuvre, int segment, const char *type)
{
    rgTrace(infoTrace, textPointStart);
    rgTrace(infoTrace, textPointPosition, manoeuvre->m_x, manoeuvre->m_y, segment, manoeuvre->m_distance);
    rgTrace(infoTrace, textPointType, type);
    rgTrace(infoTrace, textPointEnd);
}

int readSegmentInfo(int id, void *info)
{
    struct Segment segment;
    if (querySegment(id, 0, &segment))
        return -1;
    return readSegment(segment.m_data, info);
}

int hasReadableName(void *segment)
{
    return isReadable(getSegmentName()) != 0;
}

int checkRouteList(struct RouteList *list)
{
    int state;
    if (!isRouteValid(list))
        return 0;
    state = checkWay(((struct RouteListTail *)(list + 1))->m_way);
    if (!state)
        return 1;
    return state;
}

int readArrivalAt(struct RouteList *list, int position, void *arrival)
{
    int current = getSegment(((struct RouteListTail *)(list + 1))->m_way);
    seekWay(((struct RouteListTail *)(list + 1))->m_way, position);
    readArrival(arrival, ((struct RouteListTail *)(list + 1))->m_way);
    return seekWay(((struct RouteListTail *)(list + 1))->m_way, current);
}

int hasTollWay(struct RouteList *list)
{
    if (!isRouteValid(list))
        return 0;
    return wayFlags(((struct RouteListTail *)(list + 1))->m_way) >> 1 & 1;
}

int getRouteLength(struct RouteList *list)
{
    if (!isRouteValid(list))
        return 0;
    return ((struct RouteListTail *)(list + 1))->m_way->m_length;
}

int isRamp(struct RouteList *list, int index)
{
    if (isListEmpty(list))
        return 0;
    return getSegmentFlags(list, index)->m_second >> 11 & 1;
}

int isMotorway(struct RouteList *list, int index)
{
    if (isListEmpty(list))
        return 0;
    return getSegmentFlags(list, index)->m_first >> 7 & 1;
}

char *setMinimumSpeed(struct Options *options, const char *text, int mode, char *answer)
{
    scaleValue(options, text, mode, &options->m_minSpeed, 10000);
    printText(answer, 160, textMinimumSpeed, options->m_minSpeed);
    return answer;
}

char *setRelativeSpeed(struct Options *options, const char *text, int mode, char *answer)
{
    scaleValue(options, text, mode, &options->m_relativeSpeed, 100);
    printText(answer, 160, textRelativeSpeed, options->m_relativeSpeed);
    return answer;
}

char *setMaximumSpeed(struct Options *options, const char *text, int mode, char *answer)
{
    scaleValue(options, text, mode, &options->m_maxSpeed, 10000);
    printText(answer, 160, textMaximumSpeed, options->m_maxSpeed);
    return answer;
}

void startSimulation(struct Options *options, int position)
{
    if (options->m_mode != 1) {
        options->m_mode = 1;
        options->m_videoPosition = position;
        rgTrace(debugTrace, textSimulationRuns, position);
    }
}

void clearEvent(void *unused, struct Event *event, const char *name)
{
    if (event->m_isPending) {
        event->m_isPending = 0;
        rgTrace(infoTrace, textEventCleared, name);
    }
}

struct CRGRouteList {
    char m_unused0[82076];
    int m_82076;
};

int elementCount(struct CRGRouteList *list) __asm__("FUN_082973d4");

int elementCount(struct CRGRouteList *list)
{
    return list->m_82076;
}
