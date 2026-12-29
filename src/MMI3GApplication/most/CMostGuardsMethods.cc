/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CPSyncChannelSRM;
class CPSyncChannelSRMData;
class CPSyncJob;

class CPSyncChannelSRM {
public:
    int vf08(CPSyncChannelSRMData *data) __asm__("FUN_09042c18");
    int processJobs() __asm__("FUN_090429b0");
};

class CPSyncJob {
public:
    int m_0;
    int m_4;
    CPSyncChannelSRM *m_8;
};

class CPSyncChannelSRMData {
public:
    int m_0[5];
    CPSyncJob m_20;
};

int CPSyncChannelSRM::vf08(CPSyncChannelSRMData *data)
{
    CPSyncJob *job = &data->m_20;
    if (job->m_4 == 1 && this == job->m_8)
        return processJobs();
    return job->m_4;
}
