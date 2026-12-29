/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CGMapViewCtrlC2Eii=0x0811e550 _ZN20CGMapObjectSelectionC1Ev=0x08d32a78 _ZN21CGNavMapAppAttributePC1Ev=0x08112374 _ZN22CSGNavAppEventListenerC2Ev=0x08108aec _ZN25CGMapPosInfoCollectorPartC1Ev=0x0811ef1c _ZN9CHBObjectC2Ev=0x08075388 _ZTV25CGMapPosInfoCollectorPart=0x093eb6e4 */
#pragma interface

class CHBObject {
public:
    CHBObject();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();

    char m_unused4[16];
};

class CGMapViewCtrl {
public:
    CGMapViewCtrl(int, int);
    virtual void vf00();
    virtual void vf04();

    char m_unused4[12];
};

class CSGNavAppEventListener {
public:
    CSGNavAppEventListener();
    virtual void vf00();

    char m_unused4[12];
};

class CGMapObjectSelection {
public:
    CGMapObjectSelection();

    char m_data0[128];
};

class CGNavMapAppAttributeP {
public:
    CGNavMapAppAttributeP();

    char m_data0[180];
};

class CGMapPosInfoCollectorPart : public CHBObject, public CGMapViewCtrl, public CSGNavAppEventListener {
public:
    CGMapPosInfoCollectorPart();

    int m_52;
    CGMapObjectSelection m_56;
    CGNavMapAppAttributeP m_184;
    int m_364;
    int m_368;
    int m_372;
    int m_376;
    int m_380;
};

extern const char s_navDevCtrl[] __asm__("s_093eb848");

int createProxy(const char *) __asm__("FUN_08105b50");

CGMapPosInfoCollectorPart::CGMapPosInfoCollectorPart()
    : CGMapViewCtrl(-7, 255), m_52(createProxy(s_navDevCtrl)), m_364(0), m_368(0), m_372(0), m_376(0), m_380(-1)
{
}
