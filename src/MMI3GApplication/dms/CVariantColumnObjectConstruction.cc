/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CVariantColumnObject=0x0948967c _ZN20CVariantColumnObjectD1Ev=0x0832b2b0 _ZN20CVariantColumnObjectD0Ev=0x0832b2c8 _ZdlPv=0x0807e414 _ZN20CVariantColumnObjectD2Ev=0x0832b298 */

#pragma interface

class CVariantColumnObject {
public:
    virtual ~CVariantColumnObject();
};

CVariantColumnObject::~CVariantColumnObject()
{
}
