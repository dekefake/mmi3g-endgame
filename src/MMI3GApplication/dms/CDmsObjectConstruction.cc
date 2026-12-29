/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CDmsObject=0x09489f00 _ZN10CDmsObjectD1Ev=0x08333520 _ZN10CDmsObjectD0Ev=0x08333538 _ZdlPv=0x0807e414 _ZN10CDmsObjectD2Ev=0x08333508 _ZTV11CDmsObject2=0x09489f48 _ZN11CDmsObject2D1Ev=0x0833356c _ZN11CDmsObject2D0Ev=0x08333584 _ZN11CDmsObject2D2Ev=0x08333554 */

#pragma interface

class CDmsObject {
public:
    virtual ~CDmsObject();
};

class CDmsObject2 {
public:
    virtual ~CDmsObject2();
};

CDmsObject::~CDmsObject()
{
}

CDmsObject2::~CDmsObject2()
{
}
