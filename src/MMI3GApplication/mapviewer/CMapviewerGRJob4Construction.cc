/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CMapviewerGRJob4=0x09a0ece4 _ZN7CGGRJobD2Ev=0x0931f7ec _ZN16CMapviewerGRJob4D1Ev=0x09327be4 _ZN16CMapviewerGRJob4D0Ev=0x09327c04 _ZdlPv=0x0807e414 */

#pragma interface

class CGGRJob {
public:
    virtual ~CGGRJob();
};

class CMapviewerGRJob4 : public CGGRJob {
public:
    virtual ~CMapviewerGRJob4();
};

CMapviewerGRJob4::~CMapviewerGRJob4()
{
}
