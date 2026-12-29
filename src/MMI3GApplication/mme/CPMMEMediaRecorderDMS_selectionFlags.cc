/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CPMMEMediaRecorderDMS.h"


void CPMMEMediaRecorderDMS::getSelectionFlags(int &flags, const int &kind, const int &selected)
{
    int mask = 15;
    int index = -1;
    if (kind == 0) {
        mask &= selected;
        flags = mask;
        int all = mask;
        for (int i = 0; i < 7; i++)
            all = (all << 4) | mask;
        flags = all;
    } else {
        for (int i = 0; i < m_folders.size(); i++) {
            if (kind == selectionKind(m_folders[i].kind)) {
                index = i;
                break;
            }
        }
        int valid = index != -1 && index < 8;
        if (valid) {
            int shift = index * 4;
            flags &= ~(mask << shift);
            mask = selected;
            mask &= 15;
            flags |= mask << shift;
        }
    }
}
