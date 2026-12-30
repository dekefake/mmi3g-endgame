/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN21CPBTTelStartupHandlerD1Ev=0x08409ab0 _ZN21CPBTTelStartupHandlerD0Ev=0x08409ad0 _ZTV21CPBTTelStartupHandler=0x09507668 _ZN14CPBTPhoneEventD1Ev=0x0840a5a4 _ZN14CPBTPhoneEventD0Ev=0x0840a5c4 _ZTV14CPBTPhoneEvent=0x0950791c _ZN27CGBluetoothDeviceCbListenerD1Ev=0x08483f14 _ZN27CGBluetoothDeviceCbListenerD0Ev=0x08483f34 _ZTV27CGBluetoothDeviceCbListener=0x095205b0 _ZN11CTTSRequestD1Ev=0x0848653c _ZN11CTTSRequestD0Ev=0x0848655c _ZTV11CTTSRequest=0x09521cdc _ZN7CReq24AD1Ev=0x084930f4 _ZN7CReq24AD0Ev=0x084930c8 _ZTV7CReq24A=0x095244a4 _ZN7CReq28BD1Ev=0x084931f0 _ZN7CReq28BD0Ev=0x084931c4 _ZTV7CReq28B=0x095244b4 _ZN7CReq28AD1Ev=0x084932ec _ZN7CReq28AD0Ev=0x084932c0 _ZTV7CReq28A=0x095244c4 _ZN7CReq24BD1Ev=0x084933d4 _ZN7CReq24BD0Ev=0x084933a8 _ZTV7CReq24B=0x095244d4 _ZN10CTelDevIntD1Ev=0x084a6f98 _ZN10CTelDevIntD0Ev=0x084a6fb8 _ZTV10CTelDevInt=0x0952ea44 _ZN11CTelDevFlagD1Ev=0x084ac3f4 _ZN11CTelDevFlagD0Ev=0x084ac414 _ZTV11CTelDevFlag=0x0952ea54 _ZN8CHandl2fD1Ev=0x084c2418 _ZN8CHandl2fD0Ev=0x084c2438 _ZTV8CHandl2f=0x09539ce4 _ZN22DDNotificationConsumerD1Ev=0x084c4494 _ZN22DDNotificationConsumerD0Ev=0x084c44b4 _ZTV22DDNotificationConsumer=0x0953b650 _ZN19CPBluetoothServicesD1Ev=0x085d0f88 _ZN19CPBluetoothServicesD0Ev=0x085d0fa8 _ZTV19CPBluetoothServices=0x0958b90c _ZN18CPBluetoothDevicesD1Ev=0x085d15f4 _ZN18CPBluetoothDevicesD0Ev=0x085d1614 _ZTV18CPBluetoothDevices=0x0958bc80 _ZN20CPBluetoothComponentD1Ev=0x085d1908 _ZN20CPBluetoothComponentD0Ev=0x085d1928 _ZTV20CPBluetoothComponent=0x0958bdb0 _ZN13CPdcDmsClientD1Ev=0x0897c5fc _ZN13CPdcDmsClientD0Ev=0x0899dde4 _ZTV13CPdcDmsClient=0x0970ad20 _ZN12CPhonePart18D1Ev=0x08983de0 _ZN12CPhonePart18D0Ev=0x08983e00 _ZTV12CPhonePart18=0x096f8a5c _ZN12CPhonePart15D1Ev=0x08984058 _ZN12CPhonePart15D0Ev=0x08984078 _ZTV12CPhonePart15=0x096f8b68 _ZN12CPhonePart14D1Ev=0x08984114 _ZN12CPhonePart14D0Ev=0x08984134 _ZTV12CPhonePart14=0x096f8b98 _ZN12CPhonePart12D1Ev=0x08988624 _ZN12CPhonePart12D0Ev=0x08988644 _ZTV12CPhonePart12=0x096fcbbc _ZN9CBTDeviceD1Ev=0x08f6e730 _ZN9CBTDeviceD0Ev=0x08f6e700 _ZTV9CBTDevice=0x09931384 _ZN11CSmsTextPduD1Ev=0x08f7b470 _ZN11CSmsTextPduD0Ev=0x08f7b4a0 _ZN11CSmsTextPduD2Ev=0x08f7b440 _ZTV11CSmsTextPdu=0x09935484 _ZN30CGBluetoothDevCtrlTestListenerD1Ev=0x08f889a0 _ZN30CGBluetoothDevCtrlTestListenerD0Ev=0x08f889c0 _ZTV30CGBluetoothDevCtrlTestListener=0x0993a6cc _ZN19CGTelStartupHandlerD2Ev=0x08415b90 _ZN18CPBTPhoneEventBaseD2Ev=0x0840a528 _ZN38CSGBluetoothDeviceNotificationListenerD2Ev=0x0848b178 _ZN15CTTSRequestBaseD2Ev=0x084864d8 _ZN15CTelRequestBaseD2Ev=0x08492ef0 _ZN43CSGTelephonyDevicePhoneNotificationListenerD2Ev=0x084d936c _ZN33CSGDeviceDataNotificationListenerD2Ev=0x084cf7ec _ZN17CGAMFMTunerConfigD2Ev=0x0834bd70 _ZN22CPBluetoothDevicesBaseD2Ev=0x08f83d94 _ZN24CPBluetoothComponentBaseD2Ev=0x08f81818 _ZN23CHBDmsSqlClientListenerD2Ev=0x08f5b1f4 _ZN18CSmsShutdownClientD2Ev=0x091c9248 _ZN16CPhonePart15BaseD2Ev=0x091b54c0 _ZN16CPhonePart14BaseD2Ev=0x09199c88 _ZN16CPhonePart12BaseD2Ev=0x091b6cfc _ZN12CChannelListD1Ev=0x0808588c _ZN14CSmsPduMessageD2Ev=0x08f7a814 _ZN12CSmsUserTextD1Ev=0x08f78e7c _ZN32CSGBluetoothNotificationListenerD2Ev=0x08fb3da4 */
#include "btObjects.h"

CPBTTelStartupHandler::~CPBTTelStartupHandler()
{
}

CPBTPhoneEvent::~CPBTPhoneEvent()
{
}

CGBluetoothDeviceCbListener::~CGBluetoothDeviceCbListener()
{
}

CTTSRequest::~CTTSRequest()
{
}

CReq24A::~CReq24A()
{
}

CReq28B::~CReq28B()
{
}

CReq28A::~CReq28A()
{
}

CReq24B::~CReq24B()
{
}

CTelDevInt::~CTelDevInt()
{
}

CTelDevFlag::~CTelDevFlag()
{
}

CHandl2f::~CHandl2f()
{
}

DDNotificationConsumer::~DDNotificationConsumer()
{
}

CPBluetoothServices::~CPBluetoothServices()
{
}

CPBluetoothDevices::~CPBluetoothDevices()
{
}

CPBluetoothComponent::~CPBluetoothComponent()
{
}

CPdcDmsClient::~CPdcDmsClient()
{
}

CPhonePart18::~CPhonePart18()
{
}

CPhonePart15::~CPhonePart15()
{
}

CPhonePart14::~CPhonePart14()
{
}

CPhonePart12::~CPhonePart12()
{
}

CBTDevice::~CBTDevice()
{
}

CSmsTextPdu::~CSmsTextPdu()
{
}

CGBluetoothDevCtrlTestListener::~CGBluetoothDevCtrlTestListener()
{
}
