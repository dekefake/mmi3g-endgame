/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x0946183c .LC1=0x09467408 .LC2=0x09883820 .LC3=0x09883f24 .LC4=0x09887b80 .LC5=0x0988845c .LC6=0x09895e80 .LC7=0x098987bc .LC8=0x0989884c .LC9=0x0989f7a0 .LC10=0x0989fa00 .LC11=0x09919590 .LC12=0x09a1e680 */
class CCrossingSearch;
class CDestinationLock;
class CDestinationLockItem;
class CGMapNameIcon;
class CGMapNameIconItem;
class CMostHistory;
class CNavCoreMutex;
class CNavCoreMutexBase;
class CNavDatabaseRecord;
class CNavMessageHandlers;
class CNavTraceChannel;
class CRemainingWay;
class CRouteHandle;
class CRouteHandleData;
class CScoutWayStream;
class CScoutWayStreamItem;
class SDestinationList;
class SDestinationListInfo;
class STraceChannel;

class STraceChannel {
public:
    void print(const char *format, ...) __asm__("FUN_08e832b0");
};

class CRemainingWay {
public:
    void run(int value) __asm__("FUN_082aba08");
};

class CDestinationLock {
public:
    void setKind(int kind) __asm__("FUN_082c1ebc");

    CDestinationLockItem *m_0;
};

class CDestinationLockItem {
public:
    int m_0;
    unsigned m_4;
    int m_8[3];
    signed char m_20;
    signed char m_21;
};

class CNavMessageHandlers {
public:
    bool run() __asm__("FUN_08ea91d0");
    int run2() __asm__("FUN_08ea954c");

    short m_0;
};

class CNavDatabaseRecord {
public:
    int run(int value2, int value3, int value) __asm__("FUN_08eadf18");
    void run2(int value, int value2, int value3) __asm__("FUN_08eae508");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    char m_24;
    signed char m_25;
    short m_26;
    short m_28;
};

class CNavTraceChannel {
public:
    void print(const char *format, ...) __asm__("FUN_08e832b0");
};

class CNavCoreMutexBase {
public:
    int run(int value) __asm__("FUN_08ebfd24");
};

class CNavCoreMutex {
public:
    void run(int value) __asm__("FUN_08ec30ac");
    void run2(int value) __asm__("FUN_08ec30e4");

    int m_0;
    short m_4;
};

class SDestinationListInfo {
public:
};

class SDestinationList {
public:
    bool check() __asm__("FUN_08eca0c8");
};

class CScoutWayStream {
public:
    int setWay(int way) __asm__("FUN_08ecdad8");

    CScoutWayStreamItem *m_0;
};

class CScoutWayStreamItem {
public:
    int m_0[3];
    int m_12;
};

class CRouteHandleData {
public:
    int m_0;
};

class CRouteHandle {
public:
    int run(CRouteHandleData *value) __asm__("FUN_08ed08fc");
    int run(int value2, CRouteHandleData *value) __asm__("FUN_08ed0964");
    int run() __asm__("FUN_08ed09ac");
    int run2() __asm__("FUN_08ed0a2c");

    int m_0;
};

class CCrossingSearch {
public:
    int run() __asm__("FUN_08ef59a0");

    int m_0;
    int m_4;
};

class CGMapNameIcon {
public:
    void vf6c(int value, int value2) __asm__("FUN_0929e4d8");

    int m_0[4];
    int m_16;
    int m_20[21];
    CGMapNameIconItem *m_104;
};

class CGMapNameIconItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual int vf3c(int, int, int);
};

class CMostHistory {
public:
    CMostHistory *run(unsigned value) __asm__("FUN_0938cdb0");
};

int doCheck(SDestinationListInfo *, int) __asm__("FUN_0804b1c8");
extern STraceChannel controllerTrace __asm__("d_09a5b6a4");
extern CNavTraceChannel navInfo __asm__("d_09a5be28");
extern short s_navCoreMutexBaseValue __asm__("d_09a5be98");
extern SDestinationListInfo s_destinationListValue2 __asm__("d_09a5bf08");
extern int s_destinationListValue __asm__("d_09a5bf0c");
extern STraceChannel traceKdvWay __asm__("d_09a5bfc4");
extern CRemainingWay *s_remainingWayValue __asm__("d_09cb7b00");
extern STraceChannel traceInfo __asm__("d_09cb7b44");
extern STraceChannel traceError __asm__("d_09cb7b74");
extern STraceChannel traceMmiParameter __asm__("d_09d2aa88");

void CRemainingWay::run(int value)
{
    if (this)
        traceInfo.print("speechbuild error %d (%s)", this, value);
    s_remainingWayValue = this;
}

void CDestinationLock::setKind(int kind)
{
    m_0->m_4 = kind;
    if (m_0->m_4 > 16) {
        traceError.print("zieltyp %d unknown!", m_0->m_4);
        m_0->m_4 = 0;
    }
    m_0->m_20 = 0;
    m_0->m_21 = 0;
}

bool CNavMessageHandlers::run()
{
    if (!this) {
        controllerTrace.print("%d File Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\dbm\\private\\dbmfeli.cpp Line %d: felist ptr is NULL", -1, 235);
        return true;
    }
    return !m_0;
}

int CNavMessageHandlers::run2()
{
    if (!this) {
        controllerTrace.print("%d File Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\dbm\\private\\dbmfeli.cpp Line %d: dbm_nid_list_is_empty: nid_list ptr is NULL.", -1, 537);
        return -1;
    }
    return !m_0;
}

int CNavDatabaseRecord::run(int value2, int value3, int value)
{
    if (this) {
        m_16 = value;
        m_12 = 0;
        m_0 = value2;
        m_4 = value2;
        m_8 = value3;
        return value2;
    }
    controllerTrace.print("%d File Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\dbm\\private\\dbm_mmp.cpp Line %d: dbm_mmp_first: step ptr is NULL.", -1, 633);
    return 0;
}

void CNavDatabaseRecord::run2(int value, int value2, int value3)
{
    if (!this) {
        controllerTrace.print("%d File Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\dbm\\private\\dbm_memblk.cpp Line %d: memblk_change_type: mem ptr is NULL", -1, 208);
    } else {
        m_25 = value;
        m_26 = value2;
        m_28 = value3;
    }
}

int CNavCoreMutexBase::run(int value)
{
    if (s_navCoreMutexBaseValue == value) {
        navInfo.print("dbm_scan_file_trace_error: %s (%d)", this, s_navCoreMutexBaseValue);
        s_navCoreMutexBaseValue += 1;
    } else {
        s_navCoreMutexBaseValue = 0;
    }
    return s_navCoreMutexBaseValue;
}

void CNavCoreMutex::run(int value)
{
    if (!this)
        controllerTrace.print("%d File Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\dbm\\private\\wgl1_low.cpp Line %d: wgl1_runmgr_set_memory_hint: this ptr is NULL.", -1, 234);
    else
        m_4 = value;
}

void CNavCoreMutex::run2(int value)
{
    if (!this)
        controllerTrace.print("%d File Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\dbm\\private\\wgl1_low.cpp Line %d: wgl1_runmgr_set_abort_state: this ptr is NULL.", -1, 209);
    else
        m_0 = value;
}

bool SDestinationList::check()
{
    if (!s_destinationListValue)
        return false;
    doCheck(&s_destinationListValue2, 0);
    return true;
}

int CScoutWayStream::setWay(int way)
{
    if (!this || !m_0) {
        traceKdvWay.print("Handle %p nicht offen", this);
        return -1;
    }
    m_0->m_12 = way;
    return 0;
}

int CRouteHandle::run(CRouteHandleData *value)
{
    if (!value) {
        controllerTrace.print("%d File Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\kdv\\private\\kdv_via.cpp Line %d: no flags ptr", -1, 261);
        return -1;
    }
    value->m_0 = 0;
    return 0;
}

int CRouteHandle::run(int value2, CRouteHandleData *value)
{
    if (!value) {
        controllerTrace.print("%d File Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\kdv\\private\\kdv_via.cpp Line %d: no flags ptr", -1, 343);
        return -1;
    }
    value->m_0 = 0;
    return 0;
}

int CRouteHandle::run()
{
    if (!this) {
        controllerTrace.print("%d File Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\kdv\\private\\kdv_via.cpp Line %d: no flags ptr", -1, 447);
        return -1;
    }
    m_0 = 0;
    return 0;
}

int CRouteHandle::run2()
{
    if (!this) {
        controllerTrace.print("%d File Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\kdv\\private\\kdv_via.cpp Line %d: no flags ptr", -1, 624);
        return -1;
    }
    m_0 = 0;
    return 0;
}

int CCrossingSearch::run()
{
    if (!this) {
        traceMmiParameter.print("file Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\mmi_most\\private\\strlist.cpp, line %d, arg. 0x%X", 1038, 0);
        return -1;
    }
    m_0 = 0;
    m_4 = 0;
    return 0;
}

void CGMapNameIcon::vf6c(int value, int value2)
{
    if (m_104 && m_16 != 2)
        m_104->vf3c(value, value2, 0);
}

CMostHistory *CMostHistory::run(unsigned value)
{
    if (value > 4999)
        traceMmiParameter.print("file Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\mmilib\\private\\mmilib_sm.cpp, line %d, arg. 0x%X", 101, value);
    return this;
}
