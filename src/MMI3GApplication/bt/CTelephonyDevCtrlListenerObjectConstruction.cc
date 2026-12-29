/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV31CTelephonyDevCtrlListenerObject=0x0970a130 _ZN35CTelephonyDevCtrlListenerObjectBaseD2Ev=0x092182c0 _ZN31CTelephonyDevCtrlListenerObjectD1Ev=0x089836c8 _ZN31CTelephonyDevCtrlListenerObjectD0Ev=0x0899c7f4 _ZdlPv=0x0807e414 */

#pragma interface

class CTelephonyDevCtrlListenerObjectBase {
public:
    virtual ~CTelephonyDevCtrlListenerObjectBase();
};

class CTelephonyDevCtrlListenerObject : public CTelephonyDevCtrlListenerObjectBase {
public:
    virtual ~CTelephonyDevCtrlListenerObject();
};

CTelephonyDevCtrlListenerObject::~CTelephonyDevCtrlListenerObject()
{
}
