/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CCOMConnectionObject=0x09806240 _ZN20CCOMConnectionObjectD2Ev=0x08c76eb8 */

#pragma interface

class CCOMConnectionObject {
public:
    virtual ~CCOMConnectionObject();
};

CCOMConnectionObject::~CCOMConnectionObject()
{
}
