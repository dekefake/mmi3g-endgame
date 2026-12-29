/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CMapScaleRangeObject=0x0955bbfc _ZN24CMapScaleRangeObjectBaseD2Ev=0x08d331d8 _ZN20CMapScaleRangeObjectD1Ev=0x085578f0 _ZN20CMapScaleRangeObjectD0Ev=0x08557910 _ZdlPv=0x0807e414 */

#pragma interface

class CMapScaleRangeObjectBase {
public:
    virtual ~CMapScaleRangeObjectBase();
};

class CMapScaleRangeObject : public CMapScaleRangeObjectBase {
public:
    virtual ~CMapScaleRangeObject();
};

CMapScaleRangeObject::~CMapScaleRangeObject()
{
}
