/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: memcpy=0x08049910 .LC0=0x09879d34 */

struct SNavTraceChannel;

void navTrace(const SNavTraceChannel &channel, const char *format, ...) __asm__("FUN_08e832b0");
extern const SNavTraceChannel cdmError __asm__("d_09a5bc04");

struct SCdmFileHandle {
    int m_data[5];
};

struct SCdmDatabaseEntry {
    SCdmFileHandle m_file;
    int m_priority;
};

class CCdmDatabaseList {
public:
    int add(const SCdmFileHandle *file, int priority) __asm__("FUN_08e91228");

private:
    SCdmDatabaseEntry m_entries[32];
    int m_count;
    int m_highestPriority;
    int m_isUsed[3];
};

int CCdmDatabaseList::add(const SCdmFileHandle *file, int priority)
{
    int result = -22;
    int isAllowed = ((unsigned)m_count <= 30) | ((unsigned)priority <= 2);
    if (isAllowed) {
        m_entries[m_count].m_file = *file;
        m_entries[m_count].m_priority = priority;
        m_isUsed[priority] = 1;
        m_count++;
        if (priority > m_highestPriority)
            m_highestPriority = priority;
        result = 0;
    } else {
        navTrace(cdmError, "CCdmDatabaseList::add failed, because list is full! Entries %d", m_count);
    }
    return result;
}
