/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CMapviewerGRJob8=0x09a0ee24 _ZN7CGGRJobD2Ev=0x0931f7ec _ZN16CMapviewerGRJob8D1Ev=0x093281ac _ZN16CMapviewerGRJob8D0Ev=0x093281cc _ZdlPv=0x0807e414 */

#pragma interface

class CGGRJob {
public:
    virtual ~CGGRJob();
};

class CMapviewerGRJob8 : public CGGRJob {
public:
    virtual ~CMapviewerGRJob8();
};

CMapviewerGRJob8::~CMapviewerGRJob8()
{
}
