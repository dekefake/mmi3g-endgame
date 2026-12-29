/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CFeatureRefObject=0x0986d490 _ZN21CFeatureRefObjectBaseC2Ev=0x09244d68 _ZN17CFeatureRefObjectC1Ev=0x08e5a1c0 */

#pragma interface

class CFeatureRefObjectBase {
public:
    CFeatureRefObjectBase();
    virtual ~CFeatureRefObjectBase();
};

class CFeatureRefObject : public CFeatureRefObjectBase {
public:
    CFeatureRefObject();
    virtual ~CFeatureRefObject();
};

CFeatureRefObject::CFeatureRefObject()
{
}
