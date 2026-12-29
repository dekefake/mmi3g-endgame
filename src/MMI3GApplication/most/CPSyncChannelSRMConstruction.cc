/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CPSyncChannelSRM=0x095e00d4 _ZN16CSyncChannelBaseD2Ev=0x09042d60 _ZN16CPSyncChannelSRMD1Ev=0x0874adb4 _ZN16CPSyncChannelSRMD0Ev=0x0874ade4 _ZdlPv=0x0807e414 */

#pragma interface

class CSyncJobTable;

class CSyncChannelBase {
public:
    virtual ~CSyncChannelBase();
    void removeJobs(CSyncJobTable *jobs) __asm__("FUN_09042c44");

    int m_4[14];
};

class CPSyncChannelSRM : public CSyncChannelBase {
public:
    virtual ~CPSyncChannelSRM();

private:
    CSyncJobTable *m_60;
};

CPSyncChannelSRM::~CPSyncChannelSRM()
{
    removeJobs(m_60);
}
