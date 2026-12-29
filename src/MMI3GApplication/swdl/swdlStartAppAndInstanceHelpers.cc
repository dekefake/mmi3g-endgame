/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN26CASWDLCompatibilityManager12parseVersionERK9CHBStringR10CSWVersion=0x0868a544 _ZN30CASWDLStartAppListUnfinishedDL4stopEv=0x086c8790 _ZN18CASWDLStartAppList7currentEv=0x086ca3f4 _ZN16CASWDLBthsUpdate11onBthsEventEii=0x08fbcc10 _ZN29CASWDownloadCtrlDataContainer8instanceEv=0x08681224 _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c _ZN11CStringListC1Ev=0x080642b0 _ZN11CStringListD1Ev=0x0804d4b0 _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 _ZN29CASWDownloadCtrlDataContainerC1Ev=0x08680ed4 */
#pragma interface

typedef unsigned int size_t;

void *operator new(size_t size) throw() __asm__("FUN_0807e738");
extern "C" int sscanf(const char *str, const char *fmt, ...) __asm__("FUN_0804b4d8");

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
    void info(const char *fmt, ...) __asm__("FUN_08079ddc");
};

struct CHBStringData {
    char m_pad[17];
    char m_chars[1];
};

struct CHBString {
    CHBStringData *m_data;
    const char *cStr() const { return m_data->m_chars; }
};

struct CSWVersion {
    unsigned m_major;
    unsigned m_minor;
    unsigned m_patch;
};

extern const char kStrVerFmt[] __asm__("s_095bdc88");

class CASWDLCompatibilityManager {
public:
    int parseVersion(const CHBString &text, CSWVersion &ver);
};

int CASWDLCompatibilityManager::parseVersion(const CHBString &text, CSWVersion &ver) {
    return sscanf(text.cStr(), kStrVerFmt, &ver.m_major, &ver.m_minor, &ver.m_patch) == 3;
}

struct CSwdlRestartTimer {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void stop();
    virtual int isRunning();
};

extern const CHBTraceInfo traceUnfinStop __asm__("d_09ce5330");
extern const char kStrUnfinPrefix[] __asm__("s_095c7b8c");
extern const char kStrStopTimerFmt[] __asm__("s_095c7ba4");

class CASWDLStartAppListUnfinishedDL {
    char m_pad0[76];
    CSwdlRestartTimer *m_timer;
    int m_pad1[2];
    int m_stopped;
public:
    void stop();
};

void CASWDLStartAppListUnfinishedDL::stop() {
    Log log(&traceUnfinStop);
    if (m_timer->isRunning()) {
        m_stopped = 1;
        log.info(kStrStopTimerFmt, kStrUnfinPrefix);
        m_timer->stop();
    }
}

struct CASWDLStartAppEntry;

struct CASWDLStartAppEntryList {
    char m_data[48];
    int count() const __asm__("FUN_086c9c24");
    CASWDLStartAppEntry *at(int index) __asm__("FUN_086c9e0c");
};

extern const CHBTraceInfo traceStartAppCurr __asm__("d_09ce5384");

class CASWDLStartAppList {
    int m_pad;
    CASWDLStartAppEntryList m_list;
    int m_index;
public:
    CASWDLStartAppEntry *current();
};

CASWDLStartAppEntry *CASWDLStartAppList::current() {
    Log log(&traceStartAppCurr);
    if (m_index < 0 || m_index > m_list.count() - 1) {
        return 0;
    }
    return m_list.at(m_index);
}

class CStringList {
    int m_data[4];
public:
    CStringList();
    ~CStringList();
};

struct CBthsApiTarget {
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
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75();
    virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83();
    virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87();
    virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91();
    virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95();
    virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99();
    virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103();
    virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107();
    virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111();
    virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115();
    virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119();
    virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123();
    virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127();
    virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131();
    virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135();
    virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139();
    virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143();
    virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147();
    virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151();
    virtual void v152(); virtual void v153(); virtual void v154();
    virtual int sendEvent(int a, CStringList &s1, CStringList &s2, int mode, int arg);
};

class CASWDLBthsUpdate {
    int m_pad0[5];
    void *m_24;
    int m_pad1;
    CBthsApiTarget *m_target;
public:
    virtual void v0();
    int onBthsEvent(int a, int b);
};

int CASWDLBthsUpdate::onBthsEvent(int a, int b) {
    (void)a;
    CStringList l1;
    CStringList l2;
    if (m_24 != 0 && m_target != 0) {
        m_target->sendEvent(0, l1, l2, 2, b);
    }
    return 1;
}

struct CSwdlMutex;

class CSwdlLock {
    int m_data[2];
public:
    CSwdlLock(CSwdlMutex *m);
    ~CSwdlLock();
};

class CASWDownloadCtrlDataContainer {
    char m_data[1124];
public:
    CASWDownloadCtrlDataContainer();
    static CASWDownloadCtrlDataContainer *instance();
};

extern const CHBTraceInfo traceGetInstance __asm__("d_09ce4814");
extern CSwdlMutex gSwdlMutex __asm__("d_09ce3c30");
extern CASWDownloadCtrlDataContainer *gSwdlInstance __asm__("d_09a38474");

CASWDownloadCtrlDataContainer *CASWDownloadCtrlDataContainer::instance() {
    Log log(&traceGetInstance);
    CSwdlLock lock(&gSwdlMutex);
    if (gSwdlInstance == 0) {
        gSwdlInstance = new CASWDownloadCtrlDataContainer();
    }
    return gSwdlInstance;
}
