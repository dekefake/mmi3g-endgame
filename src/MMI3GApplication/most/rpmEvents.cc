/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN25CRPMResourceDeAllocFailedD1Ev=0x0904bd2c _ZN25CRPMResourceDeAllocFailedD0Ev=0x0904bd4c _ZTV25CRPMResourceDeAllocFailed=0x09984bfc _ZN23CRPMResourceDeAllocatedD1Ev=0x0904befc _ZN23CRPMResourceDeAllocatedD0Ev=0x0904bf1c _ZTV23CRPMResourceDeAllocated=0x09984cf0 _ZN23CRPMResourceAllocFailedD1Ev=0x0904c0cc _ZN23CRPMResourceAllocFailedD0Ev=0x0904c0ec _ZTV23CRPMResourceAllocFailed=0x09984ddc _ZN28CGRPMResourceFaultyAllocatedD1Ev=0x0904c29c _ZN28CGRPMResourceFaultyAllocatedD0Ev=0x0904c2bc _ZTV28CGRPMResourceFaultyAllocated=0x09984ec8 _ZN21CRPMResourceAllocatedD1Ev=0x0904c46c _ZN21CRPMResourceAllocatedD0Ev=0x0904c48c _ZTV21CRPMResourceAllocated=0x09984fc8 _ZN19CRPMRequestResourceD1Ev=0x0904c6f4 _ZN19CRPMRequestResourceD0Ev=0x0904c714 _ZTV19CRPMRequestResource=0x099850ac _ZN19CRPMReleaseResourceD1Ev=0x0904c99c _ZN19CRPMReleaseResourceD0Ev=0x0904c9bc _ZTV19CRPMReleaseResource=0x09985188 _ZN12CRPMJobErrorD1Ev=0x0904ccb0 _ZN12CRPMJobErrorD0Ev=0x0904ccd0 _ZTV12CRPMJobError=0x099852fc _ZN9CRPMEventD2Ev=0x0904cdec */
#include "rpmEvents.h"

CRPMResourceDeAllocFailed::~CRPMResourceDeAllocFailed()
{
}

CRPMResourceDeAllocated::~CRPMResourceDeAllocated()
{
}

CRPMResourceAllocFailed::~CRPMResourceAllocFailed()
{
}

CGRPMResourceFaultyAllocated::~CGRPMResourceFaultyAllocated()
{
}

CRPMResourceAllocated::~CRPMResourceAllocated()
{
}

CRPMRequestResource::~CRPMRequestResource()
{
}

CRPMReleaseResource::~CRPMReleaseResource()
{
}

CRPMJobError::~CRPMJobError()
{
}
