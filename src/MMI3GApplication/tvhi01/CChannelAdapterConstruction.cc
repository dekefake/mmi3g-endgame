/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CChannelAdapter=0x0994f5e8 _ZN19CChannelAdapterBaseD2Ev=0x093a4fb0 _ZN15CChannelAdapterD0Ev=0x08fa9d24 _ZdlPv=0x0807e414 */

#pragma interface

class CChannelAdapterBase {
public:
    virtual ~CChannelAdapterBase();

    int m_4;
};

class CChannelAdapter : public CChannelAdapterBase {
public:
    virtual ~CChannelAdapter();

private:
    int m_8;
    int m_12;
};

CChannelAdapter::~CChannelAdapter()
{
    m_8 = 0;
    m_12 = 0;
}
