/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CGTmcShmDevCtrlD1Ev=0x080d3104 _ZN16CSGTmcWndCmdStubD2Ev=0x080ed654 _ZN16CTmcDataListenerD2Ev=0x080d2f20 _ZN9CHBObjectD2Ev=0x080753b4 _ZdlPv=0x0807e414 _ZTV15CGTmcShmDevCtrl=0x093e2370 */
#pragma interface

class CSGTmcWndCmdStub;
class CHBObject;
class CTmcDataListener;
class CGTmcShmDevCtrl;
class TmcObject2;

class CSGTmcWndCmdStub {
public:
    virtual ~CSGTmcWndCmdStub();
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
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();

    int m_pad4[46];
};

class CHBObject {
public:
    virtual ~CHBObject();

    int m_pad4[4];
};

class CTmcDataListener {
public:
    virtual void vf00();
    ~CTmcDataListener();
};

class CGTmcShmDevCtrl : public CSGTmcWndCmdStub, public CHBObject, public CTmcDataListener {
public:
    virtual ~CGTmcShmDevCtrl();

    TmcObject2 *m_212;
};

class TmcObject2 {
public:
    virtual ~TmcObject2();
};

CGTmcShmDevCtrl::~CGTmcShmDevCtrl()
{
    delete m_212;
}
