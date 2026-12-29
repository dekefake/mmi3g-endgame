/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CIconFinderBase=0x09831db4 _ZN15CIconFinderBaseD2Ev=0x08d1da68 */

#pragma interface

class CIconFinderBase {
public:
    virtual ~CIconFinderBase();
};

CIconFinderBase::~CIconFinderBase()
{
}
