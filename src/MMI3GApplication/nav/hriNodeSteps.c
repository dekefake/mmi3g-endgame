/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct Reply;
struct CalculateClass;
struct MapperClass;
struct Mapper;
struct FactoryClass;

struct Reply {
    char m_pad0[4];
    char *m_data;
    int m_size;
};

struct Message {
    char m_pad0[4];
    struct Reply *m_reply;
    char m_position[4];
    char m_padc[4116];
    char *m_cursor;
};

struct Bounds {
    int m_left;
    int m_top;
    char m_pad8[4];
    int m_right;
    int m_bottom;
};

struct CalculateClass {
    char m_pad0[8];
    int (*m_isWaiting)();
    int (*m_isActive)();
};

struct Calculate {
    struct CalculateClass *m_class;
};

struct Job {
    char m_pad0[20];
    void *m_request;
};

struct Trail {
    char m_pad0[68];
    short m_id;
    char m_pad46[2];
    int m_visibility;
};

struct Detail {
    int m_first;
    char m_pad4[12];
};

struct Details {
    char m_pad0[4];
    struct Detail m_items[1];
};

struct MapperClass {
    int (*m_isReady)();
};

struct Mapper {
    struct MapperClass *m_class;
};

struct Calculator {
    char m_pad0[8];
    char m_ways[4];
    char m_padc[888];
    struct Mapper *m_mapper;
};

struct Tour {
    void *m_reader;
    char m_pad4[1064];
    void *m_current;
};

struct Preloader {
    char m_pad0[3160];
    int m_isStarted;
};

struct Point {
    int m_x;
    int m_y;
};

struct FactoryClass {
    int (*m_open)();
    void (*m_close)();
};

struct Factory {
    struct FactoryClass *m_class;
};

struct Waiter {
    char m_pad0[4];
    int m_isRunning;
    char m_pad8[20];
    int m_map;
};

struct Text {
    char m_pad0[140];
    char m_name[4];
};

extern char messageError[] __asm__("d_09b9e6ec");
extern char textNoListSize[] __asm__("s_0941ba00");
extern char grmTrace[] __asm__("d_09b0dac8");
extern char textTrail[] __asm__("s_0941f590");
extern char formatTrail[] __asm__("s_0941f59c");
extern void*engineTiming[] __asm__("d_09874e68");
extern char textJobStart[] __asm__("s_09421cf4");
extern char textJobEnd[] __asm__("s_09421d08");
extern char messageInfo[] __asm__("d_09b9e6cc");
extern char messageQueue[] __asm__("d_09b9e6dc");
extern char traceGroup[] __asm__("d_09423308");
extern char calculationWarning[] __asm__("d_09b9e7c4");
extern char textInvalidWay[] __asm__("s_0942445c");
extern char mapFiles[] __asm__("d_09bde6a4");
extern char indexFiles[] __asm__("d_09bde22c");

int readNumber(const char *data, int size, const char **end, unsigned *number) __asm__("FUN_08e9dd04");
void setFieldCount(struct Message *message, int count) __asm__("FUN_082052c0");
void rgTrace(void *context, const char *format, ...) __asm__("FUN_08e832b0");
int appendInteger(char *data, int size, char *position, int value) __asm__("FUN_08e9d334");
int appendString(char *data, int size, char *position, int value) __asm__("FUN_08e9d2d0");
void setPosition(void *position, int longitude, int latitude) __asm__("FUN_0820838c");
void startCalculation(struct Calculate *calculate) __asm__("FUN_0820a490");
int setCalculationState(struct Calculate *calculate, int state) __asm__("FUN_0820a348");
void *vicinityRequestPool(void) __asm__("FUN_0820341c");
void releaseVicinityRequest(void *pool, void *request) __asm__("FUN_081fe878");
int destroyJob(struct Job *job) __asm__("FUN_0820d904");
void *routeRequestPool(void) __asm__("FUN_08202d6c");
void releaseRouteRequest(void *pool, void *request) __asm__("FUN_081fd868");
int isTrailValid(struct Trail *trail) __asm__("FUN_08217baa");
void traceNode(struct Trail *trail, const char *text) __asm__("FUN_08217e48");
void traceTiming(void *timing, const char *text) __asm__("FUN_08e89ac0");
int prepareScoutJob(void *job, void *way, void *options) __asm__("FUN_0821e508");
void runScoutJob(void *job, void *way, void *options) __asm__("FUN_0821e628");
int roundAngle(int angle) __asm__("FUN_08ed8198");
int turnDirectionName(int direction) __asm__("FUN_0821e864");
void *copyMemory(void *target, const void *source, unsigned size) __asm__("FUN_08049910");
void initTrace(void *trace, int group, void *names, int first, int second, int third, int fourth, int level, int fifth) __asm__("FUN_08e833b0");
void openTrace(void *trace) __asm__("FUN_08e8332c");
int copyText(char *target, const char *source, unsigned size) __asm__("FUN_08edb6a0");
int computeVector(int *vector, int x, int y, int length) __asm__("FUN_0822e100");
int deleteGuidedTour(void *reader, void *tour, int first, int second) __asm__("FUN_08232a88");
void clearPreloader(struct Preloader *preloader) __asm__("FUN_082338f4");
int openTour(struct Preloader *preloader, void *tour) __asm__("FUN_0823109c");
int bufferPoints(struct Preloader *preloader) __asm__("FUN_082339ac");
struct Factory *getMapFactory(void) __asm__("FUN_08ea9b94");
void clearFiles(void *files) __asm__("FUN_08236f54");

void incrementListSize(struct Message *message) __asm__("FUN_0820540c");
int addIntegerField(struct Message *message, const int *value) __asm__("FUN_08205ddc");
int addStringField(struct Message *message, const int *value) __asm__("FUN_082060d8");
void getBoundsCenter(const struct Bounds *bounds, void *position) __asm__("FUN_08209b94");
void continueCalculation(struct Calculate *calculate) __asm__("FUN_0820a57c");
void checkCalculation(struct Calculate *calculate) __asm__("FUN_0820a5ac");
int destroyVicinityJob(struct Job *job) __asm__("FUN_0820d918");
int destroyRouteJob(struct Job *job) __asm__("FUN_08222f08");
void traceTrail(struct Trail *trail) __asm__("FUN_082169c0");
void executeScoutJob(void *job, void *way, void *options) __asm__("FUN_0821e680");
int getOppositeName(int angle) __asm__("FUN_0821e8f8");
void swapDetails(struct Details *details, int first, int second) __asm__("FUN_0821edf8");
int isCalculatorBusy(struct Calculator *calculator) __asm__("FUN_082240e4");
void openMessageTraces(void) __asm__("FUN_082276b4");
void setContainerName(struct Text *text, const char *name) __asm__("FUN_0822dabc");
void computeWayVector(void *way, int *vector, int start, int end, const struct Point *first, const struct Point *second) __asm__("FUN_0822e258");
int closeTour(struct Tour *tour, int first, int second) __asm__("FUN_08231060");
int startPreloader(struct Preloader *preloader, void *tour) __asm__("FUN_08233b9c");
int openWaiterMap(struct Waiter *waiter) __asm__("FUN_08236070");
void closeWaiterMap(struct Waiter *waiter) __asm__("FUN_082360a8");

void incrementListSize(struct Message *message)
{
    char *cursor = message->m_cursor;
    if (cursor) {
        const char *end = cursor;
        unsigned size = 0;
        readNumber(cursor, 4, &end, &size);
        setFieldCount(message, size + 1);
    } else {
        rgTrace(messageError, textNoListSize);
    }
}

int addIntegerField(struct Message *message, const int *value)
{
    return appendInteger(message->m_reply->m_data, message->m_reply->m_size, message->m_position, *value);
}

int addStringField(struct Message *message, const int *value)
{
    return appendString(message->m_reply->m_data, message->m_reply->m_size, message->m_position, *value);
}

void getBoundsCenter(const struct Bounds *bounds, void *position)
{
    setPosition(position, bounds->m_left + ((bounds->m_right - bounds->m_left) >> 1), bounds->m_top + ((bounds->m_bottom - bounds->m_top) >> 1));
}

void continueCalculation(struct Calculate *calculate)
{
    if (calculate->m_class->m_isWaiting(calculate))
        startCalculation(calculate);
}

void checkCalculation(struct Calculate *calculate)
{
    if (calculate->m_class->m_isActive(calculate))
        setCalculationState(calculate, 4);
    else
        continueCalculation(calculate);
}

int destroyVicinityJob(struct Job *job)
{
    if (job->m_request) {
        releaseVicinityRequest(vicinityRequestPool(), job->m_request);
        job->m_request = 0;
    }
    return destroyJob(job);
}

int destroyRouteJob(struct Job *job)
{
    if (job->m_request) {
        releaseRouteRequest(routeRequestPool(), job->m_request);
        job->m_request = 0;
    }
    return destroyJob(job);
}

void traceTrail(struct Trail *trail)
{
    if (isTrailValid(trail)) {
        traceNode(trail, textTrail);
        rgTrace(grmTrace, formatTrail, (unsigned short)trail->m_id, trail->m_visibility);
    }
}

void executeScoutJob(void *job, void *way, void *options)
{
    traceTiming(*engineTiming, textJobStart);
    if (prepareScoutJob(job, way, options))
        runScoutJob(job, way, options);
    traceTiming(*engineTiming, textJobEnd);
}

int getOppositeName(int angle)
{
    return turnDirectionName(roundAngle((short)(angle + 90)));
}

void swapDetails(struct Details *details, int first, int second)
{
    struct Detail detail;
    if (first != second) {
        copyMemory(&detail, &details->m_items[first], sizeof(struct Detail));
        copyMemory(&details->m_items[first], &details->m_items[second], sizeof(struct Detail));
        copyMemory(&details->m_items[second], &detail, sizeof(struct Detail));
    }
}

int isCalculatorBusy(struct Calculator *calculator)
{
    return calculator->m_mapper->m_class->m_isReady(calculator->m_mapper, calculator->m_ways) == 0;
}

void openMessageTraces(void)
{
    initTrace(messageInfo, 19, traceGroup, 1, 2, 1, 0, 0, 0);
    openTrace(messageInfo);
    initTrace(messageQueue, 19, traceGroup, 1, 2, 1, 0, 2, 0);
    openTrace(messageQueue);
    initTrace(messageError, 19, traceGroup, 1, 1, 1, 0, 3, 0);
    openTrace(messageError);
}

void setContainerName(struct Text *text, const char *name)
{
    if (name)
        copyText(text->m_name, name, 384);
    else
        text->m_name[0] = 0;
}

void computeWayVector(void *way, int *vector, int start, int end, const struct Point *first, const struct Point *second)
{
    if (end) {
        if (first && second)
            computeVector(vector, first->m_x - second->m_x, first->m_y - second->m_y, start - end);
    } else {
        rgTrace(calculationWarning, textInvalidWay, start);
    }
}

int closeTour(struct Tour *tour, int first, int second)
{
    int result = 0;
    if (tour->m_reader)
        result = deleteGuidedTour(tour->m_reader, tour->m_current, first, second);
    tour->m_current = 0;
    return result;
}

int startPreloader(struct Preloader *preloader, void *tour)
{
    if (preloader->m_isStarted)
        clearPreloader(preloader);
    openTour(preloader, tour);
    return bufferPoints(preloader);
}

int openWaiterMap(struct Waiter *waiter)
{
    struct Factory *factory;
    if (waiter->m_map)
        return 0;
    factory = getMapFactory();
    waiter->m_map = factory->m_class->m_open(factory);
    return waiter->m_map != 0;
}

void closeWaiterMap(struct Waiter *waiter)
{
    if (waiter->m_map) {
        struct Factory *factory;
        waiter->m_isRunning = 0;
        factory = getMapFactory();
        factory->m_class->m_close(factory, waiter->m_map);
    }
    waiter->m_map = 0;
    clearFiles(mapFiles);
    clearFiles(indexFiles);
}
