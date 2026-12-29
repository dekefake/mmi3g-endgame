/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV35CSuppServicesFSMEventListenerObject=0x099e3bb0 _ZN35CSuppServicesFSMEventListenerObjectD1Ev=0x092182dc _ZN35CSuppServicesFSMEventListenerObjectD0Ev=0x092182f8 _ZdlPv=0x0807e414 _ZTV16CSuppServicesFSM=0x099e3c10 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN20CSuppServicesFSMDataD1Ev=0x0899b34c _ZN21CSuppServicesFSMData2D1Ev=0x0899b324 _ZN21CSuppServicesFSMData3D1Ev=0x0899b2fc _ZN7SList16D1Ev=0x084aae90 _ZN21CSuppServicesFSMData4D1Ev=0x0899b24c _ZN29CSuppServicesFSMEventListenerD2Ev=0x09218708 _ZN16CSuppServicesFSMD1Ev=0x09218874 _ZN16CSuppServicesFSMD0Ev=0x09218798 */

#pragma interface

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CPersistenceIntArray {
public:
    ~CPersistenceIntArray();

    int m_0;
};

class CSuppServicesFSMEventListener {
public:
    virtual ~CSuppServicesFSMEventListener();

    int m_4[27];
};

class CSuppServicesFSMData {
public:
    ~CSuppServicesFSMData();

    int m_0;
};

class CSuppServicesFSMData2 {
public:
    ~CSuppServicesFSMData2();

    int m_0;
};

class CSuppServicesFSMData3 {
public:
    ~CSuppServicesFSMData3();

    int m_0;
};

class SList16 {
public:
    ~SList16();

    int m_0;
};

class CSuppServicesFSMData4 {
public:
    ~CSuppServicesFSMData4();

    int m_0;
};

class CSuppServicesFSM : public CSuppServicesFSMEventListener {
public:
    virtual ~CSuppServicesFSM();

    CSuppServicesFSMData4 m_112;
    int m_116[3];
    SList16 m_128;
    int m_132[3];
    CSuppServicesFSMData3 m_144;
    int m_148[3];
    CSuppServicesFSMData2 m_160;
    int m_164[3];
    CSuppServicesFSMData m_176;
    int m_180[3];
    CHBSqlStringList m_192;
    int m_196[3];
    CPersistenceIntArray m_208;
    int m_212[3];
    CPersistenceIntArray m_224;
    int m_228[3];
    CHBSqlStringList m_240;
    int m_244[3];
    CPersistenceIntArray m_256;
    int m_260[3];
    CPersistenceIntArray m_272;
};

class CSuppServicesFSMEvent {
public:
    static void removeReceiver(CSuppServicesFSM *receiver) __asm__("FUN_09218368");
};

class CSuppServicesFSMEventListenerObject {
public:
    virtual ~CSuppServicesFSMEventListenerObject();

    int m_4;
};

CSuppServicesFSMEventListenerObject::~CSuppServicesFSMEventListenerObject()
{
    m_4 = 0;
}

CSuppServicesFSM::~CSuppServicesFSM()
{
    CSuppServicesFSMEvent::removeReceiver(this);
}
