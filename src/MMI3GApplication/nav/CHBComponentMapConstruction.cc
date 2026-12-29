/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9SNavItem1C1Ev=0x08052d14 _ZN17CComponentMapBaseD2Ev=0x08052d48 _ZN15CHBComponentMapD1Ev=0x08052d60 */

class CComponentMapBase {
public:
    ~CComponentMapBase();

    int m_0;
};

class CHBComponentMap : public CComponentMapBase {
public:
    ~CHBComponentMap();
};

class SNavItem1 {
public:
    SNavItem1();

    int m_0;
    int m_4;
};

SNavItem1::SNavItem1()
{
    m_0 = 0;
    m_4 = 0;
}

CHBComponentMap::~CHBComponentMap()
{
}
