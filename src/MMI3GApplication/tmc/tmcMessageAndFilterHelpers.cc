/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZNK9CTmcEvent7isValidEv=0x080d2eac _ZN21CGTmcShm2SGTmcDevCtrl8setStateEi=0x080d478c _ZN16CTmcMapAccessor14findERKi=0x080d8e3c _ZN16CTmcMapAccessor24findERKi=0x080d8ed6 _ZN16CTmcMapAccessor34findERKi=0x080d8f36 _ZN16CGTmcDataHandler14registerClientEv=0x080dd044 _ZN25CGTmcCentralBuilder4SGTmcD1Ev=0x080dec7c _ZN25CGTmcCentralBuilder4SGTmcD0Ev=0x080dece8 _ZN12CGTmcCmdCtrl7query17Ev=0x080e0308 _ZN12CGTmcCmdCtrl7query15Ev=0x080e035e _ZN12CGTmcCmdCtrl7query12Ev=0x080e037e _ZN12CGTmcCmdCtrl7query18Ev=0x080e03d2 _ZN12CGTmcCmdCtrl7query20Ev=0x080e03f4 _ZNK11STmcRecord1eqERKS_=0x080f678c _ZN19CTmcStorageIdUpdateC1Eiii=0x080f8880 _ZN15CGTmcNavDevCtrl14updateDistanceERi=0x080f8f88 _ZN14CTmcNameHolder10createItemEi=0x080fb6fc _Z12tmcIsNewCodeii=0x0825119c _ZN15CGTmcSortVector5eraseERKi=0x08d60ea8 _Z10navPendingP12STmcRdsInput=0x08ea1cee _ZTV25CGTmcCentralBuilder4SGTmc=0x093e3ba8 _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c _ZN23CGTmcCentralBuilderBaseD2Ev=0x080deedc _ZN13CSwdlFileListC1Ev=0x08073e7c _ZN12CTmcNameItemC1Eii=0x08d7a130 */
#pragma interface

typedef unsigned int size_t;

void *operator new(size_t size) throw() __asm__("FUN_0807e738");
void operator delete(void *ptr) __asm__("FUN_0807e414");

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
    void detail(const char *fmt, ...) __asm__("FUN_08079b9c");
    int isEnabled(int mask) __asm__("FUN_080796b0");
};

class CTmcEvent {
    int m_id;
    int m_4;
    int m_active;
public:
    int isValid() const;
};

int CTmcEvent::isValid() const {
    int res = 0;
    if (m_active == 0 || m_id != -1) {
        res = 1;
    }
    return res;
}

struct CTmcShmListener {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void onState(int state, int extra);
};

class CGTmcShm2SGTmcDevCtrl {
    char m_pad[340];
    int m_state;
    CTmcShmListener *m_listener;
public:
    void setState(int state);
};

void CGTmcShm2SGTmcDevCtrl::setState(int state) {
    m_state = state;
    if (m_listener != 0) {
        m_listener->onState(state, -1);
    }
}

#define DEFINE_TMC_MAP_FIND(CLS) \
    class CLS { \
    public: \
        virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); \
        virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); \
        virtual void v8(); virtual void v9(); virtual void v10(); \
        virtual void *atIndex(int idx); \
        virtual int indexOf(int key); \
        void *find(const int &key); \
    }; \
    void *CLS::find(const int &key) { \
        int idx = indexOf(key); \
        if (idx < 0) { \
            return 0; \
        } \
        return atIndex(idx); \
    }

DEFINE_TMC_MAP_FIND(CTmcMapAccessor1)
DEFINE_TMC_MAP_FIND(CTmcMapAccessor2)
DEFINE_TMC_MAP_FIND(CTmcMapAccessor3)

extern const CHBTraceInfo traceTmcDataReq __asm__("d_09a6c85c");
extern const char kStrTmcRegClient[] __asm__("s_093e37d8");

class CGTmcDataHandler {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual void replyRegister(const int &ok);
    void registerClient();
};

void CGTmcDataHandler::registerClient() {
    Log log(&traceTmcDataReq);
    if (log.isEnabled(64)) {
        log.detail(kStrTmcRegClient);
    }
    replyRegister(1);
}

class CGTmcCentralBuilderBase {
protected:
    char m_pad[36];
public:
    virtual ~CGTmcCentralBuilderBase();
};

extern const CHBTraceInfo traceTmcBuilder __asm__("d_09a6c868");
extern const char kStrTmcBuilderDtor[] __asm__("s_093e3bf4");

class CGTmcCentralBuilder4SGTmc : public CGTmcCentralBuilderBase {
    int m_owner;
public:
    virtual ~CGTmcCentralBuilder4SGTmc();
};

CGTmcCentralBuilder4SGTmc::~CGTmcCentralBuilder4SGTmc() {
    Log log(&traceTmcBuilder);
    if (log.isEnabled(64)) {
        log.detail(kStrTmcBuilderDtor);
    }
    m_owner = 0;
}

struct CGTmcCmdTarget {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual int query12();
    virtual void v13(); virtual void v14();
    virtual int query15();
    virtual void v16();
    virtual int query17();
    virtual int query18();
    virtual void v19();
    virtual int query20();
};

class CGTmcCmdCtrl {
    char m_pad[116];
    CGTmcCmdTarget *m_target;
public:
    int query17();
    int query15();
    int query12();
    int query18();
    int query20();
};

int CGTmcCmdCtrl::query17() {
    if (m_target == 0) {
        return 0;
    }
    return m_target->query17();
}

int CGTmcCmdCtrl::query15() {
    if (m_target == 0) {
        return -1;
    }
    return m_target->query15();
}

int CGTmcCmdCtrl::query12() {
    if (m_target == 0) {
        return -1;
    }
    return m_target->query12();
}

int CGTmcCmdCtrl::query18() {
    if (m_target == 0) {
        return 0;
    }
    return m_target->query18();
}

int CGTmcCmdCtrl::query20() {
    if (m_target == 0) {
        return 0;
    }
    return m_target->query20();
}

struct CTmcRecordPart {
    int m_val;
    int operator==(const CTmcRecordPart &other) const __asm__("FUN_0806d7e8");
};

class STmcRecord1 {
    int m_0;
    CTmcRecordPart m_4;
public:
    int operator==(const STmcRecord1 &other) const;
};

int STmcRecord1::operator==(const STmcRecord1 &other) const {
    if (this == &other) {
        return 1;
    }
    return m_0 == other.m_0 && (m_4 == other.m_4) != 0;
}

class CSwdlFileList {
    int m_data[4];
public:
    CSwdlFileList();
    void append(const int &v) __asm__("FUN_0806bec8");
};

class CTmcStorageIdUpdate {
    int m_type;
    CSwdlFileList m_ids;
public:
    CTmcStorageIdUpdate(int type, int id1, int id2);
};

CTmcStorageIdUpdate::CTmcStorageIdUpdate(int type, int id1, int id2) {
    if (id1 != 0) {
        m_ids.append(id1);
    }
    if (id2 != 0) {
        m_ids.append(id2);
    }
    m_type = type;
}

class CGTmcNavDevCtrl {
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void readDistance(int &out);
    int updateDistance(int &distance);
};

int CGTmcNavDevCtrl::updateDistance(int &distance) {
    int cur;
    readDistance(cur);
    if (cur == distance) {
        return 0;
    }
    distance = cur;
    return 1;
}

class CTmcNameItem {
    int m_data[10];
public:
    CTmcNameItem(int a, int b);
};

class CTmcNameHolder {
public:
    CTmcNameItem *createItem(int a);
};

CTmcNameItem *CTmcNameHolder::createItem(int a) {
    return new CTmcNameItem(a, 0);
}

struct STmcRegionSlot {
    char m_pad0[78];
    unsigned short m_code;
    char m_pad1[44];
};

extern STmcRegionSlot *g_tmcData __asm__("d_09c8e0e8");

int tmcIsNewCode(int region, int code) {
    STmcRegionSlot *data = g_tmcData;
    if (region <= 0) {
        return -1;
    }
    STmcRegionSlot *slot = &data[region & 63];
    if (slot->m_code == code) {
        return 0;
    }
    slot->m_code = code;
    return 1;
}

struct CTmcSortEntry {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual int removeId(const int &id);
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20();
    virtual int isActive();
};

struct CTmcSortPtrList {
    CTmcSortEntry *&at(int idx) __asm__("FUN_0805f3e4");
};

class CGTmcSortVector {
    char m_pad[104];
    CTmcSortPtrList m_entries;
public:
    int count() const __asm__("FUN_08d60d6c");
    void erase(const int &storageId);
};

void CGTmcSortVector::erase(const int &storageId) {
    for (int i = 0; i < count(); ++i) {
        if (m_entries.at(i)->isActive()) {
            m_entries.at(i)->removeId(storageId);
        }
    }
}

struct STmcRdsInput {
    int m_pad[3];
    int m_readPos;
    int m_writePos;
    int m_size;
};

int navPending(STmcRdsInput *input) {
    int res = -4;
    if (input != 0) {
        res = input->m_writePos - input->m_readPos;
        if (res < 0) {
            res += input->m_size;
        }
    }
    return res;
}
