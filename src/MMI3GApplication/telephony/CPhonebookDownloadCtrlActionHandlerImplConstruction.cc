/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV39CPhonebookDownloadCtrlActionHandlerImpl=0x0970b3dc _ZN43CPhonebookDownloadCtrlActionHandlerImplBaseC2Ev=0x0921d480 _ZN39CPhonebookDownloadCtrlActionHandlerImplC1EP22CPhonebookDownloadCtrl=0x0899e3e8 _ZN16STelephonyItem25C1Ev=0x0899ff50 */
#include "CHBString.h"

#pragma interface

class CPhonebookDownloadCtrl;

class CPhonebookDownloadCtrlActionHandlerImplBase {
public:
    CPhonebookDownloadCtrlActionHandlerImplBase();
    virtual ~CPhonebookDownloadCtrlActionHandlerImplBase();

    int m_4;
};

class CPhonebookDownloadCtrlActionHandlerImpl : public CPhonebookDownloadCtrlActionHandlerImplBase {
public:
    CPhonebookDownloadCtrlActionHandlerImpl(CPhonebookDownloadCtrl *phonebookDownloadCtrl);
    virtual ~CPhonebookDownloadCtrlActionHandlerImpl();

    CPhonebookDownloadCtrl *m_8;
    CHBString m_12;
};

class STelephonyItem25 {
public:
    STelephonyItem25();

    int m_0;
    int m_4;
};

CPhonebookDownloadCtrlActionHandlerImpl::CPhonebookDownloadCtrlActionHandlerImpl(CPhonebookDownloadCtrl *phonebookDownloadCtrl)
{
    m_8 = phonebookDownloadCtrl;
}

STelephonyItem25::STelephonyItem25()
{
    m_0 = 0;
    m_4 = 0;
}
