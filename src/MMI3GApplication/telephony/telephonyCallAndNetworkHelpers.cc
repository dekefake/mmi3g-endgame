/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN12CGNavAppLISM12endOperationEi=0x0814815c _ZN12CGNavAppLISM18removeUsedCriteriaERK12CNavLocationR7CIdList=0x0814839c _ZN19CGTelStartupHandler10onPowerOffEv=0x0841656a _ZN12SPHTelephony13onCallListSetERKi=0x0899097c _ZN12SPHTelephony12addRequestIdERKi=0x089983c8 _ZN35CTelephonyCallListActionHandlerImpl10resetRangeEv=0x08999af8 _ZN39CPhonebookDownloadCtrlActionHandlerImpl11onProfStartEv=0x0899ec38 _ZN39CPhonebookDownloadCtrlActionHandlerImpl11setStateValERKi=0x0899ed70 _ZN39CPhonebookDownloadCtrlActionHandlerImpl11checkReady6Ev=0x0899eea8 _ZN39CPhonebookDownloadCtrlActionHandlerImpl12rejectDeleteEv=0x0899f0e4 _ZN22CPhonebookDeviceClient21deleteStorageFinishedERKi=0x089a0f98 _ZN22CPhonebookDeviceClient19deleteEntryFinishedERKi=0x089a1000 _ZN20CPhonebookClientWrap11forwardCallEiii=0x089a264c _Z18telRequestPowerMdei=0x089a3078 _ZNK33SSGTelephonyDevicePhoneAttribute3eqERKS_=0x08f7c004 _Z14handsFreeMdNmei=0x08f7d8d8 _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c _ZN15CTelRequestListC1ERKS_=0x08990788 _ZN15CTelRequestListD1Ev=0x089901cc */
#pragma interface

void hbCheckFailed(int line, const char *file, const char *text) __asm__("FUN_0807eea8");

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
    void info(const char *fmt, ...) __asm__("FUN_08079ddc");
};

struct CNavLismTarget {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void finishOp(void *ctx, const unsigned &result);
    virtual void v61();
    virtual void setActive(int active);
};

struct CNavLocationEntry {
    int getCriterion() const __asm__("FUN_0811e4a8");
};

struct CNavLocation {
    const CNavLocationEntry &at(int idx) const __asm__("FUN_08343598");
    int size() const __asm__("FUN_083417e8");
};

struct CIdList;

class CGNavAppLISMBase {
protected:
    CNavLismTarget *m_target;
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void removeCriterion(int criterion, CIdList &criteria);
};

class CGNavAppLISM : public CGNavAppLISMBase {
    char m_pad0[52];
    int m_ctx;
    char m_pad1[280];
    int m_active;
public:
    void endOperation(int result);
    void removeUsedCriteria(const CNavLocation &location, CIdList &criteria);
};

void CGNavAppLISM::endOperation(int result) {
    m_target->finishOp(&m_ctx, result);
    if (m_active != 0) {
        m_active = 0;
        m_target->setActive(0);
    }
}

void CGNavAppLISM::removeUsedCriteria(const CNavLocation &location, CIdList &criteria) {
    for (int i = 0; i < location.size(); ++i) {
        removeCriterion(location.at(i).getCriterion(), criteria);
    }
}

struct CTelStartupTarget {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void notifyState(const int &state);
};

class CGTelStartupHandler {
    CTelStartupTarget *m_target;
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30();
    virtual void cleanup();
    virtual void v32();
    virtual void stopAll();
    void onPowerOff();
};

void CGTelStartupHandler::onPowerOff() {
    stopAll();
    cleanup();
    m_target->notifyState(5);
}

struct CTelFItem {
    int m_val;
};

struct CTelFList {
    CTelFItem &at(int idx) __asm__("FUN_0897ef3c");
};

struct CTelStateData {
    char m_pad[3912];
    CTelFList m_list;
};

struct CTelCallRequest {
    int m_id;
    int m_pad;
    int m_status;
};

class CTelRequestList {
    int m_data[6];
public:
    CTelRequestList(const CTelRequestList &other);
    ~CTelRequestList();
    void append(const CTelCallRequest &req) __asm__("FUN_089983ac");
    CTelRequestList &operator=(const CTelRequestList &other) __asm__("FUN_08995c24");
};

struct CTelReqContainer {
    char m_pad[184];
    CTelRequestList m_reqs;
};

struct CTelRangeContainer {
    char m_pad[544];
    int m_min;
    int m_max;
};

struct CTelOwner {
    char m_pad0[1268];
    CTelRangeContainer *m_range;
    char m_pad1[216];
    CTelReqContainer *m_reqCont;
    void *getProfileManager() __asm__("FUN_089a27ae");
    struct CPhonebookState *getPbState() __asm__("FUN_089a26f0");
    struct CTelephonyPhone *getPhone() __asm__("FUN_089a279c");
};

extern const CHBTraceInfo traceTelCallListSet __asm__("d_09d06ea0");
extern const CHBTraceInfo traceTelAddReqId __asm__("d_09d07278");
extern const CHBTraceInfo traceTelResetRange __asm__("d_09d07404");
extern const char kStrTelAddReqId[] __asm__("s_097076d4");

class SPHTelephony {
    int m_pad0[2];
    CTelOwner *m_owner;
    char m_pad1[32];
    CTelStateData *m_state;
public:
    void onCallListSet(const int &flag);
    void addRequestId(const int &reqId);
};

void SPHTelephony::onCallListSet(const int &flag) {
    Log log(&traceTelCallListSet);
    int v = flag;
    if (v == 1) {
        m_state->m_list.at(0).m_val = v;
    } else {
        m_state->m_list.at(0).m_val = 0;
    }
}

void SPHTelephony::addRequestId(const int &reqId) {
    Log log(&traceTelAddReqId);
    log.info(kStrTelAddReqId, reqId);
    CTelRequestList copy(m_owner->m_reqCont->m_reqs);
    CTelCallRequest entry;
    entry.m_id = reqId;
    entry.m_status = 0;
    copy.append(entry);
    m_owner->m_reqCont->m_reqs = copy;
}

class CTelephonyCallListActionHandlerImpl {
    int m_pad[2];
    CTelOwner *m_owner;
public:
    void resetRange();
};

void CTelephonyCallListActionHandlerImpl::resetRange() {
    Log log(&traceTelResetRange);
    m_owner->m_range->m_min = 0;
    m_owner->m_range->m_max = 63;
}

int startProfileMgr(void *mgr) __asm__("FUN_0899e32c");

struct CPhonebookState {
    char m_pad[196];
    int m_val;
    void processEvent(int ev) __asm__("FUN_0921e364");
};

struct CPhonebookSub {
    int isReady() __asm__("FUN_0898a944");
    void responseDeleteStorage(const int &res) __asm__("FUN_0898a768");
};

struct CTelephonyPhone {
    char m_pad[2732];
    CPhonebookSub m_pb;
};

extern const CHBTraceInfo tracePbProfStart __asm__("d_09d07800");
extern const CHBTraceInfo tracePbSetVal __asm__("d_09d077dc");
extern const CHBTraceInfo tracePbCheckReady __asm__("d_09d0774c");
extern const CHBTraceInfo tracePbRejectDel __asm__("d_09d07710");
extern const CHBTraceInfo tracePbDelStoreFin __asm__("d_09d07908");
extern const CHBTraceInfo tracePbDelEntFin __asm__("d_09d078fc");
extern const CHBTraceInfo tracePbClientWrap __asm__("d_09d07968");
extern const char kStrPbNotReady[] __asm__("s_0970b78c");
extern const char kStrPbDelStoreFin[] __asm__("s_0970d0b8");
extern const char kStrPbDelEntFin[] __asm__("s_0970d0d4");

class CPhonebookDownloadCtrlActionHandlerImpl {
    int m_pad[2];
    CTelOwner *m_owner;
public:
    void onProfStart();
    void setStateVal(const int &val);
    void checkReady6();
    void rejectDelete();
};

void CPhonebookDownloadCtrlActionHandlerImpl::onProfStart() {
    Log log(&tracePbProfStart);
    startProfileMgr(m_owner->getProfileManager());
}

void CPhonebookDownloadCtrlActionHandlerImpl::setStateVal(const int &val) {
    Log log(&tracePbSetVal);
    m_owner->getPbState()->m_val = val;
}

void CPhonebookDownloadCtrlActionHandlerImpl::checkReady6() {
    Log log(&tracePbCheckReady);
    if (!m_owner->getPhone()->m_pb.isReady()) {
        m_owner->getPbState()->processEvent(6);
    }
}

void CPhonebookDownloadCtrlActionHandlerImpl::rejectDelete() {
    Log log(&tracePbRejectDel);
    log.info(kStrPbNotReady);
    m_owner->getPhone()->m_pb.responseDeleteStorage(5);
}

class CPhonebookDeviceClient {
    char m_pad[28];
    CTelOwner *m_owner;
public:
    void deleteStorageFinished(const int &res);
    void deleteEntryFinished(const int &res);
};

void CPhonebookDeviceClient::deleteStorageFinished(const int &res) {
    Log log(&tracePbDelStoreFin);
    log.info(kStrPbDelStoreFin, res);
    m_owner->getPhone()->m_pb.responseDeleteStorage(res);
}

void CPhonebookDeviceClient::deleteEntryFinished(const int &res) {
    Log log(&tracePbDelEntFin);
    log.info(kStrPbDelEntFin, res);
    m_owner->getPhone()->m_pb.responseDeleteStorage(res);
}

struct CPhonebookDevClientImpl {
    int forward(int a, int b, int c) __asm__("FUN_089a24e8");
};

class CPhonebookClientWrap {
public:
    CPhonebookDevClientImpl *getClient() __asm__("FUN_089a2636");
    void forwardCall(int a, int b, int c);
};

void CPhonebookClientWrap::forwardCall(int a, int b, int c) {
    Log log(&tracePbClientWrap);
    getClient()->forward(a, b, c);
}

struct CTelPowerTarget {
    int telPower(const int &mode) __asm__("FUN_08825050");
};

struct CPBVCTraceCBServer {
    char m_pad[56];
    CTelPowerTarget m_target;
    static CPBVCTraceCBServer *getReference() __asm__("FUN_089a2db0");
};

extern const CHBTraceInfo traceTelPower __asm__("d_09d07aa0");
extern const char kStrTelPowerMode[] __asm__("s_0970dfbc");

int telRequestPowerMde(int mode) {
    Log log(&traceTelPower);
    log.info(kStrTelPowerMode, mode);
    CPBVCTraceCBServer *srv = CPBVCTraceCBServer::getReference();
    int val = mode;
    srv->m_target.telPower(val);
    return 0;
}

struct CTelAttrPart {
    int m_val;
    int operator==(const CTelAttrPart &other) const __asm__("FUN_0806d7e8");
};

class SSGTelephonyDevicePhoneAttribute3 {
    CTelAttrPart m_0;
    CTelAttrPart m_4;
    CTelAttrPart m_8;
    int m_12;
    int m_16;
public:
    int operator==(const SSGTelephonyDevicePhoneAttribute3 &other) const;
};

int SSGTelephonyDevicePhoneAttribute3::operator==(const SSGTelephonyDevicePhoneAttribute3 &other) const {
    int eq = 1;
    if (this != &other) {
        eq = (m_0 == other.m_0);
        if (eq != 0) {
            eq = (m_4 == other.m_4);
            if (eq != 0) {
                eq = (m_8 == other.m_8);
                if (eq != 0) {
                    eq = (m_12 == other.m_12);
                    if (eq != 0) {
                        eq = (m_16 == other.m_16);
                    }
                }
            }
        }
    }
    return eq;
}

extern const char kStrHfsHandsFree[] __asm__("s_099358f8");
extern const char kStrHfsPrivate[] __asm__("s_0993590c");
extern const char kStrTelTypesFile[] __asm__("s_09935660");
extern const char kStrTelUnexpected[] __asm__("s_09935674");
extern const char kStrTelInvalid[] __asm__("s_0993568c");

const char *handsFreeMdNme(int mode) {
    if (mode == 0) {
        return kStrHfsHandsFree;
    }
    if (mode == 1) {
        return kStrHfsPrivate;
    }
    hbCheckFailed(219, kStrTelTypesFile, kStrTelUnexpected);
    return kStrTelInvalid;
}
