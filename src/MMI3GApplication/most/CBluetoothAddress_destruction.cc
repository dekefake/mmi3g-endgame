/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CMostSubSystemD2Ev=0x089ed970 _ZN14CtemicscpMutexD1Ev=0x08084844 _ZN29CtemicphonebookmostdeviceCtrlD1Ev=0x089db494 _ZTV29CtemicphonebookmostdeviceCtrl=0x09724114 _ZdlPv=0x0807e414 */
#pragma interface

class CDTCPSourceFblock;

class CMostSubSystem {
public:
    virtual ~CMostSubSystem();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();

    char m_unused4[12];
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();

    char m_unused4[12];
};

class SData2 {
public:
    virtual void vf00();
};

class CtemicscpMutex {
public:
    ~CtemicscpMutex();

    char m_data[4];
};

class CtemicphonebookmostdeviceCtrl : public CMostSubSystem, public SData, public SData2 {
public:
    virtual ~CtemicphonebookmostdeviceCtrl();

    CDTCPSourceFblock *m_36;
    char m_unused40[56];
    CtemicscpMutex m_96;
};

class CDTCPSourceFblock {
public:
    void unregisterClient(CtemicphonebookmostdeviceCtrl *) __asm__("FUN_0808fecc");
};

CtemicphonebookmostdeviceCtrl::~CtemicphonebookmostdeviceCtrl()
{
    m_36->unregisterClient(this);
}
