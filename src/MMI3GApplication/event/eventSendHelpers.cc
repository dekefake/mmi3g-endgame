/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "CHBEvent.h"

CHBEvent *createCSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent(int a0) __asm__("FUN_0831f77c");
CHBEvent *createEvent1(int a0) __asm__("FUN_083d4420");
CHBEvent *createCIocontrollerIOControllerEvent(int a0) __asm__("FUN_088d583c");
CHBEvent *createCTmcOnRouteServiceObject(int a0) __asm__("FUN_0905da24");
CHBEvent *createCStubKeyA2(int a0) __asm__("FUN_090b99bc");
CHBEvent *createCDiagHMIAttribsServiceObject(int a0) __asm__("FUN_090c5608");

void sendCSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent(int a0) __asm__("FUN_0831f7b4");
void sendEvent1(int a0) __asm__("FUN_083e40a4");
void sendCIocontrollerIOControllerEvent(int a0) __asm__("FUN_088d5874");
void sendCTmcOnRouteServiceObject(int a0) __asm__("FUN_0905da5c");
void sendCStubKeyA2(int a0) __asm__("FUN_090b99f4");
void sendCDiagHMIAttribsServiceObject(int a0) __asm__("FUN_090c5640");

void sendCSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent(int a0)
{
    createCSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent(a0)->send();
}

void sendEvent1(int a0)
{
    createEvent1(a0)->send();
}

void sendCIocontrollerIOControllerEvent(int a0)
{
    createCIocontrollerIOControllerEvent(a0)->send();
}

void sendCTmcOnRouteServiceObject(int a0)
{
    createCTmcOnRouteServiceObject(a0)->send();
}

void sendCStubKeyA2(int a0)
{
    createCStubKeyA2(a0)->send();
}

void sendCDiagHMIAttribsServiceObject(int a0)
{
    createCDiagHMIAttribsServiceObject(a0)->send();
}
