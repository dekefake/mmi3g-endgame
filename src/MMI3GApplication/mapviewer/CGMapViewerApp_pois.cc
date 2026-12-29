/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN7CHBListI20CGMapRestrictionInfoEixEi=0x08112060 _ZN20CGMapRestrictionInfoC1Ev=0x08d66ca8 _ZN7CHBListI12CGMapPoiInfoED1Ev=0x081117ac _ZN20CGMapObjectSelectionC1Ev=0x08d32a78 _ZN22CGMapTransformedObjectD1Ev=0x0811233c _ZN22CGMapTransformedObjectC1Ev=0x08d67868 _ZNK7CHBListI12CGMapPoiInfoEixEi=0x08114430 _ZN7CHBListI12CGMapPoiInfoEixEi=0x08114348 _ZN12CGMapPoiInfoD1Ev=0x08110c84 _ZN12CGMapPoiInfoC1Ev=0x08114978 _ZN16CGMapGeoPositionC1ERK13CGMapPosition=0x08d6654c _ZN18CGMapPickedObjectsD1Ev=0x08111804 _ZN12CNavLocationD1Ev=0x080ff20c _ZN12CNavLocationC1Ev=0x08343ed8 _ZN15CNavGeoPositionD1Ev=0x0834043a _ZN16CGMapGeoPositionC1Ev=0x08d66538 _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CGMapPosInfoCollector.h"

extern const char s_poiFNavDCHelperGetPOIDetailsNoPOIInfoAvailable[] __asm__("s_093e9c5c");
extern const char s_cGMapViewerAppFMapAppUpdateSelectedPOI[] __asm__("s_093e9c20");
extern const CHBTraceInfo traceCGMapViewerAppRequestMapSelectPOI __asm__("d_09a6cc78");
int CGMapViewerApp::requestPoiPosition(CHBMemoryStream &)
{
    if (m_mapCtrl && m_position) {
        CGMapPoiInfo info;
        if (listedObjects(m_mapCtrl->pickedObjects()).m_objects.count() > 0) {
            info = listedObjects(m_mapCtrl->pickedObjects()).m_objects[0];
            CGMapGeoPosition position = CGMapPosition(info.m_longitude, info.m_latitude);
            m_position->requestPosition(position.toNavPosition(), 0, CHBString());
        }
    }
    return 1;
}

int CGMapViewerApp::requestPoiDetails(CHBMemoryStream &)
{
    CHBTrace trace(&traceCGMapViewerAppRequestMapSelectPOI);
    if (m_mapCtrl && m_position) {
        CGMapPoiInfo info;
        if (listedObjects(m_mapCtrl->pickedObjects()).m_objects.count() > 0) {
            CNavLocation location;
            info = listedObjects(m_mapCtrl->pickedObjects()).m_objects[0];
            if (info.m_name.length() != 0) {
                CGMapGeoPosition position = CGMapPosition(info.m_longitude, info.m_latitude);
                location.setPosition(124, position.toNavPosition());
                location.setText(info.m_category + 1281, info.m_name);
                m_position->requestLocation(location);
                return 1;
            }
        }
    }
    if (trace.isEnabled(2))
        trace.critical(s_poiFNavDCHelperGetPOIDetailsNoPOIInfoAvailable);
    return 0;
}

int CGMapViewerApp::requestSelectedPosition(CHBMemoryStream &)
{
    int isPoi = 0;
    CHBString name;
    CGMapObjectSelection selection;
    CGMapGeoPosition position;
    CGMapPoiInfo info;
    if (m_mapCtrl && m_position) {
        selection = selectedObjects(m_mapCtrl->pickedObjects());
        position.assign(CGMapGeoPosition(CGMapPosition(selection.m_position.m_x, selection.m_position.m_y)));
        for (unsigned char i = 0; i < selection.m_objects.count(); i++) {
            info = selection.m_objects[i];
            if (info.m_type == 1) {
                name = info.m_name;
                isPoi = 1;
                break;
            }
        }
        m_position->requestPosition(position.toNavPosition(), isPoi, name);
    }
    return 1;
}

int CGMapViewerApp::updateSelectedPoi(CHBMemoryStream &)
{
    CHBTrace trace(&traceCGMapViewerAppRequestMapSelectPOI);
    CGMapTransformedObject object;
    if (m_position && m_mapCtrl && listedObjects(m_mapCtrl->pickedObjects()).m_objects.count() > 0) {
        CNavLocation location = m_position->destination();
        object = listedObjects(m_mapCtrl->pickedObjects()).m_objects[0];
        object.m_details.setDetails(location);
        object.m_distance = listedObjects(m_mapCtrl->pickedObjects()).m_8;
        location.remove(8);
        location.remove(123);
        location.remove(258);
        location.remove(259);
        location.remove(4096);
        location.remove(4097);
        location.remove(283);
        location.remove(282);
        location.remove(121);
        trace.info(s_cGMapViewerAppFMapAppUpdateSelectedPOI, location.toString().c_str());
        object.m_details.setLocation(location);
        object.m_type = 5;
        CGMapRestrictionInfo destination;
        for (int i = 0; i < m_personalDestinations.count(); i++) {
            destination = m_personalDestinations[i];
            if (object.id() == destination.m_state && object.m_4 == destination.m_type)
                object.id() = destination.m_id;
        }
    }
    setSelectedObject((const CGMapObjectInfo &)object);
    return 1;
}
