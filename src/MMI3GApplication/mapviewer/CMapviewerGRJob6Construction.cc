/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CMapviewerGRJob6=0x09a0ed7c _ZN7CGGRJobD2Ev=0x0931f7ec _ZN16CMapviewerGRJob6D1Ev=0x09327e9c _ZN16CMapviewerGRJob6D0Ev=0x09327ebc _ZdlPv=0x0807e414 */

#pragma interface

class CGGRJob {
public:
    virtual ~CGGRJob();
};

class CMapviewerGRJob6 : public CGGRJob {
public:
    virtual ~CMapviewerGRJob6();
};

CMapviewerGRJob6::~CMapviewerGRJob6()
{
}
