/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CNavLocation.h"

CNavLocation &CNavLocation::append(const CNavLocation &location)
{
    for (int i = 0; i < location.size(); i++)
        append(location.at(i));
    return *this;
}

void CNavLocation::removeAll(int criterion)
{
    while (indexOf(criterion) >= 0) {
        int index = indexOf(criterion);
        removeRange(index, index);
    }
}
