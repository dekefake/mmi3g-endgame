/* cflags: -gcc=3.4 -O3 -fno-regmove -fdelayed-branch -fno-strict-aliasing -falign-functions=2 -falign-jumps=1 -falign-loops=1 -falign-labels=1 -fno-exceptions -fno-rtti -fno-inline-functions -fno-gcse -fno-rerun-cse-after-loop -fno-builtin */
/* asmtree-syms: memcpy=0x08049910 read=0x0804af98 strerror=0x080491bc __get_errno_ptr=0x0804acc0 */
#include "CLibResMgr.h"
#include "ndrTrace.h"

#define errno (*__get_errno_ptr())

enum {
    EINTR = 4,
    EBADF = 9,
    EINVAL = 22
};

extern "C" {
void *memcpy(void *target, const void *source, unsigned size);
int read(int descriptor, void *data, unsigned size);
char *strerror(int error);
int *__get_errno_ptr() __attribute__((const));
}

extern const char sInterrupted[] __asm__("s_0992ef34");
extern const char sWrongAmount[] __asm__("s_0992ef68");
extern const char sTooMuch[] __asm__("s_0992efac");
extern const char sNoBuffer[] __asm__("s_0992eff8");
extern const char sReadFailed[] __asm__("s_0992f034");
extern const char sBadDescriptor[] __asm__("s_0992f05c");
extern const char sInvalid[] __asm__("s_0992f0a4");

namespace Ndr {

char *CLibResMgr::receive(int descriptor, int *status)
{
    if (m_input == 0 || m_message == 0) {
        ndrTraceError(sNoBuffer);
        m_available = -1;
        return 0;
    }
    if (m_available > 0) {
        int error;
        int amount;
        do {
            error = 0;
            amount = ::read(descriptor, m_input, m_available);
            if (amount == -1) {
                error = errno;
                switch (error) {
                case EBADF:
                    ndrTraceError(sBadDescriptor);
                    *status = -1;
                    return 0;
                case EINTR:
                    ndrTraceInfo(sInterrupted);
                    break;
                case EINVAL:
                    ndrTraceError(sInvalid);
                    *status = -1;
                    return 0;
                default:
                    ndrTraceError(sReadFailed, strerror(error));
                    *status = -1;
                    return 0;
                }
            } else {
                m_received = amount;
                m_position = m_input;
                memcpy(m_message, m_input, amount);
                if (amount <= 0 || amount > m_available)
                    ndrTraceError(sWrongAmount, amount, m_available);
                m_available -= amount;
                if (m_available < 0) {
                    ndrTraceError(sTooMuch, m_available, amount);
                    m_available = 0;
                }
            }
        } while (error == EINTR);
    } else {
        m_position = 0;
        m_available = 0;
        m_received = 0;
    }
    return m_message;
}

}
