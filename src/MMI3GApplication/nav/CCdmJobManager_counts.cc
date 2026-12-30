/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: .LC0=0x0987df80 */

struct SNavTraceChannel;

void navTrace(const SNavTraceChannel &channel, const char *format, ...) __asm__("FUN_08e832b0");
extern const SNavTraceChannel cdmError __asm__("d_09a5bc04");
extern const short maximumIdleTime __asm__("d_0987991c");
int getTicks() __asm__("FUN_08e882c4");

class CCdmJobManager {
public:
    int isIdleTooLong() const __asm__("FUN_08e90204");

private:
    int m_0[3];
    int m_idleSince;
};

int CCdmJobManager::isIdleTooLong() const
{
    if (m_idleSince < 0 || getTicks() - m_idleSince >= maximumIdleTime)
        return 1;
    return 0;
}

class CCdmJobCounter {
public:
    int removeJob() __asm__("FUN_08e9acf4");

private:
    int m_jobs;
};

int CCdmJobCounter::removeJob()
{
    if (m_jobs > 0)
        m_jobs--;
    if (m_jobs < 0) {
        navTrace(cdmError, "dec: no of jobs is negative: reset");
        m_jobs = 0;
    }
    return m_jobs;
}
