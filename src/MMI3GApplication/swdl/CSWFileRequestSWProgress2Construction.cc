/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25CSWFileRequestSWProgress2=0x095c9114 _ZN11CSWProgressC2Ev=0x086c7710 _ZN25CSWFileRequestSWProgress2C1Ev=0x086cda0c */

#pragma interface

class CSWProgress {
public:
    CSWProgress();
    virtual ~CSWProgress();
};

class CSWFileRequestSWProgress2 : public CSWProgress {
public:
    CSWFileRequestSWProgress2();
    virtual ~CSWFileRequestSWProgress2();
};

CSWFileRequestSWProgress2::CSWFileRequestSWProgress2()
{
}
