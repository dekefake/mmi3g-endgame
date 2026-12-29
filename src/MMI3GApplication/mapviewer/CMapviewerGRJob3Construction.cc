/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CMapviewerGRJob3=0x09a0ec54 _ZN7CGGRJobD2Ev=0x0931f7ec _ZN16CMapviewerGRJob3D1Ev=0x093278b0 _ZN16CMapviewerGRJob3D0Ev=0x093278d0 _ZdlPv=0x0807e414 */

#pragma interface

class CGGRJob {
public:
    virtual ~CGGRJob();
};

class CMapviewerGRJob3 : public CGGRJob {
public:
    virtual ~CMapviewerGRJob3();
};

CMapviewerGRJob3::~CMapviewerGRJob3()
{
}
