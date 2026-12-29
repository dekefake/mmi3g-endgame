/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CMostSyncResourceInfo=0x099847ec _ZN25CMostSyncResourceInfoBaseC2Ev=0x090433a4 _ZN11CHBByteListC1Ev=0x08085636 _ZN21CMostSyncResourceInfoC1Ev=0x0904a578 */

#pragma interface

class CHBByteList {
public:
    CHBByteList();

    int m_0;
};

class CMostSyncResourceInfoBase {
public:
    CMostSyncResourceInfoBase();
    virtual ~CMostSyncResourceInfoBase();

    int m_4;
};

class CMostSyncResourceInfo : public CMostSyncResourceInfoBase {
public:
    CMostSyncResourceInfo();
    virtual ~CMostSyncResourceInfo();
    void init(int value) __asm__("FUN_0904341c");

private:
    CHBByteList m_8;
    int m_12[3];
    signed char m_24;
};

CMostSyncResourceInfo::CMostSyncResourceInfo()
{
    m_24 = -86;
    init(1);
}
