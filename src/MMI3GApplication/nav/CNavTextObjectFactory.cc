/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN14CNavTextObjectC1Ev=0x081b0b10 */

void *operator new(unsigned size) throw();

class CNavTextObject {
public:
    CNavTextObject();

private:
    int m_0[89];
};

CNavTextObject *createCNavTextObject() __asm__("FUN_0804ecbc");

CNavTextObject *createCNavTextObject()
{
    return new CNavTextObject;
}
