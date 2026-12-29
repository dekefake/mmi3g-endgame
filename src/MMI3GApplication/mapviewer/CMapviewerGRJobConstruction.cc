/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CMapviewerGRJob=0x09a0ebb4 _ZN7CGGRJobD2Ev=0x0931f7ec _ZN15CMapviewerGRJobD1Ev=0x093275f8 _ZN15CMapviewerGRJobD0Ev=0x09327618 _ZdlPv=0x0807e414 */

#pragma interface

class CGGRJob {
public:
    virtual ~CGGRJob();
};

class CMapviewerGRJob : public CGGRJob {
public:
    virtual ~CMapviewerGRJob();
};

CMapviewerGRJob::~CMapviewerGRJob()
{
}
