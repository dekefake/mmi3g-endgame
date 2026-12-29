/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CFeatureBuilderBase=0x0986d510 _ZN23CFeatureBuilderBaseBaseD2Ev=0x08e5a6d0 _ZN19CFeatureBuilderBaseD2Ev=0x08e5a6f0 */

#pragma interface

class CFeatureBuilderBaseBase {
public:
    virtual ~CFeatureBuilderBaseBase();
};

class CFeatureBuilderBase : public CFeatureBuilderBaseBase {
public:
    virtual ~CFeatureBuilderBase();
};

CFeatureBuilderBase::~CFeatureBuilderBase()
{
}
