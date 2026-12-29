/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_secJobLock=0x082f35b8 _GLOBAL__I_secJobLock=0x082f359c _Z41__static_initialization_and_destruction_0ii=0x082f34a4 _ZN12CSecJobQueueC1Ev=0x082f2a74 _ZN12CSecJobQueueD1Ev=0x082f3458 _ZN12CSecLanguageC1Ev=0x082f2968 _ZN12CSpeechQueueC1Ev=0x082f2a94 _ZN12CSpeechQueueD1Ev=0x082f348c _ZN8CSecLockC1Ev=0x082f2a18 _ZN9CSecTimerC1Ev=0x082f2954 announcementStorage=0x09cd7850 jobStorage=0x09cd7ac4 jobTimer=0x09cd8408 mainDatabase=0x09cd1b70 secJobLock=0x09cd8414 secJobs=0x09cd83f4 secLanguage=0x09cd1b5c speechLock=0x09cd840c speechQueue=0x09cd7ab0 */

class CSecLock {
public:
    CSecLock();

private:
    int m_data[2];
};

class CSecTimer {
public:
    CSecTimer();

private:
    int m_data;
};

class CSecJobQueue {
public:
    CSecJobQueue();
    ~CSecJobQueue();

private:
    int m_data[5];
};

class CSpeechQueue {
public:
    CSpeechQueue();
    ~CSpeechQueue();

private:
    int m_data[5];
};

class CSecLanguage {
public:
    CSecLanguage();

private:
    int m_data[5];
};

CSecLock secJobLock;
CSecLock speechLock;
CSecTimer jobTimer;
CSecJobQueue secJobs;
char jobStorage[2352];
CSpeechQueue speechQueue;
char announcementStorage[608];
char mainDatabase[23776];
CSecLanguage secLanguage;
