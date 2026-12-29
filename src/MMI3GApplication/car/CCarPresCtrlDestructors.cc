/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN12CCarPresCtrlD2Ev=0x080753b4 _ZN17CCarLightListenerD2Ev=0x0915a08c _ZN17CCarLightPresCtrlD1Ev=0x0886636c _ZN17CCarLightPresCtrlD0Ev=0x088663e8 _ZThn20_N17CCarLightPresCtrlD1Ev=0x08866360 _ZThn20_N17CCarLightPresCtrlD0Ev=0x088663dc _ZTV17CCarLightPresCtrl=0x096757c4 _ZN29CCarSuspensionControlListenerD2Ev=0x09163a20 _ZN29CCarSuspensionControlPresCtrlD1Ev=0x08875398 _ZN29CCarSuspensionControlPresCtrlD0Ev=0x08875414 _ZThn20_N29CCarSuspensionControlPresCtrlD1Ev=0x0887538c _ZThn20_N29CCarSuspensionControlPresCtrlD0Ev=0x08875408 _ZTV29CCarSuspensionControlPresCtrl=0x0967dbb4 */
#pragma interface

class CCarPresCtrl {
public:
    virtual ~CCarPresCtrl();

private:
    char m_pad[16];
};

class CCarLightListener {
public:
    virtual ~CCarLightListener();
};

class CCarSuspensionControlListener {
public:
    virtual ~CCarSuspensionControlListener();
};

class CCarDomainHandler {
public:
    virtual ~CCarDomainHandler();
};

class CCarLightPresCtrl : public CCarPresCtrl, public CCarLightListener {
public:
    virtual void k0();
    virtual void k1();
    virtual void k2();
    virtual void k3();
    virtual void k4();
    virtual void k5();
    virtual void k6();
    virtual void k7();
    virtual void k8();
    virtual void k9();
    virtual void k10();
    virtual void k11();
    virtual void k12();
    virtual void k13();
    virtual void k14();
    ~CCarLightPresCtrl();

private:
    char m_pad[280];
    CCarDomainHandler *m_bap;
    CCarDomainHandler *m_cdef;
};

CCarLightPresCtrl::~CCarLightPresCtrl()
{
    delete m_bap;
    m_bap = 0;
    delete m_cdef;
    m_cdef = 0;
}

class CCarSuspensionControlPresCtrl : public CCarPresCtrl, public CCarSuspensionControlListener {
public:
    virtual void k0();
    virtual void k1();
    virtual void k2();
    virtual void k3();
    virtual void k4();
    virtual void k5();
    virtual void k6();
    virtual void k7();
    virtual void k8();
    virtual void k9();
    virtual void k10();
    virtual void k11();
    virtual void k12();
    virtual void k13();
    virtual void k14();
    virtual void k15();
    ~CCarSuspensionControlPresCtrl();

private:
    char m_pad[372];
    CCarDomainHandler *m_bap;
    CCarDomainHandler *m_cdef;
};

CCarSuspensionControlPresCtrl::~CCarSuspensionControlPresCtrl()
{
    delete m_bap;
    m_bap = 0;
    delete m_cdef;
    m_cdef = 0;
}
