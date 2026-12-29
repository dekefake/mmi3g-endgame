/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CGTextureInitializer=0x09a017b0 _ZN20CGTextureInitializerC2Ev=0x092a60fc _ZN20CGTextureInitializerD2Ev=0x092a6114 _ZN17CGBrunnelRoadListC1Ev=0x092a61d0 */

#pragma interface

class CGBrunnelRoadList {
public:
    CGBrunnelRoadList();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CGTextureInitializer {
public:
    CGTextureInitializer();
    virtual ~CGTextureInitializer();
};

CGTextureInitializer::CGTextureInitializer()
{
}

CGTextureInitializer::~CGTextureInitializer()
{
}

CGBrunnelRoadList::CGBrunnelRoadList()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}
