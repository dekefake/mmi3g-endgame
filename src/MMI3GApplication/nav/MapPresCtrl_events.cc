/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "MapPresCtrl.h"

void MapPresCtrl::onLocationsChange(const CLocationsChange &change)
{
    const CChangedProperty &property = change.property();
    switch (property.m_source) {
    case 0:
        onRouteBrowserUpdate(property.m_routeBrowserChange);
        break;
    case 1:
        onLocationsUpdate(property.m_locationsChange);
        break;
    }
}
