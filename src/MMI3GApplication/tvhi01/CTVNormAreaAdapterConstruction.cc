/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CTVNormAreaAdapter=0x0994f1a4 _ZN22CTVNormAreaAdapterBaseD2Ev=0x093a4e90 _ZN18CTVNormAreaAdapterD0Ev=0x08fa9820 _ZdlPv=0x0807e414 */

#pragma interface

class CTVNormAreaAdapterBase {
public:
    virtual ~CTVNormAreaAdapterBase();

    int m_4;
};

class CTVNormAreaAdapter : public CTVNormAreaAdapterBase {
public:
    virtual ~CTVNormAreaAdapter();

private:
    int m_8;
    int m_12;
    int m_16;
};

CTVNormAreaAdapter::~CTVNormAreaAdapter()
{
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
}
