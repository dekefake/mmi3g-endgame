/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x09877150 .LC1=0x098771b0 */
class CBitCursor;
class CCdmJobManager;
class CCdmRIM;
class CCdmRIMMember;
class CDebprotOutput;
class CDebprotOutputState;
class CJobSemaphore;
class CNavCoreWorkerThread;
class CNdlHandleKey;
class SCdmInitListener;
class SCdmLogLevel;

class CDebprotOutputState {
public:
    int m_0[4];
    const void *m_16;
    int m_20;
};

class CDebprotOutput {
public:
    void saveNobssSwap() __asm__("FUN_08e827a8");
};

class CJobSemaphore {
public:
    void getTaskId() __asm__("FUN_08e85a30");

    int m_0;
};

class CNavCoreWorkerThread {
public:
    void doGetCurrent() __asm__("FUN_08e87a2c");
    static CNavCoreWorkerThread *getCurrent() __asm__("FUN_08e884b0");
};

class CBitCursor {
public:
    void getCurrent() __asm__("FUN_08e880ac");
};

class SCdmLogLevel {
public:
    void print(const char *format) __asm__("FUN_08e832b0");
};

class CCdmJobManager {
public:
    int doGetCdmJobManager(CNdlHandleKey *, int) __asm__("FUN_08e90de8");
};

class CNdlHandleKey {
public:
    int getCdmJobManager(int value) __asm__("FUN_08e8bd60");
    int getInitListener() __asm__("FUN_08e8be80");
};

class SCdmInitListener {
public:
    int doGetInitListener() __asm__("FUN_08e8be68");
};

class CCdmRIMMember {
public:
    void doNavTime() __asm__("FUN_08e9146c");
};

class CCdmRIM {
public:
    void navTime() __asm__("FUN_08e8cd14");

    int m_0[3];
    CCdmRIMMember m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

void *hbMemset(CJobSemaphore *, int, unsigned) __asm__("FUN_0804b7cc");
int calcSectionSeed(unsigned) __asm__("FUN_08e822fc");
int isNobssInitialized() __asm__("FUN_08e8278c");
void saveNobssSwap(int, const void *, int) __asm__("FUN_08e85d9c");
int getTaskId() __asm__("FUN_08e87ff0");
int navTime() __asm__("FUN_08e882c4");
SCdmInitListener *getInitListener() __asm__("FUN_08e9028c");
int checkIdle() __asm__("FUN_08e902e8");
CCdmJobManager *getCdmJobManager() __asm__("FUN_08e90a88");
extern signed char s_cdmRIMValue __asm__("d_09874984");
extern SCdmLogLevel cdmError __asm__("d_09a5bc04");
extern SCdmLogLevel cdmWarning __asm__("d_09a5bc24");
extern CDebprotOutputState s_debprotOutputValue __asm__("d_09d11a4c");

void CDebprotOutput::saveNobssSwap()
{
    if (isNobssInitialized())
        ::saveNobssSwap(calcSectionSeed(s_debprotOutputValue.m_20), s_debprotOutputValue.m_16, s_debprotOutputValue.m_20);
}

void CJobSemaphore::getTaskId()
{
    if (this) {
        hbMemset(this, 0, 8);
        m_0 = ::getTaskId();
    }
}

void CBitCursor::getCurrent()
{
    CNavCoreWorkerThread *navCoreWorkerThread = CNavCoreWorkerThread::getCurrent();
    if (navCoreWorkerThread)
        navCoreWorkerThread->doGetCurrent();
}

int CNdlHandleKey::getCdmJobManager(int value)
{
    if (!checkIdle()) {
        cdmError.print("cdm_start_job_mount_current_cd: CDM not initialized!");
        return -22;
    }
    return ::getCdmJobManager()->doGetCdmJobManager(this, value);
}

int CNdlHandleKey::getInitListener()
{
    if (checkIdle() != 1) {
        cdmWarning.print("cdm_get_cd_insert_state called, but CDM is not running!");
        return 0;
    }
    return ::getInitListener()->doGetInitListener();
}

void CCdmRIM::navTime()
{
    m_12.doNavTime();
    if (s_cdmRIMValue) {
        m_20 = ::navTime();
        m_28 = 1;
    }
}
