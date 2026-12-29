/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct WidgetClass;
struct ManeuverSign;

struct Road {
    int m_kind;
};

struct LaneItem {
    int m_first;
    char m_pad4[4];
};

struct LaneInfo {
    char m_pad0[4];
    struct LaneItem m_items[1];
};

struct Announcement {
    char m_pad0[4];
    short m_kind;
    char m_pad6[2];
    char m_buffer[1756];
    int m_distance;
    char m_flags[4];
};

struct WidgetClass {
    char m_pad0[20];
    int (*m_getKind)();
};

struct Widget {
    struct WidgetClass *m_class;
};

struct Collector {
    char m_pad0[4];
    char m_registered[84];
    char m_changed[4];
};

struct ListenerList {
    char m_pad0[4];
    char m_listeners[4];
};

struct ManeuverSign {
    char m_pad0[36];
    int m_name;
};

struct Sign {
    struct ManeuverSign *m_maneuver;
};

struct Bytes {
    char m_pad0[9];
};

struct Maneuver {
    int m_kind;
    char m_segment[256];
    char m_first;
    char m_second;
    char m_pad106[2];
    struct Bytes m_bytes;
};

struct Route {
    char m_pad0[8];
    int m_mode;
};

extern char textSpeech[] __asm__("s_094610f8");
extern char textDisplay[] __asm__("s_09461100");
extern int guidancePhase[] __asm__("d_09cb8888");
extern char roadText[] __asm__("d_09cb7b1c");
extern char formatRoad[] __asm__("d_09461b18");
extern short stateCounter[] __asm__("d_09cb7ba8");
extern short modeCounter[] __asm__("d_09cb7ba6");
extern char debugTrace[] __asm__("d_09cb7b34");
extern char emptyText[] __asm__("d_09461cfc");
extern char formatSet[] __asm__("s_09461d00");
extern char textScoutRunning[] __asm__("s_09461d0c");
extern char formatClear[] __asm__("s_09461d20");
extern char textUsesDatabase[] __asm__("s_09461d2c");
extern int jamEndOffset[] __asm__("d_09cb7e50");
extern char infoTrace[] __asm__("d_09cb7b44");
extern int databaseStatus[] __asm__("d_09cb8704");
extern char textStopLoading[] __asm__("s_09464d10");
extern char announcementTrace[] __asm__("d_09a32f08");
extern char textAnnouncement[] __asm__("s_09466c28");
extern char textNoWidget[] __asm__("s_09467068");
extern char textWidgetKept[] __asm__("s_0946709c");

int blockWay(int segment) __asm__("FUN_082a186c");
void traceOutputState(int module, const char *name, int isActive, int isOutput) __asm__("FUN_082a5218");
void *currentProfile(void) __asm__("FUN_0829b208");
int isProfileOffroad(void *profile) __asm__("FUN_0829b408");
void sayLeavingStreet(int isOffroad) __asm__("FUN_082a677c");
int isProfileValid(void *profile) __asm__("FUN_0829b464");
void sayAnnouncement(int announcement, int option) __asm__("FUN_082a6ab8");
int setGuidanceStatus(int status) __asm__("FUN_082a7aac");
int updateGuidanceOutput(int state, int kind, int part) __asm__("FUN_082a7330");
const char *roadSuffixOf(const struct Road *road, int kind) __asm__("FUN_082ac808");
int tmcNumber(const char *text) __asm__("FUN_08edb75e");
int formatText(char *text, const char *format, int number) __asm__("FUN_08e85900");
int getBasketCounter(int basket) __asm__("FUN_08e82c70");
int readBasket(int basket, void *data, int size) __asm__("FUN_08e82bdc");
void rgTrace(void *context, const char *format, ...) __asm__("FUN_08e832b0");
int setMessageBit(int bit) __asm__("FUN_082acca4");
int clearMessageBit(int bit) __asm__("FUN_082accd0");
int getUniversalTime(void *time) __asm__("FUN_08e841d4");
int initClock(void *time) __asm__("FUN_08e84354");
int navSleep(int milliseconds) __asm__("FUN_08e880d8");
int yieldTask(void) __asm__("FUN_08e87c24");
struct Route *routeOptions(void) __asm__("FUN_0829a3ec");
int getSimulatedTime(struct Route *options) __asm__("FUN_082acc64");
int navTime(void) __asm__("FUN_08e882c4");
int drivenDistance(void) __asm__("FUN_0829d4bc");
void setJamEnd(int position, int offset) __asm__("FUN_082b216c");
void stopLoadingCorridor(int level) __asm__("FUN_08ea628c");
void *copyMemory(void *target, const void *source, unsigned size) __asm__("FUN_08049910");
int hasAnnouncement(char *flags, int flag) __asm__("FUN_082bca26");
void sendAnnouncements(char *buffer) __asm__("FUN_082bd478");
int isWidgetChanged(struct Collector *collector, struct Widget *widget) __asm__("FUN_082bf4a4");
void appendWidget(char *list, struct Widget **widget) __asm__("FUN_082bf3bc");
const char *widgetName(int kind) __asm__("FUN_0829c3c0");
void *getRegistered(char *list) __asm__("FUN_082bf694");
int countWidgets(void *list) __asm__("FUN_082bf5b8");
int hasListener(char *list, void *listener) __asm__("FUN_082c1bdc");
void addListener(char *list, void **listener) __asm__("FUN_082c1b64");
int readFlagData(void *source, void *data, int count, short kind) __asm__("FUN_08270710");
int xacIsNameId(int name) __asm__("FUN_08282790");
void copySegment(char *target, const char *source) __asm__("FUN_0829635c");

int blockWayAhead(int segment, int distance, int *left) __asm__("FUN_082a1998");
void traceOutputs(int module, unsigned active, unsigned output) __asm__("FUN_082a5270");
void announceLeaving(void) __asm__("FUN_082a67b4");
void announceGuidance(void) __asm__("FUN_082a6d24");
int updateGuidanceStatus(void) __asm__("FUN_082a7ad0");
int updateGuidance(int kind, int part) __asm__("FUN_082a7af8");
const char *getRoadSuffix(const struct Road *road, int kind) __asm__("FUN_082ac860");
int readStateBasket(void *data) __asm__("FUN_082acd20");
int readModeBasket(void *data) __asm__("FUN_082acd8c");
int setScoutRunning(const char *reason) __asm__("FUN_082aceb0");
int clearScoutRunning(const char *reason) __asm__("FUN_082acef0");
int setDatabaseUsed(const char *reason) __asm__("FUN_082acf48");
int clearDatabaseUsed(const char *reason) __asm__("FUN_082acf88");
void readClock(void *time) __asm__("FUN_082acffc");
int waitGuidance(int milliseconds) __asm__("FUN_082ad030");
int guidanceTime(void) __asm__("FUN_082ad058");
void clearJamEnd(void) __asm__("FUN_082b2b10");
void stopCorridor(const char *name, int level) __asm__("FUN_082b6dfc");
void swapLanes(struct LaneInfo *info, int first, int second) __asm__("FUN_082bc5c8");
void swapManeuverLanes(struct LaneInfo *info, int first, int second) __asm__("FUN_082be1b0");
void sendAnnouncement(struct Announcement *announcement) __asm__("FUN_082bd56c");
void setChangedWidget(struct Collector *collector, struct Widget *widget) __asm__("FUN_082bf4c0");
int hasWidgets(struct Collector *collector) __asm__("FUN_082bf920");
int registerListener(struct ListenerList *list, void *listener) __asm__("FUN_082c1bf8");
int readMapFlags(void *unused, void *source, void *data, int count, short kind) __asm__("FUN_082c2a30");
int hasSignName(struct Sign *sign) __asm__("FUN_082c2f1c");
void copyManeuver(struct Maneuver *target, const struct Maneuver *source) __asm__("FUN_082c4fec");

int blockWayAhead(int segment, int distance, int *left)
{
    *left -= distance;
    return blockWay(segment);
}

void traceOutputs(int module, unsigned active, unsigned output)
{
    traceOutputState(module, textSpeech, active & 1, output & 1);
    traceOutputState(module, textDisplay, active >> 1 & 1, output >> 1 & 1);
}

void announceLeaving(void)
{
    if (isProfileOffroad(currentProfile()))
        sayLeavingStreet(0);
}

void announceGuidance(void)
{
    if (isProfileValid(currentProfile()))
        sayAnnouncement(1, 0);
}

int updateGuidanceStatus(void)
{
    return setGuidanceStatus(*guidancePhase > 4 ? 3 : 2);
}

int updateGuidance(int kind, int part)
{
    return updateGuidanceOutput(*guidancePhase > 4 ? 3 : 2, kind, part);
}

const char *getRoadSuffix(const struct Road *road, int kind)
{
    if (road->m_kind == 32) {
        const char *suffix = roadSuffixOf(road, 5);
        if (suffix) {
            int number = tmcNumber(suffix);
            if (number) {
                if (formatText(roadText, formatRoad, number) <= kind)
                    return roadText;
                return 0;
            }
        }
    }
    return roadSuffixOf(road, kind);
}

int readStateBasket(void *data)
{
    *stateCounter = getBasketCounter(6);
    if (!data)
        return -1;
    return (unsigned short)readBasket(6, data, 24) == 24 ? 0 : -1;
}

int readModeBasket(void *data)
{
    *modeCounter = getBasketCounter(5);
    if (!data)
        return -1;
    return (unsigned short)readBasket(5, data, 16) == 16 ? 0 : -1;
}

int setScoutRunning(const char *reason)
{
    rgTrace(debugTrace, formatSet, textScoutRunning, reason ? reason : emptyText);
    return setMessageBit(16);
}

int clearScoutRunning(const char *reason)
{
    rgTrace(debugTrace, formatClear, textScoutRunning, reason ? reason : emptyText);
    return clearMessageBit(16);
}

int setDatabaseUsed(const char *reason)
{
    rgTrace(debugTrace, formatSet, textUsesDatabase, reason ? reason : emptyText);
    return setMessageBit(32);
}

int clearDatabaseUsed(const char *reason)
{
    rgTrace(debugTrace, formatClear, textUsesDatabase, reason ? reason : emptyText);
    return clearMessageBit(32);
}

void readClock(void *time)
{
    if (getUniversalTime(time) < 0)
        initClock(time);
}

int waitGuidance(int milliseconds)
{
    if (milliseconds > 0)
        return navSleep((unsigned short)milliseconds);
    return yieldTask();
}

int guidanceTime(void)
{
    if (routeOptions()->m_mode)
        return getSimulatedTime(routeOptions());
    return navTime();
}

void clearJamEnd(void)
{
    if (*jamEndOffset && drivenDistance() - *jamEndOffset >= 0)
        setJamEnd(0, 0);
}

void stopCorridor(const char *name, int level)
{
    if (*databaseStatus == 53) {
        rgTrace(infoTrace, textStopLoading, name, level);
        stopLoadingCorridor(level);
    }
}

void swapLanes(struct LaneInfo *info, int first, int second)
{
    struct LaneItem item;
    if (first != second) {
        item = info->m_items[first];
        copyMemory(&info->m_items[first], &info->m_items[second], 6);
        copyMemory(&info->m_items[second], &item, 6);
    }
}

void swapManeuverLanes(struct LaneInfo *info, int first, int second)
{
    struct LaneItem item;
    if (first != second) {
        copyMemory(&item, &info->m_items[first], 6);
        copyMemory(&info->m_items[first], &info->m_items[second], 6);
        copyMemory(&info->m_items[second], &item, 6);
    }
}

void sendAnnouncement(struct Announcement *announcement)
{
    if (hasAnnouncement(announcement->m_flags, 1))
        sendAnnouncements(announcement->m_buffer);
    if (hasAnnouncement(announcement->m_flags, 4))
        rgTrace(announcementTrace, textAnnouncement, announcement->m_kind, announcement->m_distance);
}

void setChangedWidget(struct Collector *collector, struct Widget *widget)
{
    if (!widget)
        rgTrace(infoTrace, textNoWidget);
    else if (!isWidgetChanged(collector, widget))
        appendWidget(collector->m_changed, &widget);
    else
        rgTrace(infoTrace, textWidgetKept, widgetName(widget->m_class->m_getKind(widget)));
}

int hasWidgets(struct Collector *collector)
{
    return countWidgets(getRegistered(collector->m_registered)) != 0;
}

int registerListener(struct ListenerList *list, void *listener)
{
    if (hasListener(list->m_listeners, listener))
        return 0;
    addListener(list->m_listeners, &listener);
    return 1;
}

int readMapFlags(void *unused, void *source, void *data, int count, short kind)
{
    return readFlagData(source, data, count, kind) == 0;
}

int hasSignName(struct Sign *sign)
{
    return xacIsNameId(sign->m_maneuver->m_name) != 0;
}

void copyManeuver(struct Maneuver *target, const struct Maneuver *source)
{
    target->m_kind = source->m_kind;
    copySegment(target->m_segment, source->m_segment);
    target->m_first = source->m_first;
    target->m_second = source->m_second;
    copyMemory(&target->m_bytes, &source->m_bytes, 9);
}
