/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN16CHBHddConstEventD1Ev=0x08534798 _ZN16CHBHddConstEventD0Ev=0x085347b8 _ZN16CHBHddConstEventD2Ev=0x085344a4 _ZTV16CHBHddConstEvent=0x09552d98 _ZN17CSwdlEventMessageD1Ev=0x086152e4 _ZN17CSwdlEventMessageD0Ev=0x08615314 _ZN17CSwdlEventMessageD2Ev=0x08613cbc _ZTV17CSwdlEventMessage=0x095a5950 _ZN18CIOControllerEventD1Ev=0x088d5a04 _ZN18CIOControllerEventD0Ev=0x088d5a34 _ZN18CIOControllerEventD2Ev=0x088d5788 _ZTV18CIOControllerEvent=0x096a5f08 _ZN14CHBDeviceEventD1Ev=0x08c83a3c _ZN14CHBDeviceEventD0Ev=0x08c83a5c _ZTV14CHBDeviceEvent=0x09808dc8 _ZN9CStubKeyAD1Ev=0x090b9bb4 _ZN9CStubKeyAD0Ev=0x090b9bd4 _ZN9CStubKeyAD2Ev=0x090b9978 _ZTV9CStubKeyA=0x099a404c _ZN9CStubKeyBD1Ev=0x09118498 _ZN9CStubKeyBD0Ev=0x091184b8 _ZN9CStubKeyBD2Ev=0x09118220 _ZTV9CStubKeyB=0x099cd238 _ZN14CGTileJobEventD1Ev=0x09263394 _ZN14CGTileJobEventD0Ev=0x092633b4 _ZN14CGTileJobEventD2Ev=0x092631a4 _ZTV14CGTileJobEvent=0x099f931c _ZN24CGScenerySegmentJobEventD1Ev=0x092a5a7c _ZN24CGScenerySegmentJobEventD0Ev=0x092a5a9c _ZN24CGScenerySegmentJobEventD2Ev=0x092a54ec _ZTV24CGScenerySegmentJobEvent=0x09a01438 _ZN21CGGRBuildVBODataEventD1Ev=0x092d9e94 _ZN21CGGRBuildVBODataEventD0Ev=0x092d9eb4 _ZN21CGGRBuildVBODataEventD2Ev=0x092d9dac _ZTV21CGGRBuildVBODataEvent=0x09a07eac _ZN17CHBDrawConstEventD1Ev=0x0933d0f8 _ZN17CHBDrawConstEventD0Ev=0x0933d118 _ZN17CHBDrawConstEventD2Ev=0x0933d078 _ZTV17CHBDrawConstEvent=0x09a0fb30 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN15CSwdlMessageKeyD1Ev=0x086b37a8 _ZN16CPersistenceDataD1Ev=0x0835cd58 */
#include "internalEvents.h"

CHBHddConstEvent::~CHBHddConstEvent()
{
}

CSwdlEventMessage::~CSwdlEventMessage()
{
}

CIOControllerEvent::~CIOControllerEvent()
{
}

CHBDeviceEvent::~CHBDeviceEvent()
{
}

CStubKeyA::~CStubKeyA()
{
}

CStubKeyB::~CStubKeyB()
{
}

CGTileJobEvent::~CGTileJobEvent()
{
}

CGScenerySegmentJobEvent::~CGScenerySegmentJobEvent()
{
}

CGGRBuildVBODataEvent::~CGGRBuildVBODataEvent()
{
}

CHBDrawConstEvent::~CHBDrawConstEvent()
{
}
