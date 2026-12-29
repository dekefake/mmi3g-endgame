#ifndef MAPVIEWEROBJECTS_H
#define MAPVIEWEROBJECTS_H

#pragma interface
#include "../object/CGSegmentId.h"
#include "../object/CHBEventReceiver.h"
#include "../object/CHBRecordColumn.h"
#include "../object/CHBSqlStringList.h"
#include "../object/CHBString.h"
#include "../object/CMapTypeZoomList.h"
#include "../object/CScaleList.h"
#include "../object/CTmcIdList.h"

class CGMapViewCtrl {
public:
    CGMapViewCtrl();
    virtual ~CGMapViewCtrl();

    int m_4[3];
};

class CGMapPersistenceNotifier : public CGMapViewCtrl {
public:
    CGMapPersistenceNotifier();
    virtual ~CGMapPersistenceNotifier();
};

class CHBErrorMemoryListener {
public:
    CHBErrorMemoryListener();
    virtual ~CHBErrorMemoryListener();
};

class CSwdlErrorMemoryListener : public CHBErrorMemoryListener {
public:
    CSwdlErrorMemoryListener();
    virtual ~CSwdlErrorMemoryListener();
};

class CWaveFileConfig {
public:
    CWaveFileConfig();
    virtual ~CWaveFileConfig();

    int m_4[2];
    CHBString m_string;
    CHBSqlStringList m_sqlStringList;
};

class CMapTypeScalesList {
public:
    CMapTypeScalesList();
    ~CMapTypeScalesList();

    int m_0[11];
};

class CMapViewerPositionCollector : public CGMapViewCtrl {
public:
    CMapViewerPositionCollector();
    virtual ~CMapViewerPositionCollector();

    int m_16[3];
    CMapTypeScalesList m_mapTypeScalesList;
    CScaleList m_scaleList;
};

class CMapTypeZoom {
public:
    CMapTypeZoom();
    ~CMapTypeZoom();

    int m_0;
};

class CMapViewerPoiCollector : public CGMapViewCtrl {
public:
    CMapViewerPoiCollector();
    virtual ~CMapViewerPoiCollector();

    int m_16;
    CMapTypeZoomList m_mapTypeZoomList1;
    CMapTypeZoomList m_mapTypeZoomList2;
    CMapTypeZoom m_mapTypeZoom;
};

class CGMapRouteWays {
public:
    CGMapRouteWays();
    ~CGMapRouteWays();

    int m_0;
};

class CGMapFeatureInfo {
public:
    CGMapFeatureInfo();
    virtual ~CGMapFeatureInfo();

    CGMapRouteWays m_mapRouteWays;
};

class CSWHandleList {
public:
    CSWHandleList();
    virtual ~CSWHandleList();

    CTmcIdList m_tmcIdList;
};

class CPTmcMMI3GEceConfigBase {
public:
    CPTmcMMI3GEceConfigBase();
    virtual ~CPTmcMMI3GEceConfigBase();

    int m_4;
};

class CPTmcMMI3GEceConfig : public CPTmcMMI3GEceConfigBase {
public:
    CPTmcMMI3GEceConfig();
    virtual ~CPTmcMMI3GEceConfig();

    CTmcIdList m_tmcIdList;
};

class CHBThreadLocalBase {
public:
    CHBThreadLocalBase();
    virtual ~CHBThreadLocalBase();

    int m_4[3];
};

class CGGMemTextureList {
public:
    CGGMemTextureList();
    ~CGGMemTextureList();

    int m_0[10];
};

class CGGMemBufferList {
public:
    CGGMemBufferList();
    ~CGGMemBufferList();

    int m_0[9];
};

class CGGMemSurfaceMap {
public:
    CGGMemSurfaceMap();
    ~CGGMemSurfaceMap();

    int m_0[8];
};

class CGGMemTracker : public CHBThreadLocalBase {
public:
    CGGMemTracker();
    virtual ~CGGMemTracker();

    CGGMemTextureList m_gMemTextureList;
    CGGMemBufferList m_gMemBufferList;
    CGGMemSurfaceMap m_gMemSurfaceMap1;
    CGGMemSurfaceMap m_gMemSurfaceMap2;
};

class CGMapStyleDatabase {
public:
    CGMapStyleDatabase();
    virtual ~CGMapStyleDatabase();
};

class CGLetterPage : public CGMapStyleDatabase {
public:
    CGLetterPage();
    virtual ~CGLetterPage();
};

class CGPathStepperBase {
public:
    CGPathStepperBase();
    virtual ~CGPathStepperBase();
};

class CGPathStepperLinear : public CGPathStepperBase {
public:
    CGPathStepperLinear();
    virtual ~CGPathStepperLinear();
};

class CGSceneryReleaseListener : public CHBEventReceiver {
public:
    CGSceneryReleaseListener();
    virtual ~CGSceneryReleaseListener();
};

class CIconFinderBase {
public:
    CIconFinderBase();
    virtual ~CIconFinderBase();
};

class CIconFinder : public CIconFinderBase {
public:
    CIconFinder();
    virtual ~CIconFinder();
};

class CGMapSubject {
public:
    CGMapSubject();
    virtual ~CGMapSubject();

    int m_4;
    CHBRecordColumn m_recordColumn;
};

class CMapDrawScaleTransformBase {
public:
    CMapDrawScaleTransformBase();
    virtual ~CMapDrawScaleTransformBase();
};

class CMapDrawScaleTransform : public CMapDrawScaleTransformBase {
public:
    CMapDrawScaleTransform();
    virtual ~CMapDrawScaleTransform();
};

class CGMapRectBase {
public:
    CGMapRectBase();
    virtual ~CGMapRectBase();
};

class CGMapAxisParallelRect : public CGMapRectBase {
public:
    CGMapAxisParallelRect();
    virtual ~CGMapAxisParallelRect();
};

class CGMap2DClient {
public:
    CGMap2DClient();
    virtual ~CGMap2DClient();
};

class CGMapViewAttributeListener : public CGMap2DClient {
public:
    CGMapViewAttributeListener();
    virtual ~CGMapViewAttributeListener();
};

class CGDummyMapEventConsumer : public CGMap2DClient {
public:
    CGDummyMapEventConsumer();
    virtual ~CGDummyMapEventConsumer();
};

class CSGNavAppEventListener {
public:
    CSGNavAppEventListener();
    virtual ~CSGNavAppEventListener();
};

class CNavDeviceAnswerIgnorer : public CSGNavAppEventListener {
public:
    CNavDeviceAnswerIgnorer();
    virtual ~CNavDeviceAnswerIgnorer();
};

class CGXvpPaint {
public:
    CGXvpPaint();
    virtual ~CGXvpPaint();
};

class CGXvpNoPaint : public CGXvpPaint {
public:
    CGXvpNoPaint();
    virtual ~CGXvpNoPaint();
};

class CGMapRouteCard : public CGMapFeatureInfo {
public:
    CGMapRouteCard();
    virtual ~CGMapRouteCard();
};

class CNavSegmentCard {
public:
    CNavSegmentCard();
    virtual ~CNavSegmentCard();
};

class CGMapRouteRange : public CNavSegmentCard {
public:
    CGMapRouteRange();
    virtual ~CGMapRouteRange();
};

class CGMapRouteDescriptor {
public:
    CGMapRouteDescriptor();
    virtual ~CGMapRouteDescriptor();

    int m_4;
    CGSegmentId m_segmentId;
};

class CHBWindowBase {
public:
    CHBWindowBase();
    virtual ~CHBWindowBase();
};

class CHBMaskedAlphaStream : public CHBWindowBase {
public:
    CHBMaskedAlphaStream();
    virtual ~CHBMaskedAlphaStream();
};

class CHBColorStreamBase {
public:
    CHBColorStreamBase();
    virtual ~CHBColorStreamBase();
};

class CHBColorStream : public CHBColorStreamBase {
public:
    CHBColorStream();
    virtual ~CHBColorStream();
};

class CGPixelLock {
public:
    CGPixelLock();
    virtual ~CGPixelLock();
};

class CGPixelReadLock : public CGPixelLock {
public:
    CGPixelReadLock();
    virtual ~CGPixelReadLock();
};

class CGPixelWriteLock : public CGPixelLock {
public:
    CGPixelWriteLock();
    virtual ~CGPixelWriteLock();
};

class IGHydraConnectListener {
public:
    IGHydraConnectListener();
    virtual ~IGHydraConnectListener();
};

class CGMapMarkerListener : public IGHydraConnectListener {
public:
    CGMapMarkerListener();
    virtual ~CGMapMarkerListener();
};

class CGMapRouteListener : public IGHydraConnectListener {
public:
    CGMapRouteListener();
    virtual ~CGMapRouteListener();
};

class CGMapNameListener : public IGHydraConnectListener {
public:
    CGMapNameListener();
    virtual ~CGMapNameListener();
};

class CGMapFilterListener : public IGHydraConnectListener {
public:
    CGMapFilterListener();
    virtual ~CGMapFilterListener();
};

class CGMapStyleListener : public IGHydraConnectListener {
public:
    CGMapStyleListener();
    virtual ~CGMapStyleListener();
};

class CGClientTileLayer {
public:
    CGClientTileLayer();
    virtual ~CGClientTileLayer();
};

class CGEmptyLayerSource : public CGClientTileLayer {
public:
    CGEmptyLayerSource();
    virtual ~CGEmptyLayerSource();
};

class CGAreaUpdateEventBase {
public:
    CGAreaUpdateEventBase();
    virtual ~CGAreaUpdateEventBase();
};

class CGAreaUpdateEvent : public CGAreaUpdateEventBase {
public:
    CGAreaUpdateEvent();
    virtual ~CGAreaUpdateEvent();
};

class CGMapStyle {
public:
    CGMapStyle();
    virtual ~CGMapStyle();
};

class CGMapStylePoint : public CGMapStyle {
public:
    CGMapStylePoint();
    virtual ~CGMapStylePoint();
};

class CGMapStyleContainer : public CGMapStylePoint {
public:
    CGMapStyleContainer();
    virtual ~CGMapStyleContainer();
};

class CGMapPathBrush {
public:
    CGMapPathBrush();
    virtual ~CGMapPathBrush();
};

class CGMapMarkerBrush : public CGMapPathBrush {
public:
    CGMapMarkerBrush();
    virtual ~CGMapMarkerBrush();
};

class CGMapStyleFilling {
public:
    CGMapStyleFilling();
    virtual ~CGMapStyleFilling();
};

class CGMapNameIconSource : public CGMapStyleFilling {
public:
    CGMapNameIconSource();
    virtual ~CGMapNameIconSource();
};

class CGMapNameAreaSource : public CGMapStyleFilling {
public:
    CGMapNameAreaSource();
    virtual ~CGMapNameAreaSource();
};

class CGMapName {
public:
    CGMapName();
    virtual ~CGMapName();
};

class CGMapNameLineBase : public CGMapName {
public:
    CGMapNameLineBase();
    virtual ~CGMapNameLineBase();
};

class CGGRPolygonContainer {
public:
    CGGRPolygonContainer();
    virtual ~CGGRPolygonContainer();
};

class CGGRPrimitiveContainerVBO : public CGGRPolygonContainer {
public:
    CGGRPrimitiveContainerVBO();
    virtual ~CGGRPrimitiveContainerVBO();
};

class CGGRFramebuffer {
public:
    CGGRFramebuffer();
    virtual ~CGGRFramebuffer();

    int m_4[4];
};

class CGGRBackend : public CGGRFramebuffer {
public:
    CGGRBackend();
    virtual ~CGGRBackend();
};

class CGGRJob {
public:
    CGGRJob();
    virtual ~CGGRJob();

    int m_4[6];
};

class CGGRSegmentJob : public CGGRJob {
public:
    CGGRSegmentJob();
    virtual ~CGGRSegmentJob();
};

class CG3DRectangleSet {
public:
    CG3DRectangleSet();
    ~CG3DRectangleSet();

    int m_0[7];
};

class CGGR2DRenderJob : public CGGRJob {
public:
    CGGR2DRenderJob();
    virtual ~CGGR2DRenderJob();

    CHBRecordColumn m_recordColumn;
    int m_44[10];
    CG3DRectangleSet m_g3DRectangleSet1;
    CG3DRectangleSet m_g3DRectangleSet2;
};

class CGGRLineContainer {
public:
    CGGRLineContainer();
    virtual ~CGGRLineContainer();
};

class CGGRLineContainerVBOTextured : public CGGRLineContainer {
public:
    CGGRLineContainerVBOTextured();
    virtual ~CGGRLineContainerVBOTextured();
};

class CGGRLineContainerVBO : public CGGRLineContainer {
public:
    CGGRLineContainerVBO();
    virtual ~CGGRLineContainerVBO();
};

class CGNamingCamera {
public:
    CGNamingCamera();
    virtual ~CGNamingCamera();
};

class CGNamingFlatCamera : public CGNamingCamera {
public:
    CGNamingFlatCamera();
    virtual ~CGNamingFlatCamera();
};

class CGNamingPerspectiveCamera : public CGNamingCamera {
public:
    CGNamingPerspectiveCamera();
    virtual ~CGNamingPerspectiveCamera();
};

class CGGRResetBufferJob : public CGGRJob {
public:
    CGGRResetBufferJob();
    virtual ~CGGRResetBufferJob();
};

class CGGRImageJob : public CGGRJob {
public:
    CGGRImageJob();
    virtual ~CGGRImageJob();
};

class CGMapSoftScrollingCurveProfile {
public:
    CGMapSoftScrollingCurveProfile();
    virtual ~CGMapSoftScrollingCurveProfile();
};

class CGMapSoftScrollingCurveProfileParabola : public CGMapSoftScrollingCurveProfile {
public:
    CGMapSoftScrollingCurveProfileParabola();
    virtual ~CGMapSoftScrollingCurveProfileParabola();
};

class CG3DVertexNode {
public:
    CG3DVertexNode();
    virtual ~CG3DVertexNode();
};

class CG3DGeometryVertex : public CG3DVertexNode {
public:
    CG3DGeometryVertex();
    virtual ~CG3DGeometryVertex();
};

#endif
