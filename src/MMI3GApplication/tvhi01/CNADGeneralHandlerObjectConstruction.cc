/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CNADGeneralHandlerObject=0x0950e9d4 _ZN23CTelephonyDevCtrlObjectD2Ev=0x08416ac0 _ZN24CNADGeneralHandlerObjectD1Ev=0x084235fc _ZN24CNADGeneralHandlerObjectD0Ev=0x0842361c _ZdlPv=0x0807e414 */

#pragma interface

class CTelephonyDevCtrlObject {
public:
    virtual ~CTelephonyDevCtrlObject();
};

class CNADGeneralHandlerObject : public CTelephonyDevCtrlObject {
public:
    virtual ~CNADGeneralHandlerObject();
};

CNADGeneralHandlerObject::~CNADGeneralHandlerObject()
{
}
