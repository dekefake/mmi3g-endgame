/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CGTileEventC1ERK10CGTileData=0x092631c4 _ZN18CGAccessorMapEventC1ERK17CGAccessorMapData=0x09356e28 _ZN20CGSurfaceSignalEventC1ERK19CGSurfaceSignalData=0x09347e6c _ZN20CGTmcDataUpdateEventC1ERK19CGTmcDataUpdateData=0x093346bc _ZN24CGSceneryDataUpdateEventC1ERK23CGSceneryDataUpdateData=0x08d17b10 _ZN25CMapOverlayDrawConstEventC1ERK24CMapOverlayDrawConstData=0x0933d098 _ZN26CGGRBuildNotificationEventC1ERK25CGGRBuildNotificationData=0x092d9dcc _ZN27CGSceneryTileInvisibleEventC1ERK26CGSceneryTileInvisibleData=0x08d17954 _ZN29CLevelAreaSceneryTileJobEventC1ERK28CLevelAreaSceneryTileJobData=0x08d183b8 _ZN30CLevelAreaSceneryImageJobEventC1ERK29CLevelAreaSceneryImageJobData=0x08d184d4 _ZN38CMapPlacedTargetScenerySegmentJobEventC1ERK37CMapPlacedTargetScenerySegmentJobData=0x092a5558 _Znwj=0x0807e738 */
void *operator new(unsigned size) throw();

class CHBInternalEvent {
public:
    virtual ~CHBInternalEvent();
    virtual void *cast(const void *type);
    virtual void send();

private:
    int m_4[4];
};

class CGSceneryTileInvisibleData;
class CGSceneryDataUpdateData;
class CLevelAreaSceneryTileJobData;
class CLevelAreaSceneryImageJobData;
class CGTileData;
class CMapPlacedTargetScenerySegmentJobData;
class CGGRBuildNotificationData;
class CGTmcDataUpdateData;
class CMapOverlayDrawConstData;
class CGSurfaceSignalData;
class CGAccessorMapData;

class CGSceneryTileInvisibleEvent : public CHBInternalEvent {
public:
    static void send(const CGSceneryTileInvisibleData &data) __asm__("FUN_08d17978");
    CGSceneryTileInvisibleEvent(const CGSceneryTileInvisibleData &data);

private:
    int m_data[4];
};

class CGSceneryDataUpdateEvent : public CHBInternalEvent {
public:
    static void send(const CGSceneryDataUpdateData &data) __asm__("FUN_08d17b34");
    CGSceneryDataUpdateEvent(const CGSceneryDataUpdateData &data);

private:
    int m_data;
};

class CLevelAreaSceneryTileJobEvent : public CHBInternalEvent {
public:
    static void send(const CLevelAreaSceneryTileJobData &data) __asm__("FUN_08d183dc");
    CLevelAreaSceneryTileJobEvent(const CLevelAreaSceneryTileJobData &data);

private:
    int m_data;
};

class CLevelAreaSceneryImageJobEvent : public CHBInternalEvent {
public:
    static void send(const CLevelAreaSceneryImageJobData &data) __asm__("FUN_08d184f8");
    CLevelAreaSceneryImageJobEvent(const CLevelAreaSceneryImageJobData &data);

private:
    int m_data;
};

class CGTileEvent : public CHBInternalEvent {
public:
    static void send(const CGTileData &data) __asm__("FUN_092631e8");
    CGTileEvent(const CGTileData &data);

private:
    int m_data[3];
};

class CMapPlacedTargetScenerySegmentJobEvent : public CHBInternalEvent {
public:
    static void send(const CMapPlacedTargetScenerySegmentJobData &data) __asm__("FUN_092a557c");
    CMapPlacedTargetScenerySegmentJobEvent(const CMapPlacedTargetScenerySegmentJobData &data);

private:
    int m_data[10];
};

class CGGRBuildNotificationEvent : public CHBInternalEvent {
public:
    static void send(const CGGRBuildNotificationData &data) __asm__("FUN_092d9df0");
    CGGRBuildNotificationEvent(const CGGRBuildNotificationData &data);

private:
    int m_data;
};

class CGTmcDataUpdateEvent : public CHBInternalEvent {
public:
    static void send(const CGTmcDataUpdateData &data) __asm__("FUN_093346e0");
    CGTmcDataUpdateEvent(const CGTmcDataUpdateData &data);

private:
    int m_data;
};

class CMapOverlayDrawConstEvent : public CHBInternalEvent {
public:
    static void send(const CMapOverlayDrawConstData &data) __asm__("FUN_0933d0bc");
    CMapOverlayDrawConstEvent(const CMapOverlayDrawConstData &data);

private:
    int m_data[4];
};

class CGSurfaceSignalEvent : public CHBInternalEvent {
public:
    static void send(const CGSurfaceSignalData &data) __asm__("FUN_09347e90");
    CGSurfaceSignalEvent(const CGSurfaceSignalData &data);

private:
    int m_data;
};

class CGAccessorMapEvent : public CHBInternalEvent {
public:
    static void send(const CGAccessorMapData &data) __asm__("FUN_09356e4c");
    CGAccessorMapEvent(const CGAccessorMapData &data);

private:
    int m_data[4];
};

void CGSceneryTileInvisibleEvent::send(const CGSceneryTileInvisibleData &data)
{
    CHBInternalEvent *event = new CGSceneryTileInvisibleEvent(data);
    event->send();
}

void CGSceneryDataUpdateEvent::send(const CGSceneryDataUpdateData &data)
{
    CHBInternalEvent *event = new CGSceneryDataUpdateEvent(data);
    event->send();
}

void CLevelAreaSceneryTileJobEvent::send(const CLevelAreaSceneryTileJobData &data)
{
    CHBInternalEvent *event = new CLevelAreaSceneryTileJobEvent(data);
    event->send();
}

void CLevelAreaSceneryImageJobEvent::send(const CLevelAreaSceneryImageJobData &data)
{
    CHBInternalEvent *event = new CLevelAreaSceneryImageJobEvent(data);
    event->send();
}

void CGTileEvent::send(const CGTileData &data)
{
    CHBInternalEvent *event = new CGTileEvent(data);
    event->send();
}

void CMapPlacedTargetScenerySegmentJobEvent::send(const CMapPlacedTargetScenerySegmentJobData &data)
{
    CHBInternalEvent *event = new CMapPlacedTargetScenerySegmentJobEvent(data);
    event->send();
}

void CGGRBuildNotificationEvent::send(const CGGRBuildNotificationData &data)
{
    CHBInternalEvent *event = new CGGRBuildNotificationEvent(data);
    event->send();
}

void CGTmcDataUpdateEvent::send(const CGTmcDataUpdateData &data)
{
    CHBInternalEvent *event = new CGTmcDataUpdateEvent(data);
    event->send();
}

void CMapOverlayDrawConstEvent::send(const CMapOverlayDrawConstData &data)
{
    CHBInternalEvent *event = new CMapOverlayDrawConstEvent(data);
    event->send();
}

void CGSurfaceSignalEvent::send(const CGSurfaceSignalData &data)
{
    CHBInternalEvent *event = new CGSurfaceSignalEvent(data);
    event->send();
}

void CGAccessorMapEvent::send(const CGAccessorMapData &data)
{
    CHBInternalEvent *event = new CGAccessorMapEvent(data);
    event->send();
}
