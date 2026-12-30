/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBJobKey;
class CHBJobQueue;
class CHBQueuedJob;

class CHBJobKey {
public:
    int m_type;
    int m_id;
};

class CHBJobQueue {
public:
    bool contains(const CHBJobKey &key) const __asm__("FUN_08c77f4a");

    int m_type;
    int m_4;
    CHBQueuedJob *m_jobs;
};

class CHBQueuedJob {
public:
    int m_0[2];
    int m_id;
    CHBQueuedJob *m_next;
};

bool CHBJobQueue::contains(const CHBJobKey &key) const
{
    bool found = false;
    if (key.m_type == m_type) {
        for (CHBQueuedJob *job = m_jobs; job; job = job->m_next) {
            if (job->m_id == key.m_id) {
                found = true;
                break;
            }
        }
    }
    return found;
}
