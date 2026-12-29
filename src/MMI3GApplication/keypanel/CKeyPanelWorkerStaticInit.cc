/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_keypanelObject=0x085fd2dc _GLOBAL__I_keypanelObject=0x085fd2c0 _Z41__static_initialization_and_destruction_0ii=0x085fd238 _ZN15CKeypanelObjectC1EPKv=0x085fd144 _ZN15CKeypanelObjectD1Ev=0x085fd1ec keypanelObject=0x09ce2b64 keypanelObject2=0x09ce2b2c */
class CKeypanelObject {
public:
    CKeypanelObject(const void *);
    ~CKeypanelObject();

private:
    int m_data[14];
};

extern char x085fd238_1[] __asm__("s_0959bec8");

CKeypanelObject keypanelObject(x085fd238_1);
CKeypanelObject keypanelObject2(x085fd238_1);
