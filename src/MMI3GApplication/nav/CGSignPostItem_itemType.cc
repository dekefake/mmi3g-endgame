/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGSignPostItem.h"

ESignPostItemType CGSignPostItem::itemType() const
{
    if (roadType() != RT_Undefined)
        return SPIT_StreetName;
    if (!normalInfo().isEmpty())
        return SPIT_NormalSignPostInfo;
    if (!exitNumber().isEmpty())
        return SPIT_ExitSign;
    return SPIT_Unknown;
}
