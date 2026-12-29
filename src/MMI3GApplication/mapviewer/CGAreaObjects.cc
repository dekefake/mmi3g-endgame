/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CGTmcPointListC2ERKS_=0x08d14920 _ZN6CGAreaC1ERKS_=0x09261ec0 */

class CGTmcPointList {
public:
    CGTmcPointList(const CGTmcPointList &other);

    int m_0[5];
};

class CGArea : public CGTmcPointList {
public:
    CGArea(const CGArea &other);

private:
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

CGArea::CGArea(const CGArea &other)
    : CGTmcPointList(other)
{
    m_20 = other.m_20;
    m_24 = other.m_24;
    m_28 = other.m_28;
    m_32 = other.m_32;
}
