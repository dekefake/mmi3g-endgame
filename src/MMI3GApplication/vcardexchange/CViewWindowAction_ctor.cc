/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CAdbActionC2EPv=0x088a0854 _ZN17CViewWindowActionC1EPviii=0x088a0944 _ZTV17CViewWindowAction=0x09691504 */
#pragma interface

class CAdbAction {
public:
    CAdbAction(void *owner);
    virtual void vf00();

    int m_4[2];
};

class CViewWindowAction : public CAdbAction {
public:
    CViewWindowAction(void *owner, int a, int b, int c);

private:
    int m_12;
    int m_16;
    int m_20;
};

CViewWindowAction::CViewWindowAction(void *owner, int a, int b, int c) : CAdbAction(owner), m_12(a), m_16(b), m_20(c)
{
}
