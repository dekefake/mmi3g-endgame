/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CNavPoiOption=0x09574e58 _ZN13CNavPoiOptionD1Ev=0x0859746c _ZN13CNavPoiOptionD0Ev=0x08597484 _ZdlPv=0x0807e414 _ZN13CNavPoiOptionD2Ev=0x08597454 */

#pragma interface

class CNavPoiOption {
public:
    virtual ~CNavPoiOption();
};

CNavPoiOption::~CNavPoiOption()
{
}
