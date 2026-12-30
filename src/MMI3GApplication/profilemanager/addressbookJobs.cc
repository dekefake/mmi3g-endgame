/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN19CDatabaseStartupJobD1Ev=0x088991dc _ZN19CDatabaseStartupJobD0Ev=0x088991fc _ZTV19CDatabaseStartupJob=0x0968d3e0 _ZN21CDownloadToProfileJobD1Ev=0x08899228 _ZN21CDownloadToProfileJobD0Ev=0x08899248 _ZTV21CDownloadToProfileJob=0x0968d3fc _ZN23CSelectActiveProfileJobD1Ev=0x088992c0 _ZN23CSelectActiveProfileJobD0Ev=0x088992e0 _ZTV23CSelectActiveProfileJob=0x0968d434 _ZN17CDeleteProfileJobD1Ev=0x08899428 _ZN17CDeleteProfileJobD0Ev=0x08899458 _ZTV17CDeleteProfileJob=0x0968d4a4 _ZN19CDeviceConnectedJobD1Ev=0x08899490 _ZN19CDeviceConnectedJobD0Ev=0x088994d0 _ZTV19CDeviceConnectedJob=0x0968d4c0 _ZN20CDownloadFinishedJobD1Ev=0x08899564 _ZN20CDownloadFinishedJobD0Ev=0x08899584 _ZTV20CDownloadFinishedJob=0x0968d4f8 _ZN22CDeviceDisconnectedJobD1Ev=0x088995b0 _ZN22CDeviceDisconnectedJobD0Ev=0x088995d0 _ZTV22CDeviceDisconnectedJob=0x0968d514 _ZN19CMoveHomeProfileJobD1Ev=0x088995fc _ZN19CMoveHomeProfileJobD0Ev=0x0889961c _ZTV19CMoveHomeProfileJob=0x0968d530 _ZN21CSetMaximumEntriesJobD1Ev=0x088996e0 _ZN21CSetMaximumEntriesJobD0Ev=0x08899700 _ZTV21CSetMaximumEntriesJob=0x0968d584 _ZN23CSetMaximumCacheSizeJobD1Ev=0x0889972c _ZN23CSetMaximumCacheSizeJobD0Ev=0x0889974c _ZTV23CSetMaximumCacheSizeJob=0x0968d5a0 _ZN15CAddressbookJobD2Ev=0x0889094c _ZN10CTmcIdListD1Ev=0x0804d504 _ZN9CHBStringD1Ev=0x08077774 */
#include "addressbookJobs.h"

CDatabaseStartupJob::~CDatabaseStartupJob()
{
}

CDownloadToProfileJob::~CDownloadToProfileJob()
{
}

CSelectActiveProfileJob::~CSelectActiveProfileJob()
{
}

CDeleteProfileJob::~CDeleteProfileJob()
{
}

CDeviceConnectedJob::~CDeviceConnectedJob()
{
}

CDownloadFinishedJob::~CDownloadFinishedJob()
{
}

CDeviceDisconnectedJob::~CDeviceDisconnectedJob()
{
}

CMoveHomeProfileJob::~CMoveHomeProfileJob()
{
}

CSetMaximumEntriesJob::~CSetMaximumEntriesJob()
{
}

CSetMaximumCacheSizeJob::~CSetMaximumCacheSizeJob()
{
}
