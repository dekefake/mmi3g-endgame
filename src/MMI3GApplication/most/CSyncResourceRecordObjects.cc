/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CSyncResourceRecord=0x09982e5c _ZN19CSyncResourceRecordD1Ev=0x0904541c _ZN19CSyncResourceRecordD0Ev=0x09045434 _ZdlPv=0x0807e414 */

#pragma interface

class CSyncResourceRecord {
public:
    virtual ~CSyncResourceRecord();
};

CSyncResourceRecord::~CSyncResourceRecord()
{
}
