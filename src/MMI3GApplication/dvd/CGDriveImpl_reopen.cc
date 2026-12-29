/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGDriveImpl.h"

void restartLoader(void *loader) __asm__("FUN_083cb910");
void notifyDriveError(CGDriveIf *drive, const int &type, const int &reason) __asm__("FUN_083cb028");

struct SDriveState {
    int m_0[2];
    int m_interface[77];
    int m_loader[33];
    int m_state;
};

void CGDriveImpl::reopen()
{
    SDriveState *drive = (SDriveState *)this;
    drive->m_state = 2;
    notifyDriveError((CGDriveIf *)drive->m_interface, 1, 2);
    restartLoader(drive->m_loader);
}
