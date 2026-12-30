/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTimerD1Ev=0x08094ab4 _ZN12CNavLocationD1Ev=0x080ff20c _ZN13CGNavDCHelperD0Ev=0x08da8cbc _ZN13CGNavDCHelperD1Ev=0x08da8e2c _ZN13CGNavDCHelperD2Ev=0x08da8d84 _ZN13CGNavDistanceD1Ev=0x0834557e _ZN13CatalogFieldBD1Ev=0x08569dd8 _ZN16CGMapTrafficAreaD1Ev=0x0811175c _ZN16CImportExportFSMD0Ev=0x085a2de4 _ZN16CNavRouteFromGRMD0Ev=0x081ecd68 _ZN16CNavRouteFromGRMD1Ev=0x081ecdd8 _ZN17CGMapManeuverInfoD1Ev=0x0833fb48 _ZN17CMapPresLocationsD0Ev=0x08569ec0 _ZN17CMapPresLocationsD1Ev=0x08569fa8 _ZN18CGNavAppAttributeWD1Ev=0x081310c0 _ZN20CGNavRouteDataVectorD1Ev=0x08153bc4 _ZN22CGMapTrafficControllerD0Ev=0x08da537c _ZN22CMapViewerDestinationsD1Ev=0x08111c58 _ZN24CGNavDCHelperPrimaryBaseD2Ev=0x080753b4 _ZN24CMapPresLocationsMemberCD1Ev=0x08569ce8 _ZN25CGNavDCHelperTertiaryBaseD2Ev=0x0804d544 _ZN26CGNavDCHelperSecondaryBaseD2Ev=0x08108b10 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN27CNavRouteFromGRMPrimaryBaseD2Ev=0x08e45ee4 _ZN28CMapPresLocationsPrimaryBaseD2Ev=0x08178e4c _ZN29CGMapTrafficControllerMemberAD1Ev=0x0856cc1c _ZN29CImportExportFSMSecondaryBaseD2Ev=0x085a1ee0 _ZN29CMapPresLocationsTertiaryBaseD2Ev=0x0871466c _ZN29CNavRouteFromGRMSecondaryBaseD2Ev=0x081ecc5c _ZN30CMapPresLocationsSecondaryBaseD2Ev=0x08108b10 _ZN33CGMapTrafficControllerPrimaryBaseD2Ev=0x080753b4 _ZN35CGMapTrafficControllerSecondaryBaseD2Ev=0x0804d544 _ZN36CGMapTrafficControllerQuaternaryBaseD2Ev=0x08da5120 _ZN9CHBStringD1Ev=0x08077774 _ZTV13CGNavDCHelper=0x0984dd48 _ZTV16CImportExportFSM=0x09578414 _ZTV16CNavRouteFromGRM=0x09413a90 _ZTV17CMapPresLocations=0x09561b64 _ZTV22CGMapTrafficController=0x0984d858 _ZdlPv=0x0807e414 */
#pragma interface

#include "CHBString.h"
#include "CHBTimer.h"
#include "CHBTimerListener.h"

extern short g_state_09a32988 __asm__("d_09a32988");

void detach_08105bf0(void *obj) __asm__("FUN_08105bf0");
void detach_08175550(void *obj) __asm__("FUN_08175550");
void detach_087110ac(void *obj) __asm__("FUN_087110ac");
void detach_08da4914(void *obj) __asm__("FUN_08da4914");
class CNavRouteFromGRMPrimaryBase {
public:
    virtual ~CNavRouteFromGRMPrimaryBase();
    virtual void processEvent(const CHBTimerEvent &event);
    virtual void slotB();
};

class CNavRouteFromGRMSecondaryBase {
public:
    virtual ~CNavRouteFromGRMSecondaryBase();
    void baseCleanupA() __asm__("FUN_081ec128");
};

class CNavRouteFromGRM : public CNavRouteFromGRMPrimaryBase, public CNavRouteFromGRMSecondaryBase {
public:
    virtual ~CNavRouteFromGRM();
    void releaseB(int flag) __asm__("FUN_081eccec");
};

CNavRouteFromGRM::~CNavRouteFromGRM()
{
    g_state_09a32988 = 32767;
    releaseB(1);
    baseCleanupA();
}

class CMapPresLocationsPrimaryBase {
public:
    virtual ~CMapPresLocationsPrimaryBase();
    virtual void processEvent(const CHBTimerEvent &event);
    virtual void slotB();
    virtual void slotC();
    int m_pad[3];
};

class CMapPresLocationsSecondaryBase {
public:
    virtual ~CMapPresLocationsSecondaryBase();
    virtual void processEvent(const CHBTimerEvent &event);
    int m_pad[3];
};

class CMapPresLocationsTertiaryBase {
public:
    virtual ~CMapPresLocationsTertiaryBase();
};

class CatalogFieldB {
public:
    ~CatalogFieldB();
    int m_data;
};

class CMapViewerDestinations {
public:
    ~CMapViewerDestinations();
    int m_data;
};

class CMapPresLocationsMemberC {
public:
    ~CMapPresLocationsMemberC();
    int m_data;
};

class CGMapManeuverInfo {
public:
    ~CGMapManeuverInfo();
    int m_data;
};

class CNavLocation {
public:
    ~CNavLocation();
    int m_data;
};

class CMapPresLocations : public CMapPresLocationsPrimaryBase, public CMapPresLocationsSecondaryBase, public CMapPresLocationsTertiaryBase {
public:
    virtual ~CMapPresLocations();
private:
    int m_padA[3];
    int m_fieldA;
    void *m_fieldB;
    void *m_fieldC;
    void *m_fieldD;
    int m_padB[1];
    CatalogFieldB m_fieldE;
    int m_padC[34];
    CMapViewerDestinations m_fieldF;
    int m_padD[7];
    CMapPresLocationsMemberC m_fieldG;
    int m_padE[40];
    CGMapManeuverInfo m_fieldH;
    int m_padF[5];
    CNavLocation m_fieldI;
};

CMapPresLocations::~CMapPresLocations()
{
    detach_08175550(m_fieldB);
    detach_08105bf0(m_fieldC);
    detach_087110ac(m_fieldD);
    m_fieldA = 0;
}

class CImportExportFSMSecondaryBase {
public:
    virtual ~CImportExportFSMSecondaryBase();
    void baseCleanupA() __asm__("FUN_085a1db4");
};

class CGNavAppAttributeW {
public:
    ~CGNavAppAttributeW();
    int m_data;
};

class CGNavRouteDataVector {
public:
    ~CGNavRouteDataVector();
    int m_data;
};

class CImportExportFSM : public CHBTimerListener, public CImportExportFSMSecondaryBase {
public:
    virtual ~CImportExportFSM();
    virtual void slotB();
private:
    int m_padA[21];
    CHBTimer m_fieldA;
    int m_padB;
    CHBString m_fieldB;
    int m_padC[2];
    CGNavAppAttributeW m_fieldC;
    int m_padD[28];
    CGNavRouteDataVector m_fieldD;
    int m_padE[65];
    CGNavRouteDataVector m_fieldE;
};

CImportExportFSM::~CImportExportFSM()
{
    baseCleanupA();
}

class CGMapTrafficControllerPrimaryBase {
public:
    virtual ~CGMapTrafficControllerPrimaryBase();
    virtual void processEvent(const CHBTimerEvent &event);
    virtual void slotB();
    virtual void slotC();
    virtual void slotD();
    int m_pad[4];
};

class CGMapTrafficControllerSecondaryBase {
public:
    virtual ~CGMapTrafficControllerSecondaryBase();
    int m_pad[3];
};

class CGMapTrafficControllerTertiaryBase {
public:
    virtual void processEvent(const CHBTimerEvent &event);
    virtual void slotB();
    virtual void slotC();
};

class CGMapTrafficControllerQuaternaryBase {
public:
    virtual ~CGMapTrafficControllerQuaternaryBase();
};

class CGMapTrafficControllerMemberA {
public:
    ~CGMapTrafficControllerMemberA();
    int m_data;
};

class CGMapTrafficArea {
public:
    ~CGMapTrafficArea();
    int m_data;
};

class CGMapTrafficController : public CGMapTrafficControllerPrimaryBase, public CGMapTrafficControllerSecondaryBase, public CGMapTrafficControllerTertiaryBase, public CGMapTrafficControllerQuaternaryBase {
public:
    virtual ~CGMapTrafficController();
private:
    int m_padA[3];
    void *m_fieldA;
    CGMapTrafficControllerMemberA m_fieldB;
    int m_padB[9];
    CGMapTrafficArea m_fieldC;
};

CGMapTrafficController::~CGMapTrafficController()
{
    detach_08da4914(m_fieldA);
}

class CGNavDCHelperPrimaryBase {
public:
    virtual ~CGNavDCHelperPrimaryBase();
    virtual void processEvent(const CHBTimerEvent &event);
    int m_pad[4];
};

class CGNavDCHelperSecondaryBase {
public:
    virtual ~CGNavDCHelperSecondaryBase();
    virtual void processEvent(const CHBTimerEvent &event);
    int m_pad[3];
};

class CGNavDCHelperTertiaryBase {
public:
    virtual ~CGNavDCHelperTertiaryBase();
};

class CGNavDistance {
public:
    ~CGNavDistance();
    int m_data;
};

class CGNavDCHelper : public CGNavDCHelperPrimaryBase, public CGNavDCHelperSecondaryBase, public CGNavDCHelperTertiaryBase {
public:
    virtual ~CGNavDCHelper();
private:
    int m_padA[3];
    void *m_fieldA;
    int m_padB[5];
    CNavLocation m_fieldB;
    int m_padC[7];
    CNavLocation m_fieldC;
    int m_padD[11];
    CGMapManeuverInfo m_fieldD;
    int m_padE[5];
    CHBString m_fieldE;
    int m_padF[2];
    CGNavDistance m_fieldF;
};

CGNavDCHelper::~CGNavDCHelper()
{
    detach_08105bf0(m_fieldA);
}
