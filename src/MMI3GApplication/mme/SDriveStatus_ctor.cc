/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12SDriveStatusC1Ev=0x08f6f8b4 _ZTV12SDriveStatus=0x09931450 */
#pragma interface

struct SDriveStatus {
    virtual void vf00();
    SDriveStatus();

    int m_4;
    unsigned m_8;
};

SDriveStatus::SDriveStatus() : m_4(0), m_8(0x80000000)
{
}
