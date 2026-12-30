/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBCentralResourceManager.h"

void CHBCentralResourceManager::processAllocationFailed(CGRPMJob *job)
{
    if (job) {
        notifyApplication(job->root(), 1);
        releaseJob(job->root(), 0);
    }
}
