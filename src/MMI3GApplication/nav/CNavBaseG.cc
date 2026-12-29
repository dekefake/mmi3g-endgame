/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CNavBaseGMember4C1Ev=0x08f4ac10 _ZN9CNavBaseGC1Ev=0x08f4ac24 _ZTV9CNavBaseG=0x09929f74 */

#pragma interface

struct CNavBaseGMember4 {
    CNavBaseGMember4();
    int m_0;
    int m_4;
};

class CNavBaseG {
public:
    CNavBaseG();
    virtual void vf0();

private:
    CNavBaseGMember4 m_4;
};

CNavBaseG::CNavBaseG()
{
}

CNavBaseGMember4::CNavBaseGMember4()
    : m_0(0), m_4(0)
{
}
