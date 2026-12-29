/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CTerminalAdapter=0x0994e700 _ZN20CTerminalAdapterBaseD2Ev=0x093a4d70 _ZN16CTerminalAdapterD0Ev=0x08fa86c8 _ZdlPv=0x0807e414 */

#pragma interface

class CTerminalAdapterBase {
public:
    virtual ~CTerminalAdapterBase();

    int m_4;
};

class CTerminalAdapter : public CTerminalAdapterBase {
public:
    virtual ~CTerminalAdapter();

private:
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

CTerminalAdapter::~CTerminalAdapter()
{
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
}
