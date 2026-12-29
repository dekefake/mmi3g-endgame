/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN19CNavLocationDetailsC1ERK12CNavLocationRK9CHBString=0x08345384 _ZN12CNavLocationC1ERKS_=0x08343194 _ZN17CNavLocationEntryD1Ev=0x08340920 _ZN17CNavLocationEntryC1Ev=0x08340884 _ZN7CHBListI22CGMapTransformedObjectE5clearEv=0x0811f09c _ZN7CHBListI22CGMapTransformedObjectE7reserveEi=0x0811ed10 _ZN7CHBListI22CGMapTransformedObjectE6removeEii=0x0811efac _ZN7CHBListI22CGMapTransformedObjectE6insertEiiPKS0_=0x0811d9fc _ZN7CHBListI22CGMapTransformedObjectE6appendERKS0_=0x0811db6c _ZN7CHBListI22CGMapTransformedObjectEixEi=0x0811e744 _ZN22CGMapTransformedObjectD1Ev=0x0811233c _ZN22CGMapTransformedObjectC1ERK19CNavLocationDetails=0x08d677ec _ZN22CGMapTransformedObjectC1Ev=0x08d67868 _ZN12CNavSignpostD1Ev=0x08052a70 _ZN12CNavSignpostC1Ev=0x08340e70 _ZN7CHBListI12CGMapPoiInfoE6appendERKS0_=0x081205ec _ZNK7CHBListI12CGMapPoiInfoEixEi=0x08114430 _ZN7CHBListI12CGMapPoiInfoEixEi=0x08114348 _ZN12CGMapPoiInfoD1Ev=0x08110c84 _ZN12CGMapPoiInfoC1Ev=0x08114978 _ZN19CNavLocationDetailsD1Ev=0x08112304 _ZN16CGMapGeoPositionC1ERK13CGMapPosition=0x08d6654c _ZN12CNavLocationD1Ev=0x080ff20c _ZN12CNavLocationC1Ev=0x08343ed8 _ZN15CNavGeoPositionD1Ev=0x0834043a _ZN15CNavGeoPositionC1Ev=0x08340410 _ZN16CGMapGeoPositionC1Ev=0x08d66538 _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringC1EPKc=0x08078040 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CGMapPosInfoCollector.h"

extern const char s_cGMapPosInfoCollectorShowLD[] __asm__("s_093eb71c");
extern const char s_position[] __asm__("s_093eb744");
extern const char s_critXXData[] __asm__("s_093eb754");
extern const char s_critXXDataType[] __asm__("s_093eb774");
extern const char s_format[] __asm__("s_093eb798");
extern const char s_improvePreconfiguredPoiLD[] __asm__("s_093eb854");
extern const char s_improvePreconfiguredLocation[] __asm__("s_093eb870");
extern const char s_empty[] __asm__("s_093eb890");
extern const char s_mMapPositionInfoListIs[] __asm__("s_093eb894");
extern const char s_object[] __asm__("s_093eb8b0");
extern const CHBTraceInfo traceCGMapPosInfoCollectorInfo __asm__("d_09a6cd98");
extern const CHBTraceInfo traceCGMapPosInfoCollectorTransformed __asm__("d_09a6cda4");
extern const CHBTraceInfo traceCGMapPosInfoCollectorStart __asm__("d_09a6cdb0");
extern const char s_transformedListCount[] __asm__("s_093eb7b8");
extern const char s_transformedListItem[] __asm__("s_093eb7f0");
extern const char s_transformedListLocation[] __asm__("s_093eb808");
extern const char s_transformedListDetails[] __asm__("s_093eb81c");
extern const char s_transformedListId[] __asm__("s_093eb830");

void CGMapPosInfoCollector::showLocation(const CNavLocation &location, const char *title)
{
    CHBTrace trace(&traceCGMapPosInfoCollectorInfo);
    CNavLocationEntry entry;
    if (trace.isEnabled(8)) {
        trace.info(s_cGMapPosInfoCollectorShowLD, title);
        for (int i = 0; i < location.size(); i++) {
            entry = location.at(i);
            switch (entry.format()) {
            case 18:
                trace.info(s_position, entry.position().toString().c_str());
                break;
            case 1:
                trace.info(s_critXXData, i, entry.criterion(), entry.text().c_str());
                break;
            default:
                trace.info(s_critXXDataType, i, entry.criterion(), entry.format());
                break;
            }
        }
    }
}

CNavLocation CGMapPosInfoCollector::requestLocation(int longitude, int latitude, int type, CHBString name)
{
    CNavLocation location;
    CNavLocation result;
    CGMapGeoPosition position;
    position.assign(CGMapPosition(longitude, latitude));
    location.setPosition(124, position.toNavPosition());
    if (name.size() != -1 && type != 0) {
        toLowerCase(name);
        location.setText(type, name);
    }
    result = location;
    if (m_radius) {
        CHBString radius;
        radius.format(s_format, m_radius);
        location.setText(123, radius);
    }
    m_proxy->requestLI_GetLocationDescriptionTransform(&m_listener, location);
    return result;
}

int CGMapPosInfoCollector::requestVicinityDescription()
{
    CHBString street;
    CGMapTransformedObject object;
    int isRequested = 0;
    for (int i = m_index; i < m_objects.count(); i++) {
        object = m_objects[i];
        CNavLocation location(object.m_details.location());
        if (object.m_type == 0 && location.street(street) == 1) {
            isRequested = 1;
            m_proxy->requestLI_GetVicinityDescription(&m_listener, location, 1, 0);
            m_index = i;
            break;
        }
    }
    return isRequested;
}

int CGMapPosInfoCollector::requestCountryAbbreviation()
{
    CGMapTransformedObject object;
    int isRequested = 0;
    for (int i = m_index; i < m_objects.count(); i++) {
        object = m_objects[m_index];
        if (object.m_type == 0) {
            CHBString country;
            if (object.m_details.location().country(country) == 1) {
                isRequested = 1;
                m_proxy->requestETC_CountryAbbreviation(&m_listener, country);
                m_index = i;
                break;
            }
        }
    }
    return isRequested;
}

void CGMapPosInfoCollector::improvePreconfiguredPoi(const CNavLocation &poi)
{
    CGMapTransformedObject object;
    CNavGeoPosition position;
    CNavLocation location(poi);
    CNavLocationEntry entry;
    showLocation(poi, s_improvePreconfiguredPoiLD);
    if (m_objects.count() > 0 && !poi.isEmpty()) {
        object = lastOf(m_objects);
        removeLast(m_objects);
        location.remove(8);
        location.remove(123);
        location.remove(258);
        location.remove(259);
        location.remove(4096);
        location.remove(4097);
        location.remove(283);
        location.remove(282);
        location.remove(121);
        location.remove(6);
        object.m_details.setLocation(location);
        object.m_details.setDetails(poi);
        m_objects.append(object);
        object = lastOf(m_objects);
    }
}

void CGMapPosInfoCollector::improvePreconfiguredLocation(const CNavLocation &original)
{
    CGMapTransformedObject object;
    CNavLocation location(original);
    CNavGeoPosition position;
    showLocation(original, s_improvePreconfiguredLocation);
    if (m_objects.count() > 0 && original.position(124, position) == 1) {
        object = lastOf(m_objects);
        removeLast(m_objects);
        location.remove(121);
        if (!object.m_details.location().contains(3)) {
            int index = location.indexOf(3) + 1;
            if (index < location.size() && location.entries()[index].criterion() == 127)
                location.removeAt(index);
            location.remove(3);
        } else if (object.m_details.location().contains(3) == 1) {
            location.setText(5, CHBString());
        }
        object.m_details.setLocation(location);
        object.m_details.setDetails(CNavLocation());
        m_objects.append(object);
    }
}

void CGMapPosInfoCollector::appendObjects()
{
    CGMapTransformedObject object;
    for (int i = 0; i < m_selection.m_objects.count(); i++) {
        if (m_selection.m_objects[i].m_type == 0 || m_selection.m_objects[i].m_type == 7 || m_selection.m_objects[i].m_type == 6) {
            object = m_selection.m_objects[i];
            m_objects.append(object);
        }
    }
}

void CGMapPosInfoCollector::handleCountryAbbreviation()
{
    CGMapTransformedObject object;
    int state = m_proxy->m_requestState;
    if (m_proxy->m_error == 0) {
        if (state == 2) {
            CNavLocation location;
            object = m_objects[m_index];
            location = object.m_details.location();
            m_objects.remove(m_index, m_index);
            location.setCountryAbbreviation(m_proxy->m_countryAbbreviation);
            object.m_details.setLocation(location);
            m_objects.insert(m_index, 1, &object);
            m_index++;
        }
    }
    if (!requestCountryAbbreviation()) {
        m_index = 0;
        m_notifier.notify(1);
    }
}

void CGMapPosInfoCollector::handleVicinityDescription()
{
    CGMapTransformedObject object;
    int state = m_proxy->m_requestState;
    if (m_proxy->m_error == 0) {
        if (state == 2) {
            object = m_objects[m_index];
            m_objects.remove(m_index, m_index);
            int signpostState = m_proxy->m_signpostState;
            object.m_signpost = m_proxy->m_signpost;
            if (signpostState != 2)
                object.m_signpost = CNavSignpost();
            m_objects.insert(m_index, 1, &object);
            m_index++;
        }
    }
    if (!requestVicinityDescription())
        m_notifier.notify(3);
}

int CGMapPosInfoCollector::requestDetails()
{
    int isRequested = 0;
    CGMapPoiInfo info;
    CGMapTransformedObject object;
    CNavLocation location;
    for (unsigned char i = m_index; i < m_selection.m_objects.count(); i++) {
        info = m_selection.m_objects[i];
        if (info.isUnnamed()) {
            object = info;
            m_objects.append(object);
            if (info.m_name.length() != 0) {
                CGMapGeoPosition position = CGMapPosition(info.m_longitude, info.m_latitude);
                location.setPosition(124, position.toNavPosition());
                location.setText(info.m_category + 1281, info.m_name);
                m_proxy->requestLI_GetDetails(&m_listener, location);
                isRequested = 1;
                m_index = i + 1;
                break;
            }
        }
    }
    return isRequested;
}

void CGMapPosInfoCollector::handleDetails()
{
    if (m_proxy->m_error == 0)
        improvePreconfiguredPoi(m_proxy->m_location);
    else
        improvePreconfiguredPoi(CNavLocation());
    if (!requestDetails()) {
        m_index = 0;
        m_notifier.notify(2);
    }
}

int CGMapPosInfoCollector::requestLocationOf(int type)
{
    CGMapPoiInfo info;
    CGMapTransformedObject object;
    CNavLocation location;
    int isRequested = 0;
    for (unsigned char i = m_index; i < m_selection.m_objects.count(); i++) {
        info = m_selection.m_objects[i];
        if (type == info.m_type) {
            object = info;
            m_objects.append(object);
            requestLocation(info.m_longitude, info.m_latitude, 0, CHBString());
            m_index = i + 1;
            isRequested = 1;
            break;
        }
    }
    return isRequested;
}

void CGMapPosInfoCollector::handleLocation()
{
    CGMapPoiInfo info;
    CGMapTransformedObject object;
    int i = 0;
    if (m_state == 1) {
        if (m_proxy->m_error == 0)
            improvePreconfiguredLocation(m_proxy->m_location);
        else
            improvePreconfiguredLocation(CNavLocation());
        CGMapCoordinates position;
        CHBString name;
        int type = 0;
        for (i = m_index; i < m_selection.m_objects.count(); i++) {
            info = m_selection.m_objects[i];
            if (info.m_type == 1 && m_isDestinationFound == 1) {
                {
                    position.m_longitude = m_selection.m_objects[i].m_longitude;
                    position.m_latitude = m_selection.m_objects[i].m_latitude;
                    type = 3;
                    const CHBString &text = m_selection.m_objects[i].m_name;
                    name = text;
                    break;
                }
            } else if (info.m_type == 2 && m_isDestinationFound == 0) {
                {
                    position.m_longitude = m_selection.m_position.m_x;
                    position.m_latitude = m_selection.m_position.m_y;
                    type = 2;
                    const CHBString &text = m_selection.m_objects[i].m_name;
                    name = text;
                    break;
                }
            }
        }
        if (m_selection.m_objects.count() == i) {
            m_state = 3;
            m_index = 0;
        } else {
            if (position.m_longitude == 0 && position.m_latitude == 0) {
                position.m_longitude = m_selection.m_position.m_x;
                position.m_latitude = m_selection.m_position.m_y;
            }
            object.m_details.setLocation(requestLocation(position.longitude(), position.latitude(), type, name));
            object = info;
            m_objects.append(object);
            m_index = i + 1;
        }
    }
    if (m_state == 3) {
        if (m_selection.m_objects.count() != i) {
            if (m_proxy->m_error == 0)
                improvePreconfiguredLocation(m_proxy->m_location);
            else
                improvePreconfiguredLocation(CNavLocation());
        }
        if (!requestLocationOf(6)) {
            m_state = 0;
            m_index = 0;
            m_notifier.notify(0);
        }
    }
}

void CGMapPosInfoCollector::appendNamedObjects()
{
    CGMapTransformedObject object;
    CGMapPoiInfo info;
    for (unsigned short i = 0; i < m_selection.m_objects.count(); i++) {
        info = m_selection.m_objects[i];
        if (info.isListed()) {
            object = info;
            m_objects.append(object);
            if (object.m_type == 7 && object.m_name.length() == 0)
                removeLast(m_objects);
        }
    }
}

void CGMapPosInfoCollector::appendRouteObjects()
{
    int count = m_objects.count();
    int townIndex = -1;
    CGMapPoiInfo info;
    CNavLocation location;
    int i;
    for (i = 0; i < m_selection.m_objects.count(); i++) {
        info = m_selection.m_objects[i];
        if (info.m_type == 2) {
            townIndex = i;
            break;
        }
    }
    for (i = 0; i < m_selection.m_objects.count(); i++) {
        info = m_selection.m_objects[i];
        if (info.m_type == 1) {
            if (info.m_longitude == 0 && info.m_latitude == 0)
                location.setPosition(124, toGeoPosition(CGMapPosition(m_selection.m_position.m_x, m_selection.m_position.m_y)));
            else
                location.setPosition(124, toGeoPosition(CGMapPosition(info.m_longitude, info.m_latitude)));
            if (townIndex != -1)
                location.setTown(m_selection.m_objects[townIndex].m_name);
            location.setStreet(info.m_name);
            m_objects.append(CGMapTransformedObject(CNavLocationDetails(location, CHBString(s_empty))));
            location.clear();
        }
    }
    if (count == m_objects.count()) {
        if (townIndex != -1) {
            info = m_selection.m_objects[townIndex];
            if (info.m_longitude == 0 && info.m_latitude == 0)
                location.setPosition(124, toGeoPosition(CGMapPosition(m_selection.m_position.m_x, m_selection.m_position.m_y)));
            else
                location.setPosition(124, toGeoPosition(CGMapPosition(info.m_longitude, info.m_latitude)));
            location.setTown(info.m_name);
        } else {
            location.setPosition(124, toGeoPosition(CGMapPosition(m_selection.m_position.m_x, m_selection.m_position.m_y)));
        }
        m_objects.append(CGMapTransformedObject(CNavLocationDetails(location, CHBString(s_empty))));
    }
}

void CGMapPosInfoCollector::requestPositionInfo(const int &radius)
{
    CGMapCoordinates position;
    CHBString name;
    int type = 0;
    CGMapPoiInfo info;
    CGMapTransformedObject object;
    int i = 0;
    m_radius = radius;
    for (; i < m_selection.m_objects.count(); i++) {
        info = m_selection.m_objects[i];
        position.m_longitude = m_selection.m_objects[i].m_longitude;
        position.m_latitude = m_selection.m_objects[i].m_latitude;
        if (info.m_type == 1) {
            m_index = i + 1;
            name = info.m_name;
            object = info;
            m_isDestinationFound = 1;
            type = 3;
            break;
        }
        int isTown = info.m_type == 2;
        int isTownNeeded = type != 2;
        if (isTown & isTownNeeded) {
            m_index = i + 1;
            name = info.m_name;
            object = info;
            type = 2;
        }
    }
    if (position.m_longitude == 0 && position.m_latitude == 0) {
        position.m_longitude = m_selection.m_position.m_x;
        position.m_latitude = m_selection.m_position.m_y;
    }
    object.m_details.setLocation(requestLocation(position.longitude(), position.latitude(), type, name));
    object.m_type = 0;
    m_objects.append(object);
    m_state = 1;
}

void CGMapPosInfoCollector::collect(const CGMapObjectSelection &selected, const CGMapObjectSelection &nearby)
{
    CHBTrace trace(&traceCGMapPosInfoCollectorStart);
    CGMapPoiInfo info;
    m_selection = selected;
    for (int i = 0; i < nearby.m_objects.count(); i++) {
        info = nearby.m_objects[i];
        if (indexOf(m_selection.m_objects, info) == -1)
            m_selection.m_objects.append(info);
    }
    m_objects.clear();
    m_index = 0;
    m_objects.reserve(m_selection.m_objects.count());
    if (trace.isEnabled(8)) {
        trace.info(s_mMapPositionInfoListIs, m_selection.toString().c_str());
        for (int i = 0; i < m_selection.m_objects.count(); i++)
            trace.info(s_object, i, m_selection.m_objects[i].toString().c_str());
    }
}

CHBList<CGMapTransformedObject> &CGMapPosInfoCollector::transformedList()
{
    CHBTrace trace(&traceCGMapPosInfoCollectorTransformed);
    if (trace.isEnabled(8)) {
        CGMapTransformedObject object;
        trace.info(s_transformedListCount, m_objects.count());
        for (int i = 0; i < m_objects.count(); i++) {
            object = m_objects[i];
            trace.info(s_transformedListItem, i, object.m_type);
            trace.info(s_transformedListLocation, object.m_details.location().toString().c_str());
            trace.info(s_transformedListDetails, object.m_details.details().toString().c_str());
            trace.info(s_transformedListId, (unsigned)(object.id() >> 32), (unsigned)object.id());
        }
    }
    return m_objects;
}
