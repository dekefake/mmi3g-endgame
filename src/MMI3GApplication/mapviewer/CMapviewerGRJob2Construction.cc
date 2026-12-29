/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CMapviewerGRJob2=0x09a0ec04 _ZN7CGGRJobD2Ev=0x0931f7ec _ZN16CMapviewerGRJob2D1Ev=0x09327750 _ZN16CMapviewerGRJob2D0Ev=0x09327770 _ZdlPv=0x0807e414 */

#pragma interface

class CGGRJob {
public:
    virtual ~CGGRJob();
};

class CMapviewerGRJob2 : public CGGRJob {
public:
    virtual ~CMapviewerGRJob2();
};

CMapviewerGRJob2::~CMapviewerGRJob2()
{
}
