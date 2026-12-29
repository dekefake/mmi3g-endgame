/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "rgTrace.h"

struct SEventLog;
struct SRouteWay;

struct SScoutBasket {
    short m_state;
    short m_2;
    short m_number;
    short m_6;
};

struct SScoutBreak {
    short m_number;
    int m_4;
    int m_way;
};

struct SDatabaseManager {
    char m_0[244];
    short m_medium;
};

extern SScoutBasket scoutBasket __asm__("d_09cb05cc");
extern int currentScout __asm__("d_09cb05d4");
extern SScoutBreak scoutBreak __asm__("d_09cb0598");
extern SEventLog *scoutLog __asm__("d_09874e64");
extern const unsigned char scoutFlags[] __asm__("d_0945fc38");
extern char errorCount __asm__("d_09cb88ac");
extern char isRouteNew __asm__("d_09cb88ad");
extern int isRequestIgnored __asm__("d_09cb86f4");
extern int databasePart __asm__("d_09cb86f8");
extern STraceChannel traceInput __asm__("d_09cb7b64");

extern const char s_comError[] __asm__("s_09460aa4");
extern const char s_notRunning[] __asm__("s_09460aac");
extern const char s_ready[] __asm__("s_09460ac0");
extern const char s_impossible[] __asm__("s_09460ad8");
extern const char s_look4scout[] __asm__("s_09460b00");
extern const char s_setDoneFailed[] __asm__("s_09460b0c");
extern const char s_scoutError[] __asm__("s_09460b20");
extern const char s_fullNet[] __asm__("s_09460b2c");
extern const char s_wayStatus[] __asm__("s_09460b40");
extern const char s_scError[] __asm__("s_09460b84");
extern const char s_wayInvalid[] __asm__("s_09460b8c");
extern const char s_warnings[] __asm__("s_09460bcc");
extern const char s_scoutOk[] __asm__("s_09460bd8");
extern const char s_failed[] __asm__("s_09460be4");

int readBasket(SScoutBasket *basket) __asm__("FUN_08f33698");
int zfsc_scout_running() __asm__("FUN_082a2f58");
int zfsc_scout_done() __asm__("FUN_082a2f18");
int zfsc_scout_isextra(int scout) __asm__("FUN_082a2e28");
void logEvent(SEventLog *log, const char *text) __asm__("FUN_08e89ac0");
const char *scoutName(int scout) __asm__("FUN_082a2bb0");
void setScout(const char *cause, int scout) __asm__("FUN_082a2bf4");
void resetScout(const char *caller) __asm__("FUN_082a2c64");
int activeScout() __asm__("FUN_082a1ea0");
const char *activeScoutName() __asm__("FUN_082a2bd8");
int isMediumKnown() __asm__("FUN_082a1eb8");
unsigned int firstTwid(int way, int index) __asm__("FUN_08ecc568");
int mediumOf(int part) __asm__("FUN_08ea44f4");
SDatabaseManager *databaseManager() __asm__("FUN_082b6af0");
int isFullNet(int medium) __asm__("FUN_08eb4c78");
int databaseState() __asm__("FUN_082b6604");
void setDatabaseState(int state) __asm__("FUN_082b6594");
int wayStatus(int way) __asm__("FUN_08ecc760");
unsigned int wayFlags(int way) __asm__("FUN_08ecd79c");
void dumpError(STraceChannel *channel, const char *name, const void *data, int size) __asm__("FUN_08e82d44");
void startSpeech() __asm__("FUN_082a4740");
int zfsc_look4scout(const char *caller) __asm__("FUN_082a3464");

static inline int setScoutDone(const char *caller)
{
    int scout = currentScout;
    if (scout < 1 || scout > 24) {
        rgTrace(&traceSpeech, s_impossible, caller, scoutName(scout), scout);
        return 0;
    }
    if ((scoutFlags[scout] & 7) != 2) {
        rgTrace(&traceWarning, s_impossible, caller, scoutName(scout), scout);
        return 0;
    }
    setScout(caller, scout + 1);
    return 1;
}

int zfsc_look4scout(const char *caller)
{
    const char *reason = s_comError;
    int error = -2;
    const SScoutBreak *order;
    if (!readBasket(&scoutBasket)) {
        if (scoutBasket.m_state == 13) {
            reason = s_notRunning;
            error = -3;
            if (zfsc_scout_running())
                return 0;
        } else {
            if (scoutBasket.m_number != (order = &scoutBreak)->m_number)
                return -1;
            logEvent(scoutLog, s_ready);
            int isDone = 1;
            if (!zfsc_scout_done()) {
                isDone = setScoutDone(s_look4scout);
                reason = s_setDoneFailed;
                error = -4;
            }
            if (isDone) {
                if (activeScout() == 24) {
                    int medium;
                    unsigned int twid;
                    if (scoutBasket.m_state != 11 || scoutBasket.m_number != scoutBreak.m_number || !(twid = firstTwid(scoutBreak.m_way, 0))
                        || (medium = mediumOf(twid >> 16)) == -1)
                        medium = databaseManager()->m_medium;
                    int isFull = isFullNet(medium) > 0;
                    if (databaseState() > 3)
                        setDatabaseState(1);
                    if (scoutBasket.m_state != 11) {
                        resetScout(s_look4scout);
                        errorCount++;
                        if (isRequestIgnored != 3)
                            setDatabaseState(4);
                        reason = s_scoutError;
                        error = -5;
                        goto rejected;
                    }
                    if (isFull) {
                        rgTrace(&traceInfo, s_fullNet);
                        setDatabaseState(0);
                        if (!isMediumKnown())
                            databasePart = -1;
                    }
                    if (wayStatus(order->m_way) == 1) {
                        isRouteNew++;
                        errorCount = 0;
                    } else {
                        resetScout(s_look4scout);
                        rgTrace(&traceSpeech, s_wayStatus, caller, 1, wayStatus(scoutBreak.m_way));
                        dumpError(&traceInfo, s_scError, &scoutBreak, 52);
                        errorCount++;
                        return -10;
                    }
                } else {
                    if (scoutBasket.m_state != 11) {
                        resetScout(s_look4scout);
                        reason = s_scoutError;
                        error = -6;
                        goto rejected;
                    }
                    if (wayStatus(scoutBreak.m_way) != 1) {
                        resetScout(s_look4scout);
                        rgTrace(&traceSpeech, s_wayInvalid, caller, 2);
                        return -11;
                    }
                    if (!zfsc_scout_isextra(activeScout())) {
                        isRouteNew++;
                        errorCount = 0;
                    }
                    if (databaseState() > 3)
                        setDatabaseState(1);
                }
                if ((wayFlags(scoutBreak.m_way) >> 1) & 1) {
                    rgTrace(&traceInfo, s_warnings, activeScoutName());
                    startSpeech();
                } else {
                    rgTrace(&traceInfo, s_scoutOk);
                }
                return 0;
            rejected:
                rgTrace(&traceWarning, s_failed, caller, activeScoutName(), reason, error);
                return error;
            }
        }
    }
    rgTrace(&traceInput, s_failed, caller, activeScoutName(), reason, error);
    return error;
}
