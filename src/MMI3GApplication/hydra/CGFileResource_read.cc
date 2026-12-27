/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fcheck-new -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: TimerTimeout_r=0x0804b484 pread64=0x0804b040 .rodata=0x093dd264 */
#define CHBSTRING_INLINE_COMPARE_ASSIGN
#include "CGFileResource.h"
#include "CGnSystem.h"

struct sigevent;

enum { ClockMonotonic = 2, TimeoutSendReply = 80 };

extern "C" {
int TimerTimeout_r(int clock, int flags, const sigevent *notify, const unsigned long long *time,
                   unsigned long long *old);
int pread64(int handle, void *buffer, unsigned length, long long offset);
}

extern const CGnTraceContext traceReadData __asm__("d_093dd50c");
extern const char textIsReadable[] __asm__("s_093dd180");
extern const char textNotInStateToRead[] __asm__("s_093dd1d4");
extern const char textCanNotSetTimeout[] __asm__("s_093dd1ec");
extern const char textCanNotRead[] __asm__("s_093dd204");
extern const char textIsComplete[] __asm__("s_093dd214");
extern const char textRead[] __asm__("s_093dd228");
extern const char textStatus[] __asm__("s_093dd028");

static inline unsigned highWord(unsigned long long value)
{
    return value >> 32;
}

static inline unsigned lowWord(long long value)
{
    return value;
}

bool CGFileResource::read(const long long offset, const unsigned length, void *const buffer, const int noCheck)
{
    CGnTraceScope trace(&traceReadData);
    lockMutex(&m_mutex);
    if (m_state != CGFileResourceState::Ready && m_state != CGFileResourceState::Checking) {
        GN_ASSERT(&traceReadData, GnError, 321, textIsReadable, (textNotInStateToRead));
    } else {
        m_busy++;
        unlockMutex(&m_mutex);
        double seconds = getSeconds();
        long long position = m_offset + offset;
        unsigned long long timeout = 10000000000ULL;
        bool status = TimerTimeout_r(ClockMonotonic, TimeoutSendReply, 0, &timeout, 0) >= 0;
        if (!status) {
            GN_ASSERT(&traceReadData, GnError, 362, textStatus, (textCanNotSetTimeout));
        } else {
            int count = pread64(m_handle, buffer, length, position);
            unsigned long long none = 0;
            TimerTimeout_r(ClockMonotonic, 0, 0, &none, 0);
            if (count != length) {
                GN_ASSERT(&traceReadData, GnError, 388, textIsComplete, (textCanNotRead));
            } else {
                seconds = getSeconds() - seconds;
                CGnTimeText text;
                GN_TRACE(&traceReadData, GnInfo,
                         (textRead, m_name.c_str(), highWord(position), lowWord(position), length,
                          formatTime(seconds, text)));
                lockMutex(&m_mutex);
                m_busy--;
                pending();
                unlockMutex(&m_mutex);
                return true;
            }
        }
        if (!noCheck)
            check();
        lockMutex(&m_mutex);
        m_busy--;
        pending();
        unlockMutex(&m_mutex);
        return false;
    }
    unlockMutex(&m_mutex);
    return false;
}
