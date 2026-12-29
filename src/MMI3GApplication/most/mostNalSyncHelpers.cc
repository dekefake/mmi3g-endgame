/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN15CHBMostProperty16sendErrorDefaultEii=0x0809879c _ZN13CGSyncSinkSRM18createResourceInfoEi=0x09037218 _ZN13CMostBufPoolA5allocEj=0x0922c56c _ZN13CMostBufPoolA9dupStringERPc11SMostArgValRKPKc=0x0922c5ac _ZN13CMostBufPoolB5allocEj=0x0922c5fc _Z14nalSysWakeDatav=0x093718b8 _Z13nalSysWakeI2cv=0x09371930 _ZN16CHBMessageStreamC1Ev=0x0807dd08 _ZN16CHBMessageStreamC1ERKS_=0x0807d454 _ZN16CHBMessageStreamD1Ev=0x0807d524 _ZN21CMostSyncResourceInfoC1Ev=0x0904a578 _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c */
#pragma interface

typedef unsigned int size_t;

void *operator new(size_t size) throw() __asm__("FUN_0807e738");
void *operator new[](size_t size) throw() __asm__("FUN_0807e760");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern "C" unsigned StarRec_PAL_strlen(const char *s) __asm__("FUN_08048f00");
extern "C" char *strcpy(char *dst, const char *src) __asm__("FUN_08048cd0");
extern "C" int MsgSendPulse(int coid, int prio, int code, int value) __asm__("FUN_0804a4e0");
extern "C" int *__get_errno_ptr() __asm__("FUN_0804acc0");
extern "C" const char *strerror(int err) __asm__("FUN_080491bc");

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
    void error(const char *fmt, ...) __asm__("FUN_08079c54");
};

struct CHBStreamOut {
    CHBStreamOut &writeByte(const unsigned char &v) __asm__("FUN_0805e97e");
};

class CHBMessageStream {
    int m_pad0;
public:
    CHBStreamOut m_out;
    int m_pad1[4];
    CHBMessageStream();
    CHBMessageStream(const CHBMessageStream &other);
    ~CHBMessageStream();
};

extern const unsigned char kDefaultErrByte __asm__("d_093d82ed");

class CHBMostProperty {
public:
    void sendError(unsigned char code, CHBMessageStream info, int receiver) __asm__("FUN_08099f38");
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void sendErrorDefault(int unused, int receiver);
};

void CHBMostProperty::sendErrorDefault(int unused, int receiver) {
    (void)unused;
    CHBMessageStream info;
    info.m_out.writeByte(kDefaultErrByte);
    sendError(4, info, receiver);
}

class CMostSyncResourceInfo {
    int m_data[7];
public:
    CMostSyncResourceInfo();
};

extern const char kStrSyncSinkCpp[] __asm__("s_0997f274");

class CGSyncSinkSRM {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual CMostSyncResourceInfo *createResourceInfo(int count);
};

CMostSyncResourceInfo *CGSyncSinkSRM::createResourceInfo(int count) {
    if (count != 1) {
        hbAssertFailed(283, kStrSyncSinkCpp);
    }
    return new CMostSyncResourceInfo();
}

struct CPtrList {
    void append(void *const &p) __asm__("FUN_0805f580");
};

struct SMostArgVal {
    int m_type;
};

class CMostBufPoolA {
    int m_pad[4];
    CPtrList m_ptrs;
public:
    char *alloc(unsigned size);
    virtual void v0(); virtual void v1();
    virtual int dupString(char *&out, SMostArgVal type, const char *const &src);
};

char *CMostBufPoolA::alloc(unsigned size) {
    char *p = new char[size];
    if (p != 0) {
        m_ptrs.append(p);
    }
    return p;
}

int CMostBufPoolA::dupString(char *&out, SMostArgVal type, const char *const &src) {
    if (type.m_type != 0) {
        return 0;
    }
    char *p = alloc(StarRec_PAL_strlen(src) + 1);
    strcpy(p, src);
    out = p;
    return 1;
}

class CMostBufPoolB {
    int m_pad[5];
    CPtrList m_ptrs;
public:
    char *alloc(unsigned size);
};

char *CMostBufPoolB::alloc(unsigned size) {
    char *p = new char[size];
    if (p != 0) {
        m_ptrs.append(p);
    }
    return p;
}

struct SNalSysChannel {
    int m_pad0;
    int m_coid;
    int m_pad1;
    short m_code;
    short m_prio;
};

extern const CHBTraceInfo traceMlbDataServiceNeeded __asm__("d_09d8c508");
extern const CHBTraceInfo traceI2cServiceNeeded __asm__("d_09d8c4fc");
extern SNalSysChannel *gNalDataChan __asm__("d_09a5f9c0");
extern SNalSysChannel *gNalI2cChan __asm__("d_09a5f9c4");
extern const char kStrMlbPulseErr[] __asm__("s_09a18fd8");
extern const char kStrI2cPulseErr[] __asm__("s_09a19014");

void nalSysWakeData() {
    Log log(&traceMlbDataServiceNeeded);
    if (MsgSendPulse(gNalDataChan->m_coid, gNalDataChan->m_prio, gNalDataChan->m_code, 4) == -1) {
        log.error(kStrMlbPulseErr, strerror(*__get_errno_ptr()));
    }
}

void nalSysWakeI2c() {
    Log log(&traceI2cServiceNeeded);
    if (MsgSendPulse(gNalI2cChan->m_coid, gNalI2cChan->m_prio, gNalI2cChan->m_code, 2) == -1) {
        log.error(kStrI2cPulseErr, strerror(*__get_errno_ptr()));
    }
}
