/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CAccessorRequestObject=0x09a14e90 _ZN29CAccessorRequestInternalEventC2Ev=0x09356dcc _ZN22CAccessorRequestObjectC1Ev=0x09356e28 */

#pragma interface

class CAccessorRequestInternalEvent {
public:
    CAccessorRequestInternalEvent();
    virtual ~CAccessorRequestInternalEvent();
};

class CAccessorRequestObject : public CAccessorRequestInternalEvent {
public:
    CAccessorRequestObject();
    virtual ~CAccessorRequestObject();
};

CAccessorRequestObject::CAccessorRequestObject()
{
}
