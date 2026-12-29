/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12SDriveStatusC1ERKS_=0x08f6f90c _ZTV12SDriveStatus=0x09931450 */
#pragma interface

struct SDriveStatus {
    SDriveStatus(const SDriveStatus &other);
    virtual void vf08();

    int m_4;
    int m_8;
};

SDriveStatus::SDriveStatus(const SDriveStatus &other) : m_4(other.m_4), m_8(other.m_8)
{
}
