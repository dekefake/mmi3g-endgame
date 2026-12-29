/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CSPHIconrendererClientC1Ev=0x0855c1f0 _ZN26CSPHIconrendererClientBaseC2EPKc=0x0905e1e0 _ZTV22CSPHIconrendererClient=0x0955c35c */
#pragma interface

class CSPHIconrendererClientBase {
public:
    CSPHIconrendererClientBase(const char *);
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

    char m_unused4[12];
};

class CHBInterface {
public:
    virtual void vf00();
};

class CSPHIconrendererClient : public CSPHIconrendererClientBase, public CHBInterface {
public:
    CSPHIconrendererClient();
};

extern const char s_iconrendererImpl0[] __asm__("s_0955c69c");

CSPHIconrendererClient::CSPHIconrendererClient()
    : CSPHIconrendererClientBase(s_iconrendererImpl0)
{
}
