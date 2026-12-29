/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#pragma interface
#include "CTmcSiriusDriver.h"
#include "tmcTrace.h"

extern const char textEmptyQueue[] __asm__("s_09430ed8");
extern const char textReleaseFailed[] __asm__("s_09430f04");

STmcSdtpMessage *peekMessage(CTmcSdtpQueue *queue, unsigned *size) __asm__("FUN_081fb9b8");
int releaseMessage(CTmcSdtpQueue *queue) __asm__("FUN_081fb910");

STmcSdtpMessage *CTmcSiriusDriver::next()
{
    unsigned size;
    STmcSdtpMessage *message = peekMessage(m_in, &size);
    if (!message)
        navTrace(&tmcProblem, textEmptyQueue);
    return message;
}

int CTmcSiriusDriver::release()
{
    int result = releaseMessage(m_in);
    if (result < 0)
        navTrace(&tmcWarning, textReleaseFailed, result);
    return result;
}
