/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct MatcherClass;
struct Matcher;

struct Trace {
    int m_module;
};

struct CallbackClass {
    int (*m_getState)();
};

struct Phalanx {
    char m_pad0[12];
    int m_level;
    char m_pad10[552];
    char m_position[4];
    char m_pad23c[660];
    char m_sensors[8];
    int m_calibration;
    char m_pad4dc[204];
    char m_gyro[4];
    char m_pad5ac[2644];
    short m_distance;
    char m_pad1002[10];
    short m_lastDistance;
};

struct Gps {
    char m_pad0[676];
    int m_isBlocked;
    int m_isLost;
    unsigned short m_age;
};

struct MatcherClass {
    char m_pad0[8];
    int (*m_match)();
};

struct Matcher {
    struct MatcherClass *m_class;
};

struct Holder {
    struct Matcher *m_matcher;
};

struct Stack {
    int m_base;
    int m_top;
    char m_pad8[2632];
    int m_count;
    int m_last;
    int m_first;
    int m_size;
};

struct Country {
    int m_id;
    char m_pad4[16];
};

struct Job {
    int m_state;
    char m_mutex[4];
};

struct NalList {
    int m_count;
};

extern char traceConnect[] __asm__("d_09d8c4d8");
extern char textConnect[] __asm__("s_09a18d00");
extern char traceClose[] __asm__("d_09d8c4cc");
extern char textClose[] __asm__("s_09a18db4");
extern char nalMutex[] __asm__("d_09d8d7e4");
extern struct NalList nalList[] __asm__("d_09d8d7d4");
extern struct CallbackClass *nalCallbacks[] __asm__("d_09a5f9b8");
extern char errorTrace[] __asm__("d_09d2aa88");
extern char textStackLine[] __asm__("s_09a1efa0");
extern char textArrayLine[] __asm__("s_09a1f014");
extern struct Country countries[] __asm__("d_09d95778");
extern int currentCountry[] __asm__("d_09a5fa64");

void traceEnter(struct Trace *trace, void *module) __asm__("FUN_08079758");
void traceLeave(struct Trace *trace) __asm__("FUN_0807970c");
void traceError(struct Trace *trace, const char *format, ...) __asm__("FUN_08079c54");
void lockMutex(void *mutex) __asm__("FUN_0807c6b4");
int unlockMutex(void *mutex) __asm__("FUN_0807c6cc");
int *nalAt(struct NalList *list, int index) __asm__("FUN_0805f3e4");
void eraseNal(struct NalList *list, int first, int last) __asm__("FUN_080772e0");
void startNal(void) __asm__("FUN_09371818");
int sensorQuality(char *sensors) __asm__("FUN_09381f84");
int gyroQuality(char *gyro) __asm__("FUN_0937cf90");
void raiseCalibration(struct Phalanx *phalanx, int level) __asm__("FUN_09376b20");
void updateSavedState(struct Phalanx *phalanx) __asm__("FUN_09376318");
void addPosition(char *gyro, char *position) __asm__("FUN_0937f73c");
void checkWheelSignal(struct Phalanx *phalanx) __asm__("FUN_093767c4");
int checkDistance(struct Phalanx *phalanx) __asm__("FUN_09376778");
struct Phalanx *sensorPhalanx(void) __asm__("FUN_09374d28");
int rgTrace(void *context, const char *format, ...) __asm__("FUN_08e832b0");
const char *countryName(int country, int language) __asm__("FUN_08281d90");
int lockJob(char *mutex) __asm__("FUN_08e88f4c");
int unlockJob(char *mutex) __asm__("FUN_08e88ed8");
int startCall(void (*callback)(void), int option) __asm__("FUN_08e8bd60");
void onJobEnd(void) __asm__("FUN_09398454");
int stopCall(void (*callback)(void), int option) __asm__("FUN_08e8bdc0");
int copyText(int id, int language, char *text, int size) __asm__("FUN_093a48d0");

int connectPacketizer(int device, int channel, int source, int sink, char size) __asm__("FUN_09371460");
int closePacketizer(int device, int channel, int source, int sink, char size) __asm__("FUN_093714d0");
int startNextNal(void) __asm__("FUN_09372e78");
void updateCalibration(struct Phalanx *phalanx) __asm__("FUN_09376b68");
int updatePhalanx(struct Phalanx *phalanx) __asm__("FUN_09376bfc");
void unblockGps(struct Gps *gps) __asm__("FUN_0937b690");
int matchWords(struct Holder *holder, int first, int second, int third, int fourth, int fifth, int sixth) __asm__("FUN_093858a0");
void resetStack(struct Stack *stack) __asm__("FUN_093901bc");
void clearStack(struct Stack *stack) __asm__("FUN_093902c4");
const char *currentCountryName(int language) __asm__("FUN_09390ad8");
int setJobState(struct Job *job, int state) __asm__("FUN_09398298");
int startJob(struct Job *job) __asm__("FUN_09398364");
int stopJob(struct Job *job) __asm__("FUN_093983ac");
int getLanguageText(unsigned id, int language, char *text, int size) __asm__("FUN_093a4808");

int connectPacketizer(int device, int channel, int source, int sink, char size)
{
    struct Trace trace;
    traceEnter(&trace, traceConnect);
    traceError(&trace, textConnect, device, channel, source, sink, (unsigned char)size);
    traceLeave(&trace);
    return 3;
}

int closePacketizer(int device, int channel, int source, int sink, char size)
{
    struct Trace trace;
    traceEnter(&trace, traceClose);
    traceError(&trace, textClose, device, channel, source, sink, (unsigned char)size);
    traceLeave(&trace);
    return 3;
}

int startNextNal(void)
{
    lockMutex(nalMutex);
    if (nalList->m_count) {
        int nal = *nalAt(nalList, 0);
        if (nal && (*nalCallbacks)->m_getState(nal) != 2) {
            eraseNal(nalList, 0, 0);
            if (nalList->m_count)
                startNal();
        }
    }
    return unlockMutex(nalMutex);
}

void updateCalibration(struct Phalanx *phalanx)
{
    if (phalanx->m_level <= 4) {
        int sensors = sensorQuality(phalanx->m_sensors);
        int gyro = gyroQuality(phalanx->m_gyro);
        if (gyro > 24) {
            raiseCalibration(phalanx, 2);
            if (gyro > 49) {
                raiseCalibration(phalanx, 3);
                if (sensors > 74) {
                    raiseCalibration(phalanx, 4);
                    if (sensors > 99 && gyro > 99)
                        raiseCalibration(phalanx, 5);
                }
            }
        }
    }
    updateSavedState(phalanx);
}

int updatePhalanx(struct Phalanx *phalanx)
{
    addPosition(phalanx->m_gyro, phalanx->m_position);
    if (phalanx->m_level <= 1 || (unsigned short)(phalanx->m_distance - phalanx->m_lastDistance) > 1000) {
        phalanx->m_lastDistance = phalanx->m_distance;
        updateCalibration(phalanx);
    }
    checkWheelSignal(phalanx);
    return checkDistance(phalanx);
}

void unblockGps(struct Gps *gps)
{
    if (sensorPhalanx()->m_calibration <= 9 && (gps->m_age > 299 || gps->m_isLost))
        gps->m_isBlocked = 0;
}

int matchWords(struct Holder *holder, int first, int second, int third, int fourth, int fifth, int sixth)
{
    int result = 0;
    if (holder->m_matcher)
        result = holder->m_matcher->m_class->m_match(holder->m_matcher, first, second, third, fourth, fifth, sixth, holder);
    return result;
}

void resetStack(struct Stack *stack)
{
    if (!stack)
        rgTrace(errorTrace, textStackLine, 135, 0);
    else
        stack->m_top = stack->m_base;
}

void clearStack(struct Stack *stack)
{
    if (!stack) {
        rgTrace(errorTrace, textArrayLine, 136, -1);
        return;
    }
    stack->m_count = 0;
    stack->m_first = 0;
    stack->m_size = 0;
    stack->m_last = -1;
}

const char *currentCountryName(int language)
{
    return countryName(countries[*currentCountry].m_id, language);
}

int setJobState(struct Job *job, int state)
{
    lockJob(job->m_mutex);
    job->m_state = state;
    return unlockJob(job->m_mutex);
}

int startJob(struct Job *job)
{
    if (job->m_state != 4)
        return 0;
    setJobState(job, 1);
    if (!startCall(onJobEnd, 0))
        return 1;
    setJobState(job, 4);
    return 0;
}

int stopJob(struct Job *job)
{
    if (job->m_state != 2)
        return 0;
    setJobState(job, 3);
    if (!stopCall(onJobEnd, 0))
        return 1;
    setJobState(job, 2);
    return 0;
}

int getLanguageText(unsigned id, int language, char *text, int size)
{
    if (!text || size <= 0)
        return -1;
    text[0] = 0;
    if ((unsigned)(language - 1) > 87)
        return -1;
    if (id > 256)
        return -1;
    return copyText((unsigned short)(id + 102), language, text, size);
}
