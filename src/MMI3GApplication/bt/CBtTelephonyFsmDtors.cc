/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTimerD1Ev=0x08094ab4 _ZN11StorageListD1Ev=0x084bea9c _ZN12CCallListFSMD0Ev=0x0921ad84 _ZN13CTelephonyFSMD0Ev=0x09221e78 _ZN14CTelEnteredPinD1Ev=0x0897ce8c _ZN19CCallListFSMMemberBD1Ev=0x089901cc _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN25CCallListFSMSecondaryBaseD2Ev=0x0921ace8 _ZN25CPhonebookDownloadCtrlFSMD0Ev=0x0921d820 _ZN26CTelephonyFSMSecondaryBaseD2Ev=0x09221e4c _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN38CPhonebookDownloadCtrlFSMSecondaryBaseD2Ev=0x0921d784 _ZN9CHBStringD1Ev=0x08077774 _ZTV12CCallListFSM=0x099e44a4 _ZTV13CTelephonyFSM=0x099e5b60 _ZTV25CPhonebookDownloadCtrlFSM=0x099e4f74 _ZdlPv=0x0807e414 */
#pragma interface

#include "CHBTimerListener.h"
#include "CHBTimer.h"

class CCallListFSMSecondaryBase {
public:
    virtual ~CCallListFSMSecondaryBase();
    void baseCleanupA() __asm__("FUN_0921a81c");
};

class CCallListFSMMemberB {
public:
    ~CCallListFSMMemberB();
    int m_data;
};

class CHBString {
public:
    ~CHBString();
    int m_data;
};

class CCallListFSM : public CHBTimerListener, public CCallListFSMSecondaryBase {
public:
    virtual ~CCallListFSM();
    virtual void slotB();
private:
    int m_padA[24];
    CHBTimer m_fieldA;
    int m_padB;
    CHBTimer m_fieldB;
    int m_padC;
    CHBTimer m_fieldC;
    int m_padD[3];
    CCallListFSMMemberB m_fieldD;
    int m_padE[6];
    CHBString m_fieldE;
};

CCallListFSM::~CCallListFSM()
{
    baseCleanupA();
}

class CPhonebookDownloadCtrlFSMSecondaryBase {
public:
    virtual ~CPhonebookDownloadCtrlFSMSecondaryBase();
    void baseCleanupA() __asm__("FUN_0921d544");
};

class StorageList {
public:
    ~StorageList();
    int m_data;
};

class CPhonebookDownloadCtrlFSM : public CHBTimerListener, public CPhonebookDownloadCtrlFSMSecondaryBase {
public:
    virtual ~CPhonebookDownloadCtrlFSM();
    virtual void slotB();
private:
    int m_padA[38];
    CHBTimer m_fieldA;
    int m_padB;
    CHBString m_fieldB;
    int m_padC[4];
    StorageList m_fieldC;
};

CPhonebookDownloadCtrlFSM::~CPhonebookDownloadCtrlFSM()
{
    baseCleanupA();
}

class CTelephonyFSMSecondaryBase {
public:
    virtual ~CTelephonyFSMSecondaryBase();
    void baseCleanupA() __asm__("FUN_09221ab0");
};

class CTelEnteredPin {
public:
    ~CTelEnteredPin();
    int m_data;
};

class CTelephonyFSM : public CHBTimerListener, public CTelephonyFSMSecondaryBase {
public:
    virtual ~CTelephonyFSM();
    virtual void slotB();
private:
    int m_padA[66];
    CHBTimer m_fieldA;
    int m_padB;
    CHBTimer m_fieldB;
    int m_padC;
    CHBTimer m_fieldC;
    int m_padD;
    CHBTimer m_fieldD;
    int m_padE;
    CHBTimer m_fieldE;
    int m_padF;
    CHBTimer m_fieldF;
    int m_padG;
    CHBTimer m_fieldG;
    int m_padH;
    CHBTimer m_fieldH;
    int m_padI;
    CHBTimer m_fieldI;
    int m_padJ;
    CHBTimer m_fieldJ;
    int m_padK;
    CHBTimer m_fieldK;
    int m_padL;
    CTelEnteredPin m_fieldL;
    int m_padM[15];
    CHBString m_fieldM;
    CHBString m_fieldN;
    CHBString m_fieldO;
    CHBString m_fieldP;
    CHBString m_fieldQ;
    int m_padN[2];
    CHBString m_fieldR;
};

CTelephonyFSM::~CTelephonyFSM()
{
    baseCleanupA();
}
