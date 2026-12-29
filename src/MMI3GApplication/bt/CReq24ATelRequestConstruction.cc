/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CReq24ATelRequest=0x09524484 _ZN15CTelRequestBaseD2Ev=0x08492ef0 _ZN17CReq24ATelRequestD1Ev=0x0849300c _ZN17CReq24ATelRequestD0Ev=0x08492fe0 _ZdlPv=0x0807e414 */

#pragma interface

class CTelRequestBase {
public:
    virtual ~CTelRequestBase();
};

class CReq24ATelRequest : public CTelRequestBase {
public:
    virtual ~CReq24ATelRequest();
};

CReq24ATelRequest::~CReq24ATelRequest()
{
}
