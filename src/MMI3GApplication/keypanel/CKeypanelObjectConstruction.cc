/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CKeypanelObject=0x0959beb8 _ZN19CMmeApiEventsObjectD2Ev=0x08f9cef0 _ZN15CKeypanelObjectD1Ev=0x085fd1ec _ZN15CKeypanelObjectD0Ev=0x085fd20c _ZdlPv=0x0807e414 */

#pragma interface

class CMmeApiEventsObject {
public:
    virtual ~CMmeApiEventsObject();
};

class CKeypanelObject : public CMmeApiEventsObject {
public:
    virtual ~CKeypanelObject();
};

CKeypanelObject::~CKeypanelObject()
{
}
