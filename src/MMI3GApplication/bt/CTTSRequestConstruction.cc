/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CTTSRequestBase=0x09521cec _ZN15CTTSRequestBaseD2Ev=0x084864d8 _ZTV11CTTSRequest=0x09521cdc _ZN11CTTSRequestC1Ei=0x08486524 */

#pragma interface

class CTTSRequest {
public:
    CTTSRequest(int value);
    virtual ~CTTSRequest();

    int m_4;
};

class CTTSRequestBase {
public:
    virtual ~CTTSRequestBase();
};

CTTSRequestBase::~CTTSRequestBase()
{
}

CTTSRequest::CTTSRequest(int value)
{
    m_4 = value;
}
