/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN24CPersistencyRegistration15sendProfileDataERK9CHBStringRKh=0x08516c08 _ZN24CPersistencyRegistration15sendGeneralDataERK9CHBStringRKh=0x08516c98 _ZN13CNavSelectionaSERKS_=0x08d66e9c _Z21nalCbUnregisterFBlockhh=0x08de5360 _Z17nalCbChangeFBlockiih=0x08de53d0 _ZN16CDriveLoaderInfoaSERKS_=0x08f6fa80 _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c */
#pragma interface

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
    void info(const char *fmt, ...) __asm__("FUN_08079ddc");
    void error(const char *fmt, ...) __asm__("FUN_08079c54");
};

struct CHBStringData {
    char m_pad[17];
    char m_chars[1];
};

struct CHBString {
    CHBStringData *m_data;
    const char *cStr() const { return m_data->m_chars; }
};

struct CPersistencyClientEntry {
    void sendProfileData(const unsigned char &setId) __asm__("FUN_08520078");
    void sendGeneralData(const unsigned char &setId) __asm__("FUN_085201dc");
};

extern const CHBTraceInfo traceRegistration __asm__("d_09cdf4a4");
extern const char kStrSendProfileInfo[] __asm__("s_0954a034");
extern const char kStrSendProfileErr[] __asm__("s_0954a068");
extern const char kStrSendGeneralInfo[] __asm__("s_0954a0c8");
extern const char kStrSendGeneralErr[] __asm__("s_0954a0fc");

class CPersistencyRegistration {
public:
    CPersistencyClientEntry *findClient(const CHBString &roleName) __asm__("FUN_08516b48");
    void sendProfileData(const CHBString &roleName, const unsigned char &setId);
    void sendGeneralData(const CHBString &roleName, const unsigned char &setId);
};

void CPersistencyRegistration::sendProfileData(const CHBString &roleName, const unsigned char &setId) {
    Log log(&traceRegistration);
    log.info(kStrSendProfileInfo, roleName.cStr(), setId);
    CPersistencyClientEntry *client = findClient(roleName);
    if (client != 0) {
        client->sendProfileData(setId);
    } else {
        log.error(kStrSendProfileErr, roleName.cStr(), setId);
    }
}

void CPersistencyRegistration::sendGeneralData(const CHBString &roleName, const unsigned char &setId) {
    Log log(&traceRegistration);
    log.info(kStrSendGeneralInfo, roleName.cStr(), setId);
    CPersistencyClientEntry *client = findClient(roleName);
    if (client != 0) {
        client->sendGeneralData(setId);
    } else {
        log.error(kStrSendGeneralErr, roleName.cStr(), setId);
    }
}

struct CNavRequestLocation {
    char m_data[368];
    CNavRequestLocation &operator=(const CNavRequestLocation &other) __asm__("FUN_0833be90");
};

class CNavSelection {
    CNavRequestLocation m_first;
    CNavRequestLocation m_second;
public:
    CNavSelection &operator=(const CNavSelection &other);
};

CNavSelection &CNavSelection::operator=(const CNavSelection &other) {
    if (&other != this) {
        m_first = other.m_first;
        m_second = other.m_second;
    }
    return *this;
}

struct CHBMostRegEvent {
    int m_pad[4];
    unsigned char m_type;
    unsigned char m_pad1;
    unsigned short m_fblockInst;
    unsigned char m_newInst;
    void setNewInst(const unsigned char &v) { m_newInst = v; }
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void send();
};

CHBMostRegEvent *createMostRegEvent() __asm__("FUN_08de5330");

extern const CHBTraceInfo traceUnregFBlock __asm__("d_09d0ffa4");
extern const CHBTraceInfo traceChangeFBlock __asm__("d_09d0ffb0");
extern const char kStrUnregFBlock[] __asm__("s_098586cc");
extern const char kStrChangeFBlock[] __asm__("s_09858704");

void nalCbUnregisterFBlock(unsigned char fblock, unsigned char inst) {
    Log log(&traceUnregFBlock);
    log.info(kStrUnregFBlock, fblock, inst);
    CHBMostRegEvent *ev = createMostRegEvent();
    ev->m_type = 2;
    ev->m_fblockInst = (fblock << 8) + inst;
    ev->send();
}

void nalCbChangeFBlock(int fblock, int inst, unsigned char newInst) {
    Log log(&traceChangeFBlock);
    log.info(kStrChangeFBlock, fblock, inst, newInst);
    CHBMostRegEvent *ev = createMostRegEvent();
    ev->m_type = 3;
    ev->m_fblockInst = (fblock << 8) + inst;
    ev->setNewInst(newInst);
    ev->send();
}

struct CDriveAttribute4 {
    int m_data[4];
    CDriveAttribute4 &operator=(const CDriveAttribute4 &other) __asm__("FUN_0844bb40");
};

struct CDriveAttribute5 {
    int m_data[4];
    CDriveAttribute5 &operator=(const CDriveAttribute5 &other) __asm__("FUN_0844c22c");
};

class CDriveLoaderInfo {
    int m_pad;
    int m_id;
    CDriveAttribute4 m_a4;
    CDriveAttribute5 m_a5;
public:
    CDriveLoaderInfo &operator=(const CDriveLoaderInfo &other);
};

CDriveLoaderInfo &CDriveLoaderInfo::operator=(const CDriveLoaderInfo &other) {
    if (&other != this) {
        m_a4 = other.m_a4;
        m_id = other.m_id;
        m_a5 = other.m_a5;
    }
    return *this;
}
