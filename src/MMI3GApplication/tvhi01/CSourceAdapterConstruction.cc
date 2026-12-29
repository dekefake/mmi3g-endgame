/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CSourceAdapter=0x0994ed90 _ZN18CSourceAdapterBaseD2Ev=0x093a4e00 _ZN14CSourceAdapterD0Ev=0x08fa9134 _ZdlPv=0x0807e414 */

#pragma interface

class CSourceAdapterBase {
public:
    virtual ~CSourceAdapterBase();

    int m_4;
};

class CSourceAdapter : public CSourceAdapterBase {
public:
    virtual ~CSourceAdapter();

private:
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

CSourceAdapter::~CSourceAdapter()
{
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
}
