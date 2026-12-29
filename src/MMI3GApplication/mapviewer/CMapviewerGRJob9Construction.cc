/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CMapviewerGRJob9=0x09a0f014 _ZN7CGGRJobD2Ev=0x0931f7ec _ZN16CMapviewerGRJob9D1Ev=0x09328a80 _ZN16CMapviewerGRJob9D0Ev=0x09328aa0 _ZdlPv=0x0807e414 */

#pragma interface

class CGGRJob {
public:
    virtual ~CGGRJob();
};

class CMapviewerGRJob9 : public CGGRJob {
public:
    virtual ~CMapviewerGRJob9();
};

CMapviewerGRJob9::~CMapviewerGRJob9()
{
}
