/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CBrowserSelectionBaseC2Ev=0x08f667dc _ZN21CBrowserBarConfigDataC1Ev=0x08f66902 */

class CBrowserBarConfigData {
public:
    CBrowserBarConfigData();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CBrowserSelectionBase {
public:
    CBrowserSelectionBase();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

CBrowserSelectionBase::CBrowserSelectionBase()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_32 = 0;
}

CBrowserBarConfigData::CBrowserBarConfigData()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}
