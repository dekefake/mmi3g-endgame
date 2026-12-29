/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSetMaximumCacheSizeJobData;

class SSetMaximumCacheSizeJobState {
public:
    int m_0;
};

class CSetMaximumCacheSizeJob {
public:
    void vf08() __asm__("FUN_0889915c");

private:
    int m_0[2];
    CSetMaximumCacheSizeJobData *m_8;
    SSetMaximumCacheSizeJobState m_12;
};

class CSetMaximumCacheSizeJobData {
public:
    void vf08(SSetMaximumCacheSizeJobState *state) __asm__("FUN_08892e10");
};

void CSetMaximumCacheSizeJob::vf08()
{
    m_8->vf08(&m_12);
}
