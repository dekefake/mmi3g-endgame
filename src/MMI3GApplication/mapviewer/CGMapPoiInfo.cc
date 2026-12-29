/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN9CGMapAreaC1ERK10CGMapPointS2_=0x080bc2a0 _ZN12CGMapPoiInfoC1Ev=0x08114978 _ZN9CHBStringC1EPKc=0x08078040 */
#include "CGMapPosInfoCollector.h"

extern const char s_empty[] __asm__("s_093e9c58");
CGMapPoiInfo::CGMapPoiInfo()
    : m_type(9), m_name(s_empty), m_street(s_empty), m_town(s_empty), m_country(s_empty), m_brand(s_empty), m_description(s_empty),
      m_category(0), m_iconId(0), m_objectId(0), m_44(0), m_longitude(0), m_latitude(0), m_56(0), m_60(0), m_routeIndex(-1),
      m_area(CGMapPoint(0, 0), CGMapPoint(0, 0)), m_isSelected(0)
{
}
