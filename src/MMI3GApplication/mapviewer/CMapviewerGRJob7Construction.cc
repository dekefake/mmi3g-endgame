/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CMapviewerGRJob7=0x09a0edd0 _ZN7CGGRJobD2Ev=0x0931f7ec _ZN16CMapviewerGRJob7D1Ev=0x0932801c _ZN16CMapviewerGRJob7D0Ev=0x0932803c _ZdlPv=0x0807e414 */

#pragma interface

class CGGRJob {
public:
    virtual ~CGGRJob();
};

class CMapviewerGRJob7 : public CGGRJob {
public:
    virtual ~CMapviewerGRJob7();
};

CMapviewerGRJob7::~CMapviewerGRJob7()
{
}
