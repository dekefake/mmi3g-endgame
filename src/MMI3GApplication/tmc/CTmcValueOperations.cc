/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x0942fae0 .LC1=0x0942fafc */
class CAttributePairList;
class CTmcTraceLevel;
class CTmcTrackLocationTables;
class STmcPosition;

class CAttributePairList {
public:
    int select(const STmcPosition *tmcPosition, int value, int value2) __asm__("FUN_08267b78");
    void doSelect() __asm__("FUN_0826785c");
    void select2(const STmcPosition *position, int country, int distance) __asm__("FUN_08267930");
    int isEmpty() const { return !m_0; }

    int m_0;
};

class CTmcTraceLevel {
public:
    void print(const char *format, ...) __asm__("FUN_08e832b0");
};

class CTmcTrackLocationTables {
public:
    int run() __asm__("FUN_08264aec");
};

void closeDatabase() __asm__("FUN_0827ceb0");
int initDatabase() __asm__("FUN_08ec0e4c");
int openDatabase() __asm__("FUN_08ec0e3c");
int registerXacInterface() __asm__("FUN_0827ce48");
int setLayerFilter(int) __asm__("FUN_0827275c");

extern signed char s_tmcTrackLocationTablesValue __asm__("d_09a32c0c");
extern CTmcTraceLevel tmcInfo __asm__("d_09c90940");
extern CTmcTraceLevel tmcProblem __asm__("d_09c90970");

int CTmcTrackLocationTables::run()
{
    if (s_tmcTrackLocationTablesValue > 0) {
        tmcInfo.print("tmc_dbm_init already done");
        return 1;
    }
    initDatabase();
    closeDatabase();
    registerXacInterface();
    int state;
    if (openDatabase()) {
        tmcProblem.print("err opendb!");
        state = -1;
    } else {
        setLayerFilter(2);
        state = 1;
    }
    s_tmcTrackLocationTablesValue = state;
    return state;
}

int CAttributePairList::select(const STmcPosition *tmcPosition, int value, int value2)
{
    doSelect();
    select2(tmcPosition, value, value2);
    return isEmpty() ^ 1;
}
