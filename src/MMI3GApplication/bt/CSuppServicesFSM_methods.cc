/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11StorageListD1Ev=0x084bea9c _ZN12CCallListFSMD1Ev=0x0921ae28 _ZN14CNavStringListC1Ev=0x080642b0 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN16CSuppServicesFSMC1Ei=0x09218948 _ZN8CTelListI20TelSuppServiceStatusEC1Ev=0x0899b150 _ZN25CSuppServicesFSMMember144C1Ev=0x0899b168 _ZN25CSuppServicesFSMMember160C1Ev=0x0899b180 _ZN8CTelListI20TelCallForwardReasonEC1Ev=0x0899b198 _ZN19CCallListFSMMemberBD1Ev=0x089901cc _ZN19CTelephonyEntryListC1Ev=0x084a85ac _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN25CCallListFSMSecondaryBaseD2Ev=0x0921ace8 _ZN25CPhonebookDownloadCtrlFSMD1Ev=0x0921d8b0 _ZN29CSuppServicesFSMEventListenerC2Ev=0x09218728 _ZN38CPhonebookDownloadCtrlFSMSecondaryBaseD2Ev=0x0921d784 _ZN8CHBTimerD1Ev=0x08094ab4 _ZN9CHBStringD1Ev=0x08077774 _ZTV12CCallListFSM=0x099e44a4 _ZTV16CSuppServicesFSM=0x099e3c10 _ZTV25CPhonebookDownloadCtrlFSM=0x099e4f74 _ZdlPv=0x0807e414 */
#pragma interface

#include "CHBTimer.h"
#include "CHBTimerListener.h"

class CSuppServicesFSMEventListener {
public:
    CSuppServicesFSMEventListener();
    ~CSuppServicesFSMEventListener();
    virtual void processEvent(const CHBTimerEvent &event);

    char m_unused4[12];
};

enum TelSuppServiceStatus {};
enum TelCallForwardReason {};

template <class T> class CTelList {
public:
    CTelList();
    ~CTelList();

    char m_data0[16];
};

class CTelephonyEntryList {
public:
    CTelephonyEntryList();
    ~CTelephonyEntryList();

    char m_data0[16];
};

class CSuppServicesFSMMember144 {
public:
    CSuppServicesFSMMember144();
    ~CSuppServicesFSMMember144();

    char m_data0[16];
};

class CSuppServicesFSMMember160 {
public:
    CSuppServicesFSMMember160();
    ~CSuppServicesFSMMember160();

    char m_data0[16];
};

class CNavStringList {
public:
    CNavStringList();
    ~CNavStringList();

    char m_data0[16];
};

class CPersistenceIntArray {
public:
    CPersistenceIntArray();
    ~CPersistenceIntArray();

    char m_data0[16];
};

class CSuppServicesFSM : public CSuppServicesFSMEventListener {
public:
    CSuppServicesFSM(int value);

    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
    int m_60;
    int m_64;
    int m_68;
    int m_72;
    int m_76;
    int m_80;
    int m_84;
    int m_88;
    int m_92;
    char m_unused96[16];
    CTelList<TelSuppServiceStatus> m_112;
    CTelephonyEntryList m_128;
    CSuppServicesFSMMember144 m_144;
    CSuppServicesFSMMember160 m_160;
    CTelList<TelCallForwardReason> m_176;
    CNavStringList m_192;
    CPersistenceIntArray m_208;
    CPersistenceIntArray m_224;
    CNavStringList m_240;
    CPersistenceIntArray m_256;
    CPersistenceIntArray m_272;
};

class CCallListFSMSecondaryBase {
public:
    ~CCallListFSMSecondaryBase();
    virtual void processEvent(const CHBTimerEvent &event);
    void baseCleanupA() __asm__("FUN_0921a81c");

    char m_unused4[96];
};

class CCallListFSMMemberB {
public:
    ~CCallListFSMMemberB();

    char m_data0[28];
};

class CHBString {
public:
    ~CHBString();

    char m_data0[20];
};

class CCallListFSM : public CHBTimerListener, public CCallListFSMSecondaryBase {
public:
    virtual ~CCallListFSM();
    virtual void vf04();

    CHBTimer m_116;
    int m_132;
    CHBTimer m_136;
    int m_152;
    CHBTimer m_156;
    int m_172;
    char m_unused176[8];
    CCallListFSMMemberB m_184;
    CHBString m_212;
};

class CPhonebookDownloadCtrlFSMSecondaryBase {
public:
    ~CPhonebookDownloadCtrlFSMSecondaryBase();
    virtual void processEvent(const CHBTimerEvent &event);
    void baseCleanupA2() __asm__("FUN_0921d544");

    char m_unused4[152];
};

class StorageList {
public:
    ~StorageList();

    char m_data[4];
};

class CPhonebookDownloadCtrlFSM : public CHBTimerListener, public CPhonebookDownloadCtrlFSMSecondaryBase {
public:
    virtual ~CPhonebookDownloadCtrlFSM();
    virtual void vf04();

    CHBTimer m_172;
    int m_188;
    CHBString m_192;
    StorageList m_212;
};

void addReceiver(CSuppServicesFSM *) __asm__("FUN_0921834c");

CSuppServicesFSM::CSuppServicesFSM(int value)
    : m_16(value), m_84(15), m_88(0), m_92(0)
{
    m_20 = 1;
    m_28 = 3;
    m_52 = 9;
    m_24 = 15;
    m_32 = 15;
    m_36 = 15;
    m_40 = 15;
    m_44 = 15;
    m_48 = 15;
    m_56 = 15;
    m_60 = 15;
    m_64 = 15;
    m_68 = 15;
    m_72 = 15;
    m_76 = 15;
    m_80 = 15;
    addReceiver(this);
}

CCallListFSM::~CCallListFSM()
{
    baseCleanupA();
}

CPhonebookDownloadCtrlFSM::~CPhonebookDownloadCtrlFSM()
{
    baseCleanupA2();
}
