/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CRGLaneSignData2C1ERKS_=0x082bffd0 _ZN16CRGLaneSignData2aSERKS_=0x082bffa4 _ZTV16CRGLaneSignData2=0x09467204 */
#pragma interface

class CRGLaneSignData2 {
public:
    CRGLaneSignData2(const CRGLaneSignData2 &data);
    virtual ~CRGLaneSignData2();
    CRGLaneSignData2 &operator=(const CRGLaneSignData2 &data);
};

CRGLaneSignData2::CRGLaneSignData2(const CRGLaneSignData2 &data)
{
    *this = data;
}
