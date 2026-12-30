/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN23CNavRouteSwitchFunction17initializeSessionEP16CHBMethodSession=0x08e00584 _ZN15CNavFunction46217initializeSessionEP16CHBMethodSession=0x08e00870 _ZN23CNavRouteDeleteFunction17initializeSessionEP16CHBMethodSession=0x08e00a90 _ZN27CNavRouteActivationFunction17initializeSessionEP16CHBMethodSession=0x08e00d24 _ZN21CNavTripStoreFunction17initializeSessionEP16CHBMethodSession=0x08e01004 _ZN30CNavDeviationCalculateFunction17initializeSessionEP16CHBMethodSession=0x08e0130c _ZN15CNavFunctiond6617initializeSessionEP16CHBMethodSession=0x08e01618 _ZN15CNavFunction46a17initializeSessionEP16CHBMethodSession=0x08e02d8c _ZN15CNavFunction46b17initializeSessionEP16CHBMethodSession=0x08e02fec _ZN15CNavFunction46c17initializeSessionEP16CHBMethodSession=0x08e032c0 _ZN15CNavFunction46d17initializeSessionEP16CHBMethodSession=0x08e03520 _ZN15CNavFunction46e17initializeSessionEP16CHBMethodSession=0x08e03790 _ZN25CNavRouteSectionsFunction17initializeSessionEP16CHBMethodSession=0x08e03a44 _ZN15CNavFunction47117initializeSessionEP16CHBMethodSession=0x08e03da0 _ZN15CNavFunction47217initializeSessionEP16CHBMethodSession=0x08e0407c _ZN15CNavFunction47517initializeSessionEP16CHBMethodSession=0x08e04acc _ZN24CNavSpeechVolumeFunction17initializeSessionEP16CHBMethodSession=0x08e078d0 _ZN21CNavZoomStartFunction17initializeSessionEP16CHBMethodSession=0x08e09824 _ZN20CNavZoomStopFunction17initializeSessionEP16CHBMethodSession=0x08e0a4f8 _ZN21CNavZoomImageFunction17initializeSessionEP16CHBMethodSession=0x08e0abdc _ZN15CNavFunctionf8c17initializeSessionEP16CHBMethodSession=0x08e0b4f0 _ZN24CNavWaypointListFunction17initializeSessionEP16CHBMethodSession=0x08e0bbb0 _ZN25CNavWaypointCountFunction17initializeSessionEP16CHBMethodSession=0x08e0bee8 _ZN26CNavWaypointSearchFunction17initializeSessionEP16CHBMethodSession=0x08e0c264 _ZN32CNavWaypointImportCancelFunction17initializeSessionEP16CHBMethodSession=0x08e0c60c _ZN26CNavWaypointExportFunction17initializeSessionEP16CHBMethodSession=0x08e0ca3c _ZN32CNavWaypointExportCancelFunction17initializeSessionEP16CHBMethodSession=0x08e0cf0c _ZN25CNavWaypointStoreFunction17initializeSessionEP16CHBMethodSession=0x08e0d300 _ZN15CNavFunctionfa617initializeSessionEP16CHBMethodSession=0x08e0d76c _ZN28CNavWaypointGuidanceFunction17initializeSessionEP16CHBMethodSession=0x08e10048 _ZN26CNavWaypointImportFunction17initializeSessionEP16CHBMethodSession=0x08e105a0 _ZN15CNavFunctionfa117initializeSessionEP16CHBMethodSession=0x08e10a04 _ZN29CNavDestinationExportFunction17initializeSessionEP16CHBMethodSession=0x08e10d08 _ZN26CNavWaypointRenameFunction17initializeSessionEP16CHBMethodSession=0x08e10ffc _ZN26CNavTrailRecordingFunction17initializeSessionEP16CHBMethodSession=0x08e112a0 _ZN21CNavTrailListFunction17initializeSessionEP16CHBMethodSession=0x08e11634 _ZN23CNavTrailDeleteFunction17initializeSessionEP16CHBMethodSession=0x08e11958 _ZN23CNavTrailRenameFunction17initializeSessionEP16CHBMethodSession=0x08e11c40 _ZN23CNavTrailExportFunction17initializeSessionEP16CHBMethodSession=0x08e11eec _ZN15CNavFunctiond3f17initializeSessionEP16CHBMethodSession=0x08e12ab8 _ZN22CNavSpeechListFunction17initializeSessionEP16CHBMethodSession=0x08e147d8 _ZN15CNavFunctionf2117initializeSessionEP16CHBMethodSession=0x08e14a84 _ZN15CNavFunctionf2217initializeSessionEP16CHBMethodSession=0x08e14d00 _ZN15CNavFunctionf2317initializeSessionEP16CHBMethodSession=0x08e14fd4 _ZN21CNavRouteListFunction17initializeSessionEP16CHBMethodSession=0x08e15e00 _ZN15CNavFunction72217initializeSessionEP16CHBMethodSession=0x08e17acc _ZN15CNavFunction72317initializeSessionEP16CHBMethodSession=0x08e17d44 _ZN15CNavFunction74117initializeSessionEP16CHBMethodSession=0x08e17f60 _ZN26CNavDatabaseUpdateFunction17initializeSessionEP16CHBMethodSession=0x08e18780 _ZN30CNavDatabaseActivationFunction17initializeSessionEP16CHBMethodSession=0x08e18db8 _ZN22CNavSpeechTestFunction17initializeSessionEP16CHBMethodSession=0x08e1916c _ZN22CNavTripImportFunction17initializeSessionEP16CHBMethodSession=0x08e19864 _ZN22CNavTripExportFunction17initializeSessionEP16CHBMethodSession=0x08e19b6c _ZN20CNavTripListFunction17initializeSessionEP16CHBMethodSession=0x08e19e54 _ZN15CNavFunctionfb017initializeSessionEP16CHBMethodSession=0x08e1a32c _ZN15CNavFunctionfb417initializeSessionEP16CHBMethodSession=0x08e1a818 _ZN15CNavFunctionfb617initializeSessionEP16CHBMethodSession=0x08e1aca0 _ZN15CNavFunctionfb717initializeSessionEP16CHBMethodSession=0x08e1aef8 */

#pragma interface
#include "CHBFunctionMethod.h"

class CNavRouteSwitchFunction : public CHBFunctionMethod {
public:
    CNavRouteSwitchFunction();
    virtual ~CNavRouteSwitchFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavFunction462 : public CHBFunctionMethod {
public:
    CNavFunction462();
    virtual ~CNavFunction462();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavRouteDeleteFunction : public CHBFunctionMethod {
public:
    CNavRouteDeleteFunction();
    virtual ~CNavRouteDeleteFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavRouteActivationFunction : public CHBFunctionMethod {
public:
    CNavRouteActivationFunction();
    virtual ~CNavRouteActivationFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavTripStoreFunction : public CHBFunctionMethod {
public:
    CNavTripStoreFunction();
    virtual ~CNavTripStoreFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavDeviationCalculateFunction : public CHBFunctionMethod {
public:
    CNavDeviationCalculateFunction();
    virtual ~CNavDeviationCalculateFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavFunctiond66 : public CHBFunctionMethod {
public:
    CNavFunctiond66();
    virtual ~CNavFunctiond66();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavFunction46a : public CHBFunctionMethod {
public:
    CNavFunction46a();
    virtual ~CNavFunction46a();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavFunction46b : public CHBFunctionMethod {
public:
    CNavFunction46b();
    virtual ~CNavFunction46b();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavFunction46c : public CHBFunctionMethod {
public:
    CNavFunction46c();
    virtual ~CNavFunction46c();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavFunction46d : public CHBFunctionMethod {
public:
    CNavFunction46d();
    virtual ~CNavFunction46d();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavFunction46e : public CHBFunctionMethod {
public:
    CNavFunction46e();
    virtual ~CNavFunction46e();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavRouteSectionsFunction : public CHBFunctionMethod {
public:
    CNavRouteSectionsFunction();
    virtual ~CNavRouteSectionsFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavFunction471 : public CHBFunctionMethod {
public:
    CNavFunction471();
    virtual ~CNavFunction471();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavFunction472 : public CHBFunctionMethod {
public:
    CNavFunction472();
    virtual ~CNavFunction472();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavFunction475 : public CHBFunctionMethod {
public:
    CNavFunction475();
    virtual ~CNavFunction475();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavSpeechVolumeFunction : public CHBFunctionMethod {
public:
    CNavSpeechVolumeFunction();
    virtual ~CNavSpeechVolumeFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavZoomStartFunction : public CHBFunctionMethod {
public:
    CNavZoomStartFunction();
    virtual ~CNavZoomStartFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavZoomStopFunction : public CHBFunctionMethod {
public:
    CNavZoomStopFunction();
    virtual ~CNavZoomStopFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavZoomImageFunction : public CHBFunctionMethod {
public:
    CNavZoomImageFunction();
    virtual ~CNavZoomImageFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavFunctionf8c : public CHBFunctionMethod {
public:
    CNavFunctionf8c();
    virtual ~CNavFunctionf8c();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavWaypointListFunction : public CHBFunctionMethod {
public:
    CNavWaypointListFunction();
    virtual ~CNavWaypointListFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavWaypointCountFunction : public CHBFunctionMethod {
public:
    CNavWaypointCountFunction();
    virtual ~CNavWaypointCountFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavWaypointSearchFunction : public CHBFunctionMethod {
public:
    CNavWaypointSearchFunction();
    virtual ~CNavWaypointSearchFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavWaypointImportCancelFunction : public CHBFunctionMethod {
public:
    CNavWaypointImportCancelFunction();
    virtual ~CNavWaypointImportCancelFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavWaypointExportFunction : public CHBFunctionMethod {
public:
    CNavWaypointExportFunction();
    virtual ~CNavWaypointExportFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavWaypointExportCancelFunction : public CHBFunctionMethod {
public:
    CNavWaypointExportCancelFunction();
    virtual ~CNavWaypointExportCancelFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavWaypointStoreFunction : public CHBFunctionMethod {
public:
    CNavWaypointStoreFunction();
    virtual ~CNavWaypointStoreFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavFunctionfa6 : public CHBFunctionMethod {
public:
    CNavFunctionfa6();
    virtual ~CNavFunctionfa6();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavWaypointGuidanceFunction : public CHBFunctionMethod {
public:
    CNavWaypointGuidanceFunction();
    virtual ~CNavWaypointGuidanceFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavWaypointImportFunction : public CHBFunctionMethod {
public:
    CNavWaypointImportFunction();
    virtual ~CNavWaypointImportFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavFunctionfa1 : public CHBFunctionMethod {
public:
    CNavFunctionfa1();
    virtual ~CNavFunctionfa1();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavDestinationExportFunction : public CHBFunctionMethod {
public:
    CNavDestinationExportFunction();
    virtual ~CNavDestinationExportFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavWaypointRenameFunction : public CHBFunctionMethod {
public:
    CNavWaypointRenameFunction();
    virtual ~CNavWaypointRenameFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavTrailRecordingFunction : public CHBFunctionMethod {
public:
    CNavTrailRecordingFunction();
    virtual ~CNavTrailRecordingFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavTrailListFunction : public CHBFunctionMethod {
public:
    CNavTrailListFunction();
    virtual ~CNavTrailListFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavTrailDeleteFunction : public CHBFunctionMethod {
public:
    CNavTrailDeleteFunction();
    virtual ~CNavTrailDeleteFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavTrailRenameFunction : public CHBFunctionMethod {
public:
    CNavTrailRenameFunction();
    virtual ~CNavTrailRenameFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavTrailExportFunction : public CHBFunctionMethod {
public:
    CNavTrailExportFunction();
    virtual ~CNavTrailExportFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavFunctiond3f : public CHBFunctionMethod {
public:
    CNavFunctiond3f();
    virtual ~CNavFunctiond3f();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavSpeechListFunction : public CHBFunctionMethod {
public:
    CNavSpeechListFunction();
    virtual ~CNavSpeechListFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavFunctionf21 : public CHBFunctionMethod {
public:
    CNavFunctionf21();
    virtual ~CNavFunctionf21();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavFunctionf22 : public CHBFunctionMethod {
public:
    CNavFunctionf22();
    virtual ~CNavFunctionf22();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavFunctionf23 : public CHBFunctionMethod {
public:
    CNavFunctionf23();
    virtual ~CNavFunctionf23();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavRouteListFunction : public CHBFunctionMethod {
public:
    CNavRouteListFunction();
    virtual ~CNavRouteListFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavFunction722 : public CHBFunctionMethod {
public:
    CNavFunction722();
    virtual ~CNavFunction722();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavFunction723 : public CHBFunctionMethod {
public:
    CNavFunction723();
    virtual ~CNavFunction723();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavFunction741 : public CHBFunctionMethod {
public:
    CNavFunction741();
    virtual ~CNavFunction741();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavDatabaseUpdateFunction : public CHBFunctionMethod {
public:
    CNavDatabaseUpdateFunction();
    virtual ~CNavDatabaseUpdateFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavDatabaseActivationFunction : public CHBFunctionMethod {
public:
    CNavDatabaseActivationFunction();
    virtual ~CNavDatabaseActivationFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavSpeechTestFunction : public CHBFunctionMethod {
public:
    CNavSpeechTestFunction();
    virtual ~CNavSpeechTestFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavTripImportFunction : public CHBFunctionMethod {
public:
    CNavTripImportFunction();
    virtual ~CNavTripImportFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavTripExportFunction : public CHBFunctionMethod {
public:
    CNavTripExportFunction();
    virtual ~CNavTripExportFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavTripListFunction : public CHBFunctionMethod {
public:
    CNavTripListFunction();
    virtual ~CNavTripListFunction();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavFunctionfb0 : public CHBFunctionMethod {
public:
    CNavFunctionfb0();
    virtual ~CNavFunctionfb0();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavFunctionfb4 : public CHBFunctionMethod {
public:
    CNavFunctionfb4();
    virtual ~CNavFunctionfb4();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavFunctionfb6 : public CHBFunctionMethod {
public:
    CNavFunctionfb6();
    virtual ~CNavFunctionfb6();
    virtual void initializeSession(CHBMethodSession *session);
};

class CNavFunctionfb7 : public CHBFunctionMethod {
public:
    CNavFunctionfb7();
    virtual ~CNavFunctionfb7();
    virtual void initializeSession(CHBMethodSession *session);
};

void CNavRouteSwitchFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavFunction462::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavRouteDeleteFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavRouteActivationFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavTripStoreFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavDeviationCalculateFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavFunctiond66::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavFunction46a::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavFunction46b::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavFunction46c::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavFunction46d::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavFunction46e::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavRouteSectionsFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavFunction471::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavFunction472::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavFunction475::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavSpeechVolumeFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavZoomStartFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavZoomStopFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavZoomImageFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavFunctionf8c::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavWaypointListFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavWaypointCountFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavWaypointSearchFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavWaypointImportCancelFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavWaypointExportFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavWaypointExportCancelFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavWaypointStoreFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavFunctionfa6::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavWaypointGuidanceFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavWaypointImportFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavFunctionfa1::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavDestinationExportFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavWaypointRenameFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavTrailRecordingFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavTrailListFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavTrailDeleteFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavTrailRenameFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavTrailExportFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavFunctiond3f::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavSpeechListFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavFunctionf21::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavFunctionf22::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavFunctionf23::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavRouteListFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavFunction722::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavFunction723::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavFunction741::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavDatabaseUpdateFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavDatabaseActivationFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavSpeechTestFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavTripImportFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavTripExportFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavTripListFunction::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavFunctionfb0::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavFunctionfb4::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavFunctionfb6::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}

void CNavFunctionfb7::initializeSession(CHBMethodSession *session)
{
    if (session) {
        session->m_resultParams.reserve(0);
        session->m_startAckParams.reserve(0);
        session->m_startResultAckParams.reserve(0);
        session->m_abortAckParams.reserve(0);
        session->m_resultMask.resize(0, 0);
    }
}
