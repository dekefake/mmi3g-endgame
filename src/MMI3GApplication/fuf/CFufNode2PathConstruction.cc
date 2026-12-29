/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CFufNode2Path=0x0986e8a0 _ZN14CNode2PathBaseD2Ev=0x08c7b75c _ZN13CFufNode2PathD1Ev=0x08e72dd8 _ZN13CFufNode2PathD0Ev=0x08e72eb4 _ZdlPv=0x0807e414 */

#pragma interface

class CNode2PathBase {
public:
    virtual ~CNode2PathBase();
};

class CFufNode2Path : public CNode2PathBase {
public:
    virtual ~CFufNode2Path();
    void release() __asm__("FUN_08c7b70c");
};

CFufNode2Path::~CFufNode2Path()
{
    release();
}
