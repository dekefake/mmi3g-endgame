/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CBthsPhoneBook.h"

unsigned SABViewEntry::storageType() const
{
    return m_storageType;
}
