/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZTV23CASWDLFileAccessRequest=0x095c952c _ZN23CASWDLFileAccessRequestC1Eiiii=0x086d0314 */
#pragma interface

extern char g_hbEmptyString[] __asm__("d_09a31390");

void constructCHBString(int, int, int, int) __asm__("FUN_08078b38");
void initMemberAlpha(int) __asm__("FUN_086d02b0");

class CASWDLFileAccessRequest {
public:
    CASWDLFileAccessRequest(int b, int c, int d, int s0);
    virtual void vf0();

protected:
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
};

CASWDLFileAccessRequest::CASWDLFileAccessRequest(int b, int c, int d, int s0)
{
    m_4 = 1;
    m_8 = b;
    constructCHBString((int)&m_12, c, c, d);
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_16 = d;
    m_32 = s0;
    m_36 = (int)g_hbEmptyString;
    m_40 = (int)g_hbEmptyString;
    m_44 = (int)g_hbEmptyString;
    m_48 = (int)g_hbEmptyString;
    m_52 = (int)g_hbEmptyString;
    m_56 = (int)g_hbEmptyString;
    initMemberAlpha((int)this);
}
