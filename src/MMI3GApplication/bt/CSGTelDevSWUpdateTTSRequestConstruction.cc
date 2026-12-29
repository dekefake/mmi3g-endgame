/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV27CSGTelDevSWUpdateTTSRequest=0x095374f8 _ZN15CTTSRequestBaseD2Ev=0x084864d8 _ZN27CSGTelDevSWUpdateTTSRequestD1Ev=0x084bc0e0 */

#pragma interface

class CTTSRequestBase {
public:
    virtual ~CTTSRequestBase();
};

class CSGTelDevSWUpdateTTSRequest : public CTTSRequestBase {
public:
    virtual ~CSGTelDevSWUpdateTTSRequest();
};

CSGTelDevSWUpdateTTSRequest::~CSGTelDevSWUpdateTTSRequest()
{
}
