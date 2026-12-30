/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV19CHddRequestReceiver=0x0954fd00 _ZN19CHddRequestReceiverC2Ev=0x0852f5c4 _ZN19CHddRequestReceiverD2Ev=0x0852efa0 _ZN19CHddRequestReceiverD1Ev=0x0852f8fc _ZN19CHddRequestReceiverD0Ev=0x0852f91c _ZTV17CHddStateReceiver=0x0954fd14 _ZN17CHddStateReceiverC2Ev=0x0852f5e8 _ZN17CHddStateReceiverD2Ev=0x0852efc0 _ZN17CHddStateReceiverD1Ev=0x0852f948 _ZN17CHddStateReceiverD0Ev=0x0852f968 _ZTV22CHddConnectionReceiver=0x0954fd28 _ZN22CHddConnectionReceiverC2Ev=0x0852f60c _ZN22CHddConnectionReceiverD2Ev=0x0852efe0 _ZN22CHddConnectionReceiverD1Ev=0x0852f994 _ZN22CHddConnectionReceiverD0Ev=0x0852f9b4 _ZTV16CHddDataReceiver=0x0954fd3c _ZN16CHddDataReceiverC2Ev=0x0852f630 _ZN16CHddDataReceiverD2Ev=0x0852f000 _ZN16CHddDataReceiverD1Ev=0x0852f9e0 _ZN16CHddDataReceiverD0Ev=0x0852fa00 _ZTV23CHddTemperatureReceiver=0x0954fd50 _ZN23CHddTemperatureReceiverC2Ev=0x0852f654 _ZN23CHddTemperatureReceiverD2Ev=0x0852f020 _ZN23CHddTemperatureReceiverD1Ev=0x0852fa2c _ZN23CHddTemperatureReceiverD0Ev=0x0852fa4c _ZTV21CHddVibrationReceiver=0x0954fd64 _ZN21CHddVibrationReceiverC2Ev=0x0852f678 _ZN21CHddVibrationReceiverD2Ev=0x0852f040 _ZN21CHddVibrationReceiverD1Ev=0x0852fa78 _ZN21CHddVibrationReceiverD0Ev=0x0852fa98 _ZTV20CHddShutdownReceiver=0x0954fd78 _ZN20CHddShutdownReceiverC2Ev=0x0852f69c _ZN20CHddShutdownReceiverD2Ev=0x0852f060 _ZN20CHddShutdownReceiverD1Ev=0x0852fac4 _ZN20CHddShutdownReceiverD0Ev=0x0852fae4 _ZTV17CHddErrorReceiver=0x0954fd8c _ZN17CHddErrorReceiverC2Ev=0x0852f6c0 _ZN17CHddErrorReceiverD1Ev=0x0852fb10 _ZN17CHddErrorReceiverD0Ev=0x0852fb30 */
#include "CHBEvent.h"

#pragma interface

class CHddRequestReceiver : public CHBEventReceiver {
public:
    CHddRequestReceiver();
    virtual ~CHddRequestReceiver();
    virtual void onEvent(CHBEvent *event) = 0;
};

CHddRequestReceiver::CHddRequestReceiver()
{
}

CHddRequestReceiver::~CHddRequestReceiver()
{
}

class CHddStateReceiver : public CHBEventReceiver {
public:
    CHddStateReceiver();
    virtual ~CHddStateReceiver();
    virtual void onEvent(CHBEvent *event) = 0;
};

CHddStateReceiver::CHddStateReceiver()
{
}

CHddStateReceiver::~CHddStateReceiver()
{
}

class CHddConnectionReceiver : public CHBEventReceiver {
public:
    CHddConnectionReceiver();
    virtual ~CHddConnectionReceiver();
    virtual void onEvent(CHBEvent *event) = 0;
};

CHddConnectionReceiver::CHddConnectionReceiver()
{
}

CHddConnectionReceiver::~CHddConnectionReceiver()
{
}

class CHddDataReceiver : public CHBEventReceiver {
public:
    CHddDataReceiver();
    virtual ~CHddDataReceiver();
    virtual void onEvent(CHBEvent *event) = 0;
};

CHddDataReceiver::CHddDataReceiver()
{
}

CHddDataReceiver::~CHddDataReceiver()
{
}

class CHddTemperatureReceiver : public CHBEventReceiver {
public:
    CHddTemperatureReceiver();
    virtual ~CHddTemperatureReceiver();
    virtual void onEvent(CHBEvent *event) = 0;
};

CHddTemperatureReceiver::CHddTemperatureReceiver()
{
}

CHddTemperatureReceiver::~CHddTemperatureReceiver()
{
}

class CHddVibrationReceiver : public CHBEventReceiver {
public:
    CHddVibrationReceiver();
    virtual ~CHddVibrationReceiver();
    virtual void onEvent(CHBEvent *event) = 0;
};

CHddVibrationReceiver::CHddVibrationReceiver()
{
}

CHddVibrationReceiver::~CHddVibrationReceiver()
{
}

class CHddShutdownReceiver : public CHBEventReceiver {
public:
    CHddShutdownReceiver();
    virtual ~CHddShutdownReceiver();
    virtual void onEvent(CHBEvent *event) = 0;
};

CHddShutdownReceiver::CHddShutdownReceiver()
{
}

CHddShutdownReceiver::~CHddShutdownReceiver()
{
}

class CHddErrorReceiver : public CHBEventReceiver {
public:
    CHddErrorReceiver();
    virtual ~CHddErrorReceiver();
    virtual void onEvent(CHBEvent *event) = 0;
};

CHddErrorReceiver::CHddErrorReceiver()
{
}

CHddErrorReceiver::~CHddErrorReceiver()
{
}
