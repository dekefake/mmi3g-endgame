/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CTmcCustomBaseD2Ev=0x082691c8 _ZTV14CTmcSdtpRecord=0x0992467c _ZN14CTmcSdtpRecordD0Ev=0x08f34f68 _ZN14CTmcSdtpRecorddlEPv=0x082691b8 */

#pragma interface

class CTmcCustomBase {
public:
    virtual ~CTmcCustomBase();
};

class CTmcSdtpRecord : public CTmcCustomBase {
public:
    virtual ~CTmcSdtpRecord();
    void operator delete(void *p);
};
CTmcSdtpRecord::~CTmcSdtpRecord()
{
}
