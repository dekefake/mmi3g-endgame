/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN20CSPHPersistenceProxyD1Ev=0x08719b2c _ZN20CSPHPersistenceProxyD0Ev=0x08719a94 _ZTV20CSPHPersistenceProxy=0x095d8200 _ZN19CSPHCarClimateProxyD1Ev=0x09148db4 _ZN19CSPHCarClimateProxyD0Ev=0x09148ec0 _ZTV19CSPHCarClimateProxy=0x099d3af4 _ZN17CSPHCarKombiProxyD1Ev=0x0915802c _ZN17CSPHCarKombiProxyD0Ev=0x09158128 _ZTV17CSPHCarKombiProxy=0x099d43d0 _ZN17CSPHCarLightProxyD1Ev=0x0915b71c _ZN17CSPHCarLightProxyD0Ev=0x0915b768 _ZTV17CSPHCarLightProxy=0x099d4620 _ZN25CSPHCarParkingSystemProxyD1Ev=0x0915e774 _ZN25CSPHCarParkingSystemProxyD0Ev=0x0915e7e4 _ZTV25CSPHCarParkingSystemProxy=0x099d4880 _ZN12CHBProxyBaseD2Ev=0x080935d0 _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN9CHBStringD1Ev=0x08077774 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN10SClimaModeD1Ev=0x091443ee _ZN14ACCapabilitiesD1Ev=0x09144304 _ZN11SClimaStateD1Ev=0x09144484 _ZN10SAirVolumeD1Ev=0x09144532 _ZN17SSeatHeatingZonesD1Ev=0x091447ba _ZN16SAuxCapabilitiesD1Ev=0x091445d4 _ZN9SAuxStateD1Ev=0x09144734 _ZN13SAuxTimerDataD1Ev=0x09144690 _ZN14SSeatHeatPopupD1Ev=0x0914483e _ZN22CSPHCarKombiAttribute1D1Ev=0x09154886 _ZN22CSPHCarKombiAttribute2D1Ev=0x0915491a _ZN10SClockDateD1Ev=0x09154a28 _ZN10SClockTimeD1Ev=0x09154ae8 _ZN11SClockModusD1Ev=0x09154bb0 _ZN22CSPHCarKombiAttribute6D1Ev=0x09154cb0 _ZN22CSPHCarKombiAttribute7D1Ev=0x09154e54 _ZN22CSPHCarKombiAttribute8D1Ev=0x09154ed6 _ZN22CSPHCarKombiAttribute9D1Ev=0x09154f66 _ZN21SSettingsCapabilitiesD1Ev=0x09155044 _ZN23CSPHCarKombiAttribute11D1Ev=0x09155160 _ZN20IntLightCapabilitiesD1Ev=0x09159e44 _ZN17ExtLightAvailableD1Ev=0x09159d80 _ZN13SParkCapsBaseD1Ev=0x0915c876 _ZN30CSPHCarParkingSystemAttribute2D1Ev=0x0915c930 _ZN30CSPHCarParkingSystemAttribute3D1Ev=0x0915c9b4 _ZN30CSPHCarParkingSystemAttribute4D1Ev=0x0915ca32 */
#include "carProxies.h"

CSPHPersistenceProxy::~CSPHPersistenceProxy()
{
    disconnect();
}

CSPHCarClimateProxy::~CSPHCarClimateProxy()
{
    disconnect();
}

CSPHCarKombiProxy::~CSPHCarKombiProxy()
{
    disconnect();
}

CSPHCarLightProxy::~CSPHCarLightProxy()
{
    disconnect();
}

CSPHCarParkingSystemProxy::~CSPHCarParkingSystemProxy()
{
    disconnect();
}
