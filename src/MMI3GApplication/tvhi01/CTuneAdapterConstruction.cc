/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CTuneAdapter=0x099501b0 _ZN16CTuneAdapterBaseD2Ev=0x093a5160 _ZN12CTuneAdapterD0Ev=0x08fab240 _ZdlPv=0x0807e414 */

#pragma interface

class CTuneAdapterBase {
public:
    virtual ~CTuneAdapterBase();

    int m_4;
};

class CTuneAdapter : public CTuneAdapterBase {
public:
    virtual ~CTuneAdapter();

private:
    int m_8;
    int m_12;
    int m_16;
};

CTuneAdapter::~CTuneAdapter()
{
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
}
