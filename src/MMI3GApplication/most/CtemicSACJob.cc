/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 _ZN13CSACReadEventC1Ev=0x089ed070 */
#include "Ctemicscpsacimpl.h"

void hbSleepMs(int ms) __asm__("FUN_08080784");
void *hbMemcpy(void *d, const void *s, unsigned n) __asm__("FUN_08049910");
extern const char readFailed[] __asm__("s_09727ba4");
extern const char readFinished[] __asm__("s_09727bec");
extern const char sendingEvent[] __asm__("s_09727c34");
extern const char emptyText[] __asm__("d_09727b20");

CHBString CtemicSACJob::read(int *ok)
{
    CHBString message;
    char *data = 0;
    char buffer[129];
    buffer[0] = emptyText[0];
    hbMemset(buffer + 1, 0, 128);
    unsigned remaining = 0;
    unsigned rest = 0;
    if (ok && m_sac) {
        *ok = 1;
        unsigned size = m_sac->read(buffer, 128, &remaining);
        if (size == 0) {
            *ok = 0;
        } else if (size < remaining) {
            data = static_cast<char *>(hbMalloc(remaining + 1));
            if (data) {
                data[remaining] = 0;
                hbMemcpy(data, buffer, size);
                m_sac->read(data + size, remaining - size, &rest);
                message += data;
                hbFree(data);
            } else {
                *ok = 0;
            }
        } else {
            message += buffer;
        }
    }
    return message;
}

int CtemicSACJob::execute()
{
    CHBString message;
    CHBTrace trace(&sacJobTrace);
    if (m_sac) {
        int ok;
        message = read(&ok);
        if (!ok) {
            trace.info(readFailed, 500, m_tries);
            if (m_tries > 500) {
                trace.warning(readFinished);
                m_finished = 1;
            } else {
                hbSleepMs(1000);
                m_tries++;
            }
        } else {
            CSACReadEvent event;
            event.m_data.text = message;
            event.m_data.sac = m_sac;
            trace.info(sendingEvent, event.m_data.text.c_str(), event.m_data.sac);
            event.send();
            m_tries = 0;
        }
    }
    return m_finished;
}
