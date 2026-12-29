/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN18CGLayerDescriptionD1Ev=0x09264380 _ZN15CGLayerAccessorD1Ev=0x092644ec */

class CLayerAccessorTarget;

class CGLayerAccessor {
public:
    ~CGLayerAccessor();
    void release() __asm__("FUN_092644ec");

    CLayerAccessorTarget *m_0;
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CGLayerDescription {
public:
    ~CGLayerDescription();

    int m_0[9];
    CHBSqlStringList m_36;
    int m_40[3];
    CHBSqlStringList m_52;
    int m_56[3];
    CHBSqlStringList m_68;
    int m_72[3];
    CHBSqlStringList m_84;
};

class CLayerAccessorTarget {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
};

CGLayerDescription::~CGLayerDescription()
{
}

void CGLayerAccessor::release()
{
    m_0->v5();
    m_0 = 0;
}
