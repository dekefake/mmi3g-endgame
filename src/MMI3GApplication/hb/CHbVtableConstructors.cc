/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CNavRouteAttribute=0x0948a870 _ZN18CNavRouteAttributeC1Ev=0x08336920 */
#pragma interface

extern char g_hbEmptyString[] __asm__("d_09a31390");

class CNavRouteAttribute {
public:
    CNavRouteAttribute();
    virtual void vf0();

protected:
    int m_4;
    int m_8;
};

CNavRouteAttribute::CNavRouteAttribute()
{
    m_4 = 0;
    m_8 = (int)g_hbEmptyString;
}
