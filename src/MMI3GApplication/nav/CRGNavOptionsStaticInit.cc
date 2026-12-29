/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_defaultOptions=0x0829c464 _GLOBAL__I_defaultOptions=0x0829c448 _Z41__static_initialization_and_destruction_0ii=0x0829c3d0 _ZN15CRGOptionAccessC1Ev=0x082d2048 _ZN15CRGOptionAccessD1Ev=0x082d2060 defaultOptions=0x09cafd0c rGOptionAccess=0x09cafd08 */
class CRGOptionList;

class CRGOptionAccess {
public:
    CRGOptionAccess();
    ~CRGOptionAccess();

private:
    int m_data;
};

CRGOptionList *optionList() __asm__("FUN_082c2810");

CRGOptionList *defaultOptions = optionList();
CRGOptionAccess rGOptionAccess;
