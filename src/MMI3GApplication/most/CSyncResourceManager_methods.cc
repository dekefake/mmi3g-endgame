/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class SData;
class SData2;
class CGRPMJob;

class CSyncResourceManager {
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
    virtual int vf24(int);
    int jobTable(CGRPMJob *job) __asm__("FUN_090465d4");
};

class CHBRPMHeap {
public:
    int top() __asm__("FUN_0904a9d8");
    void removeFirst() __asm__("FUN_0904ab40");

    char m_data[4];
};

class CHBCentralResourceManager {
public:
    int nextEvent() __asm__("FUN_09046660");

    char m_unused0[64];
    CHBRPMHeap m_64;
};

class CRPMTimerListenerData {
public:
    void removeTimer(int) __asm__("FUN_0904b7fc");
    void vf08(int value) __asm__("FUN_0904b8b4");

    char m_unused0[60];
    SData *m_60;
};

class SData {
public:
    virtual void vf00(int);
};

class CMostRemoteBlock {
public:
    int registerProperty(SData2 *) __asm__("FUN_08091478");

    char m_data0[172];
};

class SData2 {
public:
    char m_data0[380];
};

class CResourceManagerMostDevice {
public:
    void registerProperties(int id, int existing) __asm__("FUN_0904e110");

    CMostRemoteBlock m_0;
    signed char m_172;
    signed char m_173;
    signed char m_174;
    char m_unused175[9];
    SData2 m_184;
    char m_unused564[136];
    SData2 m_700;
    char m_unused1080[20];
    SData2 m_1100;
    char m_unused1480[24];
    SData2 m_1504;
    SData2 m_1884;
};

class CGRPMJob {
public:
    int source() __asm__("FUN_0904572c");
};

int CSyncResourceManager::jobTable(CGRPMJob *job)
{
    return vf24(job->source());
}

int CHBCentralResourceManager::nextEvent()
{
    int result = m_64.top();
    m_64.removeFirst();
    return result;
}

void CRPMTimerListenerData::vf08(int value)
{
    removeTimer(value);
    m_60->vf00(value);
}

void CResourceManagerMostDevice::registerProperties(int id, int existing)
{
    m_0.registerProperty(&m_184);
    m_0.registerProperty(&m_700);
    m_0.registerProperty(&m_1100);
    m_0.registerProperty(&m_1504);
    m_0.registerProperty(&m_1884);
    m_172 = 0;
    m_173 = 3;
    m_174 = 0;
}
