/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CMapviewerGRJob5=0x09a0ed30 _ZN7CGGRJobD2Ev=0x0931f7ec _ZN16CMapviewerGRJob5D1Ev=0x09327d38 _ZN16CMapviewerGRJob5D0Ev=0x09327d58 _ZdlPv=0x0807e414 */

#pragma interface

class CGGRJob {
public:
    virtual ~CGGRJob();
};

class CMapviewerGRJob5 : public CGGRJob {
public:
    virtual ~CMapviewerGRJob5();
};

CMapviewerGRJob5::~CMapviewerGRJob5()
{
}
