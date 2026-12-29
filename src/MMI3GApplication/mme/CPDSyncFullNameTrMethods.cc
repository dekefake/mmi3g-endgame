/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CPDSyncFullNameTr {
public:
    const CHBString &getFullName() const __asm__("FUN_08793940");

    int m_0[7];
    CHBString m_fullName;
};

class CPDSyncRatingTr {
public:
    int getRating() const __asm__("FUN_08793882");

    int m_0[7];
    int m_rating;
};

int CPDSyncRatingTr::getRating() const
{
    return m_rating;
}

const CHBString &CPDSyncFullNameTr::getFullName() const
{
    return m_fullName;
}
