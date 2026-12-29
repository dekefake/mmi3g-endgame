/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CFeatureBuilderBaseBase=0x0986e090 _ZN27CFeatureBuilderBaseBaseBaseD2Ev=0x08e6f860 _ZN23CFeatureBuilderBaseBaseD1Ev=0x08e6a90c _ZN23CFeatureBuilderBaseBaseD0Ev=0x08e6a92c _ZdlPv=0x0807e414 _ZN23CFeatureBuilderBaseBaseD2Ev=0x08e5a6d0 */

#pragma interface

class CFeatureBuilderBaseBaseBase {
public:
    virtual ~CFeatureBuilderBaseBaseBase();
};

class CFeatureBuilderBaseBase : public CFeatureBuilderBaseBaseBase {
public:
    virtual ~CFeatureBuilderBaseBase();
};

CFeatureBuilderBaseBase::~CFeatureBuilderBaseBase()
{
}
