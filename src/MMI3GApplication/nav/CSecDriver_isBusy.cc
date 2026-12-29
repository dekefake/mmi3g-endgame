/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: close=0x080498a0 */
#include "CSecDriver.h"
#include "CSpeechQueue.h"

extern "C" int close(int file);

extern const char s_notOpen[] __asm__("s_094842a8");
extern const char s_closeFailed[] __asm__("s_094842c8");

CSecDriver *secDriver() __asm__("FUN_082f6938");
int speakWords(const char *words) __asm__("FUN_082f6a04");

int CSecDriver::isBusy() const
{
    if (m_isSpeaking)
        return 1;
    if (secJobs.isEmpty())
        return 0;
    int isBusy = 0;
    secJobLock.lock();
    CSecJob *job = secJobs.first();
    if (job && (unsigned)job->state() > CSecJob::READY)
        isBusy = 1;
    secJobLock.unlock();
    return isBusy;
}

int CSecDriver::close()
{
    if (!m_isOpen)
        return 1;
    if (!m_handle) {
        secError.print(s_notOpen);
        return 0;
    }
    if (!::close(m_handle))
        secError.print(s_closeFailed);
    m_handle = 0;
    m_isOpen = 0;
    return 1;
}

int speakWords(const char *words)
{
    CSecDriver *driver = secDriver();
    if (!driver)
        return 0;
    return driver->speakWords(words, 0);
}
