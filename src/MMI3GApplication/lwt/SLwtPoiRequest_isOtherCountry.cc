/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/nav -Isrc/MMI3GApplication/hb */
#include "CLwtPoiSearchResultBase.h"

int SLwtPoiRequest::isOtherCountry(const SLwtPoiRequest &other) const
{
    return m_country != other.m_country;
}
