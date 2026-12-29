/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CEpgAdapter=0x0994dfc8 _ZN15CEpgAdapterBaseD2Ev=0x093a4ce0 _ZN11CEpgAdapterD0Ev=0x08fa7684 _ZdlPv=0x0807e414 */

#pragma interface

class CEpgAdapterBase {
public:
    virtual ~CEpgAdapterBase();

    int m_4;
};

class CEpgAdapter : public CEpgAdapterBase {
public:
    virtual ~CEpgAdapter();

private:
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

CEpgAdapter::~CEpgAdapter()
{
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
}
