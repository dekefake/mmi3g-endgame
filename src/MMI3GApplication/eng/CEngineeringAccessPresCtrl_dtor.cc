/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CEngineeringAccessPresCtrl=0x096cdfbc _ZN26CEngineeringAccessPresCtrlD1Ev=0x0891f528 _ZN30CEngineeringAccessPresCtrlBaseD2Ev=0x08953a78 _ZN33CEngineeringAccessPresCtrlBase100D2Ev=0x091be204 */
#pragma interface

extern int g_09a5034c __asm__("d_09a5034c");
void detachFromManager(int) __asm__("FUN_091bdb58");

class CEngineeringAccessPresCtrlBase {
public:
    virtual ~CEngineeringAccessPresCtrlBase();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();

private:
    int m_4[24];
};

class CEngineeringAccessPresCtrlBase100 {
public:
    virtual ~CEngineeringAccessPresCtrlBase100();
    virtual void vf01();

private:
    int m_4[3];
};

class CEngineeringAccessPresCtrl : public CEngineeringAccessPresCtrlBase, public CEngineeringAccessPresCtrlBase100 {
public:
    virtual ~CEngineeringAccessPresCtrl();
    void detachListener() __asm__("FUN_0891f478");

private:
    int m_116;
};

CEngineeringAccessPresCtrl::~CEngineeringAccessPresCtrl()
{
    detachListener();
    if (m_116)
        detachFromManager(g_09a5034c);
}
