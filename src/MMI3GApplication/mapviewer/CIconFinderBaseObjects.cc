/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CIconFinderBase=0x09831db4 _ZN15CIconFinderBaseD1Ev=0x08d1da80 _ZN15CIconFinderBaseD0Ev=0x08d1da98 _ZdlPv=0x0807e414 _ZN15CIconFinderBaseD2Ev=0x08d1da50 */

#pragma interface

class CIconFinderBase {
public:
    virtual ~CIconFinderBase();
};

CIconFinderBase::~CIconFinderBase()
{
}
