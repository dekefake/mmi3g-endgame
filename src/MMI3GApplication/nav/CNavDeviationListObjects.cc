/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CNavDeviationRequest=0x0986a0e4 _ZN20CNavDeviationRequestD0Ev=0x08e3dde8 _ZdlPv=0x0807e414 _ZTV17CNavDeviationList=0x0986a160 _ZN10CFufObjectD2Ev=0x08084bf8 _ZN17CNavDeviationListD1Ev=0x08e3ed6c _ZN17CNavDeviationListD0Ev=0x08e3ed9c _ZN17CNavDeviationListD2Ev=0x08e3ed3c */

#pragma interface

class CFufObject {
public:
    virtual ~CFufObject();
};

class CNavDeviationList : public CFufObject {
public:
    virtual ~CNavDeviationList();
    void clear() __asm__("FUN_08e3ed14");
};

class CNavDeviationRequest {
public:
    virtual ~CNavDeviationRequest();
};

CNavDeviationRequest::~CNavDeviationRequest()
{
}

CNavDeviationList::~CNavDeviationList()
{
    clear();
}
