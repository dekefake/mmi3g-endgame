/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN28CSDARSTmcDevLogDevCtrlObjectC1Ev=0x081b6800 */

void *operator new(unsigned size) throw();

class CSDARSTmcDevLogDevCtrlObject {
public:
    CSDARSTmcDevLogDevCtrlObject();

private:
    int m_0[65];
};

CSDARSTmcDevLogDevCtrlObject *createCSDARSTmcDevLogDevCtrlObject() __asm__("FUN_0804ed4c");

CSDARSTmcDevLogDevCtrlObject *createCSDARSTmcDevLogDevCtrlObject()
{
    return new CSDARSTmcDevLogDevCtrlObject;
}
