/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN17CHBFunctionMethodD2Ev=0x080ab768 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN13CHBParaStreamD1Ev=0x0809b908 _ZTV23CNavRouteSwitchFunction=0x0985d550 _ZN23CNavRouteSwitchFunctionD1Ev=0x08e0048c _ZTV15CNavFunction462=0x0985d5e8 _ZN15CNavFunction462D1Ev=0x08e00778 _ZTV23CNavRouteDeleteFunction=0x0985d680 _ZN23CNavRouteDeleteFunctionD1Ev=0x08e009d0 _ZTV27CNavRouteActivationFunction=0x0985d798 _ZN27CNavRouteActivationFunctionD1Ev=0x08e00c64 _ZTV21CNavTripStoreFunction=0x0985d830 _ZN21CNavTripStoreFunctionD1Ev=0x08e00f14 _ZTV30CNavDeviationCalculateFunction=0x0985d8c8 _ZN30CNavDeviationCalculateFunctionD1Ev=0x08e01214 _ZTV15CNavFunctiond66=0x0985d960 _ZN15CNavFunctiond66D1Ev=0x08e01520 _ZTV15CNavFunction46a=0x0985dc50 _ZN15CNavFunction46aD1Ev=0x08e02ccc _ZTV15CNavFunction46b=0x0985dce8 _ZN15CNavFunction46bD1Ev=0x08e02efc _ZTV15CNavFunction46d=0x0985de18 _ZN15CNavFunction46dD1Ev=0x08e03430 _ZTV15CNavFunction46e=0x0985deb0 _ZN15CNavFunction46eD1Ev=0x08e03698 _ZTV15CNavFunction471=0x0985dfe0 _ZN15CNavFunction471D1Ev=0x08e03ca8 _ZTV21CNavRouteStopFunction=0x0985e20c _ZN21CNavRouteStopFunctionD1Ev=0x08e04584 _ZTV24CNavSpeechVolumeFunction=0x0985ecbc _ZN24CNavSpeechVolumeFunctionD1Ev=0x08e07810 _ZTV25CNavWaypointCountFunction=0x0985f62c _ZN25CNavWaypointCountFunctionD1Ev=0x08e0be28 _ZTV26CNavWaypointRenameFunction=0x09860254 _ZN26CNavWaypointRenameFunctionD1Ev=0x08e10f0c _ZTV26CNavTrailRecordingFunction=0x098602ec _ZN26CNavTrailRecordingFunctionD1Ev=0x08e111b0 _ZTV23CNavTrailDeleteFunction=0x0986041c _ZN23CNavTrailDeleteFunctionD1Ev=0x08e11868 _ZTV23CNavTrailRenameFunction=0x098604b4 _ZN23CNavTrailRenameFunctionD1Ev=0x08e11b48 _ZTV23CNavTrailExportFunction=0x0986054c _ZN23CNavTrailExportFunctionD1Ev=0x08e11e2c _ZN13CHBParaStringD1Ev=0x08c57098 _ZTV21CNavDiagnosisFunction=0x098608d4 _ZN21CNavDiagnosisFunctionD1Ev=0x08e13150 _ZTV22CNavSpeechListFunction=0x09860b6c _ZN22CNavSpeechListFunctionD1Ev=0x08e146e0 _ZTV15CNavFunctionf21=0x09860c04 _ZN15CNavFunctionf21D1Ev=0x08e149c4 _ZTV15CNavFunctionf22=0x09860c9c _ZN15CNavFunctionf22D1Ev=0x08e14c10 _ZTV15CNavFunctionf23=0x09860d34 _ZN15CNavFunctionf23D1Ev=0x08e14ee4 _ZTV15CNavFunctionc00=0x09861154 _ZN15CNavFunctionc00D1Ev=0x08e172e8 _ZTV15CNavFunctionc01=0x098611ec _ZN15CNavFunctionc01D1Ev=0x08e175b4 _ZTV15CNavFunction723=0x0986131c _ZN15CNavFunction723D1Ev=0x08e17c4c _ZTV15CNavFunction741=0x098613b4 _ZN15CNavFunction741D1Ev=0x08e17ea0 _ZTV26CNavDatabaseUpdateFunction=0x098615d4 _ZN26CNavDatabaseUpdateFunctionD1Ev=0x08e18688 _ZTV22CNavTripImportFunction=0x0986188c _ZN22CNavTripImportFunctionD1Ev=0x08e1976c _ZTV22CNavTripExportFunction=0x09861924 _ZN22CNavTripExportFunctionD1Ev=0x08e19a7c _ZTV20CNavTripListFunction=0x098619bc _ZN20CNavTripListFunctionD1Ev=0x08e19d5c _ZTV15CNavFunctionfb7=0x09861d84 _ZN15CNavFunctionfb7D1Ev=0x08e1ae08 */

#pragma interface
#include "CHBFunctionMethod.h"
#include "../CHBParaStream.h"
#include "../CHBParaString.h"
#include "../CHBParaTag.h"

class CNavRouteSwitchFunction : public CHBFunctionMethod {
public:
    CNavRouteSwitchFunction();
    virtual ~CNavRouteSwitchFunction();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaStream m_parameter2;
};

class CNavFunction462 : public CHBFunctionMethod {
public:
    CNavFunction462();
    virtual ~CNavFunction462();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaStream m_parameter2;
};

class CNavRouteDeleteFunction : public CHBFunctionMethod {
public:
    CNavRouteDeleteFunction();
    virtual ~CNavRouteDeleteFunction();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CNavRouteActivationFunction : public CHBFunctionMethod {
public:
    CNavRouteActivationFunction();
    virtual ~CNavRouteActivationFunction();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CNavTripStoreFunction : public CHBFunctionMethod {
public:
    CNavTripStoreFunction();
    virtual ~CNavTripStoreFunction();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CNavDeviationCalculateFunction : public CHBFunctionMethod {
public:
    CNavDeviationCalculateFunction();
    virtual ~CNavDeviationCalculateFunction();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaStream m_parameter2;
};

class CNavFunctiond66 : public CHBFunctionMethod {
public:
    CNavFunctiond66();
    virtual ~CNavFunctiond66();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaStream m_parameter2;
};

class CNavFunction46a : public CHBFunctionMethod {
public:
    CNavFunction46a();
    virtual ~CNavFunction46a();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaStream m_parameter1;
};

class CNavFunction46b : public CHBFunctionMethod {
public:
    CNavFunction46b();
    virtual ~CNavFunction46b();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaStream m_parameter1;
    CHBParaStream m_parameter2;
};

class CNavFunction46d : public CHBFunctionMethod {
public:
    CNavFunction46d();
    virtual ~CNavFunction46d();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaStream m_parameter1;
    CHBParaStream m_parameter2;
};

class CNavFunction46e : public CHBFunctionMethod {
public:
    CNavFunction46e();
    virtual ~CNavFunction46e();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaStream m_parameter2;
};

class CNavFunction471 : public CHBFunctionMethod {
public:
    CNavFunction471();
    virtual ~CNavFunction471();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaStream m_parameter2;
};

class CNavRouteStopFunction : public CHBFunctionMethod {
public:
    CNavRouteStopFunction();
    virtual ~CNavRouteStopFunction();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CNavSpeechVolumeFunction : public CHBFunctionMethod {
public:
    CNavSpeechVolumeFunction();
    virtual ~CNavSpeechVolumeFunction();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CNavWaypointCountFunction : public CHBFunctionMethod {
public:
    CNavWaypointCountFunction();
    virtual ~CNavWaypointCountFunction();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaStream m_parameter1;
};

class CNavWaypointRenameFunction : public CHBFunctionMethod {
public:
    CNavWaypointRenameFunction();
    virtual ~CNavWaypointRenameFunction();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CNavTrailRecordingFunction : public CHBFunctionMethod {
public:
    CNavTrailRecordingFunction();
    virtual ~CNavTrailRecordingFunction();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CNavTrailDeleteFunction : public CHBFunctionMethod {
public:
    CNavTrailDeleteFunction();
    virtual ~CNavTrailDeleteFunction();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaStream m_parameter1;
    CHBParaStream m_parameter2;
};

class CNavTrailRenameFunction : public CHBFunctionMethod {
public:
    CNavTrailRenameFunction();
    virtual ~CNavTrailRenameFunction();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaStream m_parameter1;
    CHBParaTag m_parameter2;
};

class CNavTrailExportFunction : public CHBFunctionMethod {
public:
    CNavTrailExportFunction();
    virtual ~CNavTrailExportFunction();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaStream m_parameter1;
};

class CNavDiagnosisFunction : public CHBFunctionMethod {
public:
    CNavDiagnosisFunction();
    virtual ~CNavDiagnosisFunction();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaString m_parameter2;
};

class CNavSpeechListFunction : public CHBFunctionMethod {
public:
    CNavSpeechListFunction();
    virtual ~CNavSpeechListFunction();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaStream m_parameter1;
    CHBParaString m_parameter2;
};

class CNavFunctionf21 : public CHBFunctionMethod {
public:
    CNavFunctionf21();
    virtual ~CNavFunctionf21();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaString m_parameter1;
};

class CNavFunctionf22 : public CHBFunctionMethod {
public:
    CNavFunctionf22();
    virtual ~CNavFunctionf22();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaStream m_parameter1;
    CHBParaStream m_parameter2;
};

class CNavFunctionf23 : public CHBFunctionMethod {
public:
    CNavFunctionf23();
    virtual ~CNavFunctionf23();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaStream m_parameter1;
    CHBParaStream m_parameter2;
};

class CNavFunctionc00 : public CHBFunctionMethod {
public:
    CNavFunctionc00();
    virtual ~CNavFunctionc00();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CNavFunctionc01 : public CHBFunctionMethod {
public:
    CNavFunctionc01();
    virtual ~CNavFunctionc01();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CNavFunction723 : public CHBFunctionMethod {
public:
    CNavFunction723();
    virtual ~CNavFunction723();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaStream m_parameter1;
    CHBParaTag m_parameter2;
};

class CNavFunction741 : public CHBFunctionMethod {
public:
    CNavFunction741();
    virtual ~CNavFunction741();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaStream m_parameter1;
};

class CNavDatabaseUpdateFunction : public CHBFunctionMethod {
public:
    CNavDatabaseUpdateFunction();
    virtual ~CNavDatabaseUpdateFunction();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaString m_parameter1;
    CHBParaStream m_parameter2;
};

class CNavTripImportFunction : public CHBFunctionMethod {
public:
    CNavTripImportFunction();
    virtual ~CNavTripImportFunction();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaString m_parameter2;
};

class CNavTripExportFunction : public CHBFunctionMethod {
public:
    CNavTripExportFunction();
    virtual ~CNavTripExportFunction();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaStream m_parameter1;
    CHBParaStream m_parameter2;
};

class CNavTripListFunction : public CHBFunctionMethod {
public:
    CNavTripListFunction();
    virtual ~CNavTripListFunction();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaStream m_parameter1;
    CHBParaTag m_parameter2;
};

class CNavFunctionfb7 : public CHBFunctionMethod {
public:
    CNavFunctionfb7();
    virtual ~CNavFunctionfb7();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaStream m_parameter1;
    CHBParaStream m_parameter2;
};

CNavRouteSwitchFunction::~CNavRouteSwitchFunction()
{
}

CNavFunction462::~CNavFunction462()
{
}

CNavRouteDeleteFunction::~CNavRouteDeleteFunction()
{
}

CNavRouteActivationFunction::~CNavRouteActivationFunction()
{
}

CNavTripStoreFunction::~CNavTripStoreFunction()
{
}

CNavDeviationCalculateFunction::~CNavDeviationCalculateFunction()
{
}

CNavFunctiond66::~CNavFunctiond66()
{
}

CNavFunction46a::~CNavFunction46a()
{
}

CNavFunction46b::~CNavFunction46b()
{
}

CNavFunction46d::~CNavFunction46d()
{
}

CNavFunction46e::~CNavFunction46e()
{
}

CNavFunction471::~CNavFunction471()
{
}

CNavRouteStopFunction::~CNavRouteStopFunction()
{
}

CNavSpeechVolumeFunction::~CNavSpeechVolumeFunction()
{
}

CNavWaypointCountFunction::~CNavWaypointCountFunction()
{
}

CNavWaypointRenameFunction::~CNavWaypointRenameFunction()
{
}

CNavTrailRecordingFunction::~CNavTrailRecordingFunction()
{
}

CNavTrailDeleteFunction::~CNavTrailDeleteFunction()
{
}

CNavTrailRenameFunction::~CNavTrailRenameFunction()
{
}

CNavTrailExportFunction::~CNavTrailExportFunction()
{
}

CNavDiagnosisFunction::~CNavDiagnosisFunction()
{
}

CNavSpeechListFunction::~CNavSpeechListFunction()
{
}

CNavFunctionf21::~CNavFunctionf21()
{
}

CNavFunctionf22::~CNavFunctionf22()
{
}

CNavFunctionf23::~CNavFunctionf23()
{
}

CNavFunctionc00::~CNavFunctionc00()
{
}

CNavFunctionc01::~CNavFunctionc01()
{
}

CNavFunction723::~CNavFunction723()
{
}

CNavFunction741::~CNavFunction741()
{
}

CNavDatabaseUpdateFunction::~CNavDatabaseUpdateFunction()
{
}

CNavTripImportFunction::~CNavTripImportFunction()
{
}

CNavTripExportFunction::~CNavTripExportFunction()
{
}

CNavTripListFunction::~CNavTripListFunction()
{
}

CNavFunctionfb7::~CNavFunctionfb7()
{
}
