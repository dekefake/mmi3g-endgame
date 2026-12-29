/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -fno-optimize-sibling-calls */
/* asmtree-syms: strcmp=0x0804bcd4 _Znwj=0x0807e738 _Znaj=0x0807e760 _ZdlPv=0x0807e414 _ZN13CReaderHolderC1EPv=0x08954758 _ZN19CDiagResponseHolderC1EPv=0x089547b0 _ZN18CMUSparePartHolderC1EPv=0x0895523c _ZN11CDiagFblockC2Ev=0x08fd3908 _ZN15CDiagFblockBaseC2Ev=0x08fd38ec _ZN15CDiagFblockImplC1Ev=0x08fd33f0 _ZN8CDiagKeyC1Eiiic=0x08fd7190 _ZN12CDiagWrapperC1Ev=0x08fd77d8 _ZN17CRBDiagServiceKeyC1Ev=0x08fd9130 _ZN17CRBDiagServiceKeyD1Ev=0x08fd92f4 _ZN13CRBDiagActionC1EPvi=0x093a945c _ZN13CRBDiagActionD1Ev=0x093a94a0 _ZN31CSGTelephonyDevicePhoneListenerC2Ev=0x084d9348 _ZN22CHBErrorMemoryListenerC2Ev=0x08071044 _ZTV33CSGTelephonyDevicePhoneClientBase=0x0997050c _ZN33CSGTelephonyDevicePhoneClientBaseC2EPv=0x08fe0c70 _ZN12CDiagRequestC1EPvti=0x093a6d98 _ZN12CDiagRequestD1Ev=0x093a6dd4 _ZTV12CDiagRequest=0x09a249f4 _ZTV18CRBDiagQueuedInput=0x09a24930 _ZN18CRBDiagQueuedInputC1ERKS_=0x093a5de0 _ZN16CRBDiagArgumentsD1Ev=0x093a7ba8 _ZN9CHBStringD1Ev=0x08077774 _ZN11CRBDiagTaskD2Ev=0x093a578c _ZTV24CDiagParameterObjectBase=0x09a24a04 _ZN24CDiagParameterObjectBaseD1Ev=0x093a7c38 _ZN24CDiagParameterObjectBaseD2Ev=0x093a7c88 _ZN17CDiagServiceEntryC1EPvRK12CDiagRequest=0x093a7a10 _ZN17CDiagServiceEntryD1Ev=0x093a7a48 _ZN15CDiagServiceKeyC1Eii=0x093a6e20 _ZN21CRBDiagExecInfoObjectC1Eii=0x093a93c8 _ZN19CRBDiagAsyncSectionC2EPv=0x093ac838 _ZN19CASWDLTimerListenerC2Ev=0x0808581c _ZN8CHBTimerC1EP19CASWDLTimerListener=0x08094968 _ZTV16CRBDiagTimerImpl=0x09a252f0 _ZN16CRBDiagTimerImplC1EPvS0_=0x093ad1c0 _ZN15CDiagParametersC1ERKS_=0x08fd62fc _ZN15CDiagParametersD1Ev=0x086f1f08 */
#pragma interface

typedef __SIZE_TYPE__ size_t;
void *operator new(size_t size) throw();
void *operator new[](size_t size) throw();
void operator delete(void *ptr) throw();

extern "C" int strcmp(const char *a, const char *b);
static inline int isNull(const void *p) { return p == 0; }

struct CPNavUpdateCtrl {
    void requestGetDatabaseInformation(const int &medium) __asm__("FUN_0858bacc");
};

extern CPNavUpdateCtrl *navUpdateCtrl __asm__("d_09a37a80");
extern int navUpdateAnswerSuppressed __asm__("d_09a37a7c");

int readNavUpdateDiagnosisHandler() __asm__("FUN_0858bec8");

int readNavUpdateDiagnosisHandler()
{
    if (navUpdateCtrl) {
        navUpdateAnswerSuppressed = 1;
        navUpdateCtrl->requestGetDatabaseInformation(1);
        navUpdateCtrl->requestGetDatabaseInformation(2);
        navUpdateCtrl->requestGetDatabaseInformation(3);
        navUpdateCtrl->requestGetDatabaseInformation(4);
    }
    return 1;
}

struct SDiagTargetSlot {
    int m_key;
    void *m_target;
};

struct CDiagTargets {
    int findKey(const int &id) const __asm__("FUN_086f4648");
    const SDiagTargetSlot &at(unsigned short index) const __asm__("FUN_086f448c");
    void *find(int id) __asm__("FUN_086f468c");
};

void *CDiagTargets::find(int id)
{
    unsigned short index = findKey(id);
    if (index == 0xffff)
        return 0;
    return at(index).m_target;
}

struct CReaderHolder {
    CReaderHolder(void *ptr);
    int m_0[2];
};

struct CReaderPointer {
    CReaderHolder *m_holder;

    void init(void *ptr) __asm__("FUN_0895476c");
};

void CReaderPointer::init(void *ptr)
{
    m_holder = 0;
    if (ptr)
        m_holder = new CReaderHolder(ptr);
}

struct CDiagResponseHolder {
    CDiagResponseHolder(void *ptr);
    int m_0[2];
};

struct CDiagResponsePointer {
    CDiagResponseHolder *m_holder;

    void init(void *ptr) __asm__("FUN_089547c4");
};

void CDiagResponsePointer::init(void *ptr)
{
    m_holder = 0;
    if (ptr)
        m_holder = new CDiagResponseHolder(ptr);
}

struct CMUSparePartHolder {
    CMUSparePartHolder(void *ptr);
    int m_0[2];
};

struct CMUSparePartPointer {
    CMUSparePartHolder *m_holder;

    void init(void *ptr) __asm__("FUN_08955250");
};

void CMUSparePartPointer::init(void *ptr)
{
    m_holder = 0;
    if (ptr)
        m_holder = new CMUSparePartHolder(ptr);
}

class CDiagFblockBase {
public:
    CDiagFblockBase();
    virtual void v0();
};

class CDiagFblockListener {
public:
    virtual void l0();
};

struct CDiagFblockImpl {
    CDiagFblockImpl();
    int m_0[5];
};

class CDiagFblock : public CDiagFblockBase, public CDiagFblockListener {
public:
    CDiagFblock();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();

    CDiagFblockImpl *m_impl;
};

extern void *diagFblockVtable0[] __asm__("d_0996f0f8");
extern void *diagFblockVtable1[] __asm__("d_0996f120");

CDiagFblock::CDiagFblock()
    : CDiagFblockBase()
{
    reinterpret_cast<void **>(this)[0] = diagFblockVtable0;
    reinterpret_cast<void **>(this)[1] = diagFblockVtable1;
    m_impl = new CDiagFblockImpl();
}

struct CDiagSourceBuffer {
    int valueCount() const __asm__("FUN_08fd67a4");
    int size() const __asm__("FUN_08fd6558");
    void copyTo(unsigned char *data, const int &text) __asm__("FUN_08fd648c");
};

struct CDiagBytesOut {
    unsigned char *m_data;

    int convert(CDiagSourceBuffer *buffer, int text) __asm__("FUN_08fd3c74");
};

int CDiagBytesOut::convert(CDiagSourceBuffer *buffer, int text)
{
    if (!buffer || buffer->valueCount() == 0)
        return 0;
    unsigned char *data = new unsigned char[static_cast<short>(buffer->size())];
    m_data = data;
    if (!data)
        return 0;
    buffer->copyTo(data, text);
    return 1;
}

struct CDiagTargetEntry {
    int m_type;
    int m_4;
    int m_weight;
};

int diagTargetPrimaryWeight(const CDiagTargetEntry *entry) __asm__("FUN_08fd5d6c");

int diagTargetPrimaryWeight(const CDiagTargetEntry *entry)
{
    if (static_cast<unsigned>(entry->m_type - 9) > 1)
        return 1;
    return entry->m_weight;
}

struct CDiagKey {
    CDiagKey(int a, int b, int c, char d);
    int m_a;
    int m_b;
    int m_c;
    char m_d;
};

CDiagKey::CDiagKey(int a, int b, int c, char d)
    : m_a(a), m_b(b), m_c(c), m_d(d)
{
}

class CDiagWrapper {
public:
    CDiagWrapper();
    static CDiagWrapper *instance() __asm__("FUN_08fd7810");

    int m_0;
};

extern CDiagWrapper *diagWrapperInstance __asm__("d_09a5cbcc");

CDiagWrapper *CDiagWrapper::instance()
{
    if (!diagWrapperInstance)
        diagWrapperInstance = new CDiagWrapper();
    return diagWrapperInstance;
}

struct SDiagByteBlock {
    unsigned short m_size;
    unsigned short m_2;
    unsigned char *m_bytes;
};

struct SDiagByteEntry {
    int m_id;
    SDiagByteBlock *m_block;
};

struct CDiagByteMap {
    int indexOfKey(const int &id) const __asm__("FUN_08fd7bfc");
    SDiagByteEntry &at(int index) __asm__("FUN_08fd7484");
};

struct SDiagValueEntry {
    int m_id;
    unsigned m_value;
};

struct CDiagValueMap {
    int indexOfKey(const int &id) const __asm__("FUN_08074c1c");
    const SDiagValueEntry &at(int index) const __asm__("FUN_08073fb4");
};

struct CDiagWrapperMaps {
    int m_0;
    CDiagValueMap m_values;
    int m_8[6];
    CDiagByteMap m_bytes;

    int localBytes(int id, unsigned short *size, unsigned char **bytes) __asm__("FUN_08fd7c40");
    unsigned localValue(int id) __asm__("FUN_08fd7cac");
};

int CDiagWrapperMaps::localBytes(int id, unsigned short *size, unsigned char **bytes)
{
    int index = m_bytes.indexOfKey(id);
    if (index == -1)
        return 0;
    SDiagByteBlock *block = m_bytes.at(index).m_block;
    *size = block->m_size;
    *bytes = block->m_bytes;
    return 1;
}

unsigned CDiagWrapperMaps::localValue(int id)
{
    int index = m_values.indexOfKey(id);
    if (index == -1)
        return 0;
    return m_values.at(index).m_value;
}

struct CRBDiagServiceKey {
    CRBDiagServiceKey();
    ~CRBDiagServiceKey();
    void append(void *const &layer) __asm__("FUN_08fd95b0");

    int m_0[4];
};

struct CRBDiagUpperLayer {
    unsigned char receive(void *blocks, const CRBDiagServiceKey &key, unsigned char code) __asm__("FUN_08fdaefc");
};

struct CRBDiagLowerLayer {
    int m_0[4];
    CRBDiagUpperLayer *m_upper;

    void sendLevel(void *blocks, int code) __asm__("FUN_08fd95cc");
};

void CRBDiagLowerLayer::sendLevel(void *blocks, int code)
{
    CRBDiagServiceKey key;
    void *self = this;
    key.append(self);
    if (m_upper)
        m_upper->receive(blocks, key, static_cast<unsigned char>(code));
}

struct CRBDiagAction {
    CRBDiagAction(void *owner, int param);
    ~CRBDiagAction();
    int execute(int arg) __asm__("FUN_093aa388");

    int m_0;
};

struct CRBDiagActionOwner {
    int m_0[6];
    int m_param;
    int m_arg;

    int run() __asm__("FUN_08fdacf8");
};

int CRBDiagActionOwner::run()
{
    CRBDiagAction action(this, m_param);
    if (!action.execute(m_arg))
        return 0;
    return 1;
}

extern const char sTelephonyClientBaseFile[] __asm__("s_099706f4");

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

class CSGTelephonyDevicePhoneListener {
public:
    CSGTelephonyDevicePhoneListener();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    int m_4[3];
};

class CHBErrorMemoryListener {
public:
    CHBErrorMemoryListener();
    virtual void e0();
};

void *connectTelephonyDeviceProxy(void *context, CHBErrorMemoryListener *listener) __asm__("FUN_084d78f4");

class CSGTelephonyDevicePhoneClientBase : public CSGTelephonyDevicePhoneListener, public CHBErrorMemoryListener {
public:
    CSGTelephonyDevicePhoneClientBase(void *context);

    void *m_proxy;
    int m_24;
};

CSGTelephonyDevicePhoneClientBase::CSGTelephonyDevicePhoneClientBase(void *context)
    : CSGTelephonyDevicePhoneListener(), CHBErrorMemoryListener(), m_proxy(0), m_24(0)
{
    m_proxy = connectTelephonyDeviceProxy(context, this);
    if (!m_proxy)
        hbAssertFailed(41, sTelephonyClientBaseFile);
}

class IGraDbmAccess {
public:
    virtual void v0();
    virtual void v1();
    virtual int isAvailable();
};

extern int graDatabaseOpen __asm__("d_09a60624");
IGraDbmAccess *getGraMapFactory() __asm__("FUN_08ea9b94");

int graDbmIsAvailable() __asm__("FUN_093a4604");

int graDbmIsAvailable()
{
    if (!graDatabaseOpen)
        return 0;
    return getGraMapFactory()->isAvailable();
}

class ICloneableDiagObj {
public:
    virtual void v0();
    virtual void v1();
    virtual ICloneableDiagObj *clone();
};

class CDiagRequest {
public:
    CDiagRequest(void *block, unsigned short function, int mode);
    CDiagRequest(const CDiagRequest &other)
        : m_block(other.m_block), m_function(other.m_function), m_mode(other.m_mode) {}
    virtual ~CDiagRequest();

    void *m_block;
    unsigned short m_function;
    unsigned short m_10;
    int m_mode;
};

class CRBDiagQueuedInput : public CDiagRequest {
public:
    CRBDiagQueuedInput(const CRBDiagQueuedInput &other);

    int m_16;
    ICloneableDiagObj *m_object;
    int m_24;
};

CRBDiagQueuedInput::CRBDiagQueuedInput(const CRBDiagQueuedInput &other)
    : CDiagRequest(other), m_16(other.m_16), m_24(other.m_24)
{
    if (!other.m_object)
        m_object = 0;
    else
        m_object = other.m_object->clone();
}

struct CRBDiagTriggerSlots {
    char m_0[44];
    CDiagRequest *m_initial;
    CDiagRequest *m_default;

    int setInitial(const CDiagRequest &request) __asm__("FUN_093a6e88");
    int setDefault(const CDiagRequest &request) __asm__("FUN_093a6edc");
};

int CRBDiagTriggerSlots::setInitial(const CDiagRequest &request)
{
    if (m_initial)
        return 0;
    m_initial = new CDiagRequest(request);
    return 1;
}

int CRBDiagTriggerSlots::setDefault(const CDiagRequest &request)
{
    if (m_default)
        return 0;
    m_default = new CDiagRequest(request);
    return 1;
}

struct CRBDiagBlockFactoryAccess {
    int m_0[5];
    CRBDiagTriggerSlots *m_slots;

    int setInitialTrigger(void *block, unsigned short function) __asm__("FUN_093a768c");
    int setDefaultTrigger(void *block, unsigned short function) __asm__("FUN_093a76cc");
};

int CRBDiagBlockFactoryAccess::setInitialTrigger(void *block, unsigned short function)
{
    return m_slots->setInitial(CDiagRequest(block, function, 0));
}

int CRBDiagBlockFactoryAccess::setDefaultTrigger(void *block, unsigned short function)
{
    return m_slots->setDefault(CDiagRequest(block, function, 0));
}

struct CRBDiagArguments {
    ~CRBDiagArguments();
};

struct CHBString {
    ~CHBString();
    char *m_text;
};

class CRBDiagTask {
public:
    virtual ~CRBDiagTask();
    int m_4[3];
};

class CDiagParameterObjectBase : public CRBDiagTask {
public:
    virtual ~CDiagParameterObjectBase();

    CHBString m_name;
    CRBDiagArguments *m_args;
};

CDiagParameterObjectBase::~CDiagParameterObjectBase()
{
    delete m_args;
}

struct CDiagServiceEntry {
    CDiagServiceEntry(void *key, const CDiagRequest &request);
    ~CDiagServiceEntry();
    int m_0[6];
};

struct CDiagServiceKey {
    CDiagServiceKey(int a, int b);
    int m_0[2];
};

struct CRBDiagServiceMap {
    int findRaw(const CDiagServiceEntry &entry) __asm__("FUN_093a7ee4");
    int insert(const CDiagServiceKey &key, const void *request) __asm__("FUN_093a8e78");
    int findEntry(void *key) __asm__("FUN_093a7f3c");
    int mapService(int a, int b, const void *request) __asm__("FUN_093a8eb4");
};

int CRBDiagServiceMap::findEntry(void *key)
{
    return findRaw(CDiagServiceEntry(key, CDiagRequest(0, 0, 0)));
}

int CRBDiagServiceMap::mapService(int a, int b, const void *request)
{
    CDiagServiceKey key(a, b);
    if (static_cast<short>(findEntry(&key)) != -1)
        return 0;
    insert(key, request);
    return 1;
}

struct CRBDiagExecInfoObject {
    CRBDiagExecInfoObject(int a, int b);
    int m_0[8];
};

struct CRBDiagExecInfoHolder {
    CRBDiagExecInfoObject *m_obj;

    void init(int a, int b) __asm__("FUN_093a945c");
};

void CRBDiagExecInfoHolder::init(int a, int b)
{
    m_obj = new CRBDiagExecInfoObject(a, b);
}

struct CRBDiagCollector {
    void reset() __asm__("FUN_093ab6bc");
    int flush(ICloneableDiagObj *values, ICloneableDiagObj **result) __asm__("FUN_093ab7c4");
};

int CRBDiagCollector::flush(ICloneableDiagObj *values, ICloneableDiagObj **result)
{
    reset();
    if (values)
        *result = values->clone();
    return 1;
}

extern const char sTimerExpiredError[] __asm__("s_09a253b4");
void diagError(int line, const char *text) __asm__("FUN_08fd45e0");

struct CRBDiagTimerImplAccess {
    char m_0[52];
    void *m_owner;

    int continueEvent(int code, void *execInfo, int arg, void *owner) __asm__("FUN_093acaf4");
    int expire(void *execInfo) __asm__("FUN_093acde8");
};

int CRBDiagTimerImplAccess::expire(void *execInfo)
{
    if (continueEvent(2, execInfo, 0, m_owner))
        return 0;
    diagError(3844, sTimerExpiredError);
    return 2;
}

class CRBDiagAsyncSection {
public:
    CRBDiagAsyncSection(void *factory);
    virtual void v0();
    virtual void v1();
    virtual void v2();
    int m_4[8];
};

class CASWDLTimerListener {
public:
    CASWDLTimerListener();
    virtual void onTimer();
    int m_4[3];
};

struct CHBTimer {
    CHBTimer(CASWDLTimerListener *listener);
    int m_0[4];
};

class CRBDiagTimerImpl : public CRBDiagAsyncSection, public CASWDLTimerListener {
public:
    CRBDiagTimerImpl(void *factory, void *owner);

    void *m_owner;
    int m_56;
    int m_60;
    int m_64;
    CHBTimer *m_timer;
};

CRBDiagTimerImpl::CRBDiagTimerImpl(void *factory, void *owner)
    : CRBDiagAsyncSection(factory), CASWDLTimerListener(), m_owner(owner), m_56(0), m_60(0), m_64(0)
{
    m_timer = new CHBTimer(this);
}

extern const char sSelectName[] __asm__("s_09a25a18");
extern const char sSelectLName[] __asm__("s_09a25a20");

struct CRBDiagSelect {
    int findFunction(const char *name) __asm__("FUN_093af21c");
};

int CRBDiagSelect::findFunction(const char *name)
{
    if (strcmp(sSelectName, name) == 0)
        return 0;
    if (strcmp(sSelectLName, name) == 0)
        return 1;
    return 0xffff;
}

ICloneableDiagObj *createDiagBuffer(int kind, int size) __asm__("FUN_08fd6fa4");

struct CRBDiagPass {
    char m_0[52];
    ICloneableDiagObj *m_buffer;

    void loadBuffer() __asm__("FUN_093afb2c");
    int get(ICloneableDiagObj **result) __asm__("FUN_093afbbc");
};

int CRBDiagPass::get(ICloneableDiagObj **result)
{
    loadBuffer();
    if (m_buffer)
        *result = m_buffer->clone();
    else
        *result = createDiagBuffer(0, 0);
    return 1;
}

struct CDiagParameters {
    CDiagParameters(const CDiagParameters &other);
    ~CDiagParameters();
    CDiagParameters &operator=(const CDiagParameters &other) __asm__("FUN_08fd48cc");
    const void *parameter(unsigned short index, int access) const __asm__("FUN_08fd65b0");
    void append(const void *parameter) __asm__("FUN_08fd6e14");
    unsigned totalPrimaryWeight() __asm__("FUN_08fd6500");
    int int32(unsigned short index) const __asm__("FUN_08fd6760");
    void *parameterMut(unsigned short index, int access) __asm__("FUN_08fd6850");

    int m_0[14];
};

CDiagParameters *createDiagParameters(int kind, int size) __asm__("FUN_08fd6fa4");
void diagUnpack(const CDiagParameters *from, unsigned type, CDiagParameters **to) __asm__("FUN_08fd4904");

struct CRBDiagPassCopy {
    int copyToBuffer(CDiagParameters *values, CDiagParameters **result) __asm__("FUN_093afe58");
};

int CRBDiagPassCopy::copyToBuffer(CDiagParameters *values, CDiagParameters **result)
{
    if (values) {
        *result = createDiagParameters(0, 0);
        for (unsigned i = 0; i < values->totalPrimaryWeight(); i++)
            (*result)->append(values->parameter(i, 0));
    }
    return 1;
}

struct CRBDiagMessageInfo {
    char m_0[72];
    CDiagParameters m_header;

    int setHeader(void *execInfo, const CDiagParameters *values) __asm__("FUN_093b1240");
};

int CRBDiagMessageInfo::setHeader(void *execInfo, const CDiagParameters *values)
{
    if (values) {
        CDiagParameters copy(*values);
        m_header = copy;
    }
    return 1;
}

struct CRBDiagLength {
    int denial(ICloneableDiagObj *values, ICloneableDiagObj **result) __asm__("FUN_093b1748");
};

int CRBDiagLength::denial(ICloneableDiagObj *values, ICloneableDiagObj **result)
{
    *result = createDiagBuffer(0, 0);
    if (values)
        *result = values->clone();
    return 1;
}

struct CRBDiagUnpacker {
    char m_0[72];
    unsigned m_type;
    char m_76[28];
    CDiagParameters *m_source;

    int unpack(CDiagParameters *values, CDiagParameters **result) __asm__("FUN_093b3148");
};

int CRBDiagUnpacker::unpack(CDiagParameters *values, CDiagParameters **result)
{
    if (isNull(m_source) | isNull(values))
        return 1;
    *result = createDiagParameters(0, 0);
    CDiagParameters *tmp = createDiagParameters(0, 0);
    tmp->append(m_source->parameterMut(values->int32(0), 0));
    diagUnpack(tmp, m_type, result);
    return 1;
}
