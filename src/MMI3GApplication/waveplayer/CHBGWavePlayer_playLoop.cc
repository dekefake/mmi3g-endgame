/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBGWavePlayer.h"
#include "CHBTrace.h"

extern const CHBTraceInfo tracePlayLoop __asm__("d_09cdfedc");

unsigned long long hbClockTime(int kind) __asm__("FUN_080807f0");
int writePcm(void *pcm, const void *buffer, int size) __asm__("FUN_0804c150");

static inline void checkBuffer(const char *buffer)
{
    if (buffer)
        return;
}

int CHBGWavePlayer::playLoop(CWaveSetUp &setUp)
{
    int writes = 0;
    CHBTrace trace(&tracePlayLoop);
    unsigned long long start = hbClockTime(0);
    m_job.m_filled = 1;
    if (m_job.m_state != m_job.m_previousState)
        setSoundDataByState();
    int result;
    while (isPlayable(start, setUp)) {
        int written = 0;
        m_job.m_filled = 0;
        if (m_flush == 1) {
            m_job.m_hasRepeatCount = 0;
            m_flush = 0;
            m_job.m_stopped = 1;
        }
        if (m_abort)
            continue;
        while (needsData(setUp)) {
            if (m_job.m_state != m_job.m_previousState)
                setSoundDataByState();
            m_job.m_filled += m_job.getSoundData()->read(m_buffer + m_job.m_filled, m_fragmentSize - m_job.m_filled);
            if ((unsigned)m_job.m_filled < (unsigned)m_fragmentSize) {
                changeState(setUp);
                if (m_job.m_synthesized == 1)
                    m_job.getSoundData()->read(&m_scratch, 1);
            }
        }
        if (m_job.m_stopped == 1)
            fadeOut((short *)m_buffer, m_bufferSize);
        int left = m_job.m_filled;
        char *data = m_buffer;
        while (left > 0) {
            if (!isRetryPossible())
                return 5;
            written = writePcm(m_pcm, data, left);
            checkBuffer(m_buffer);
            if (trace.isEnabled(8)) {
                writes++;
                if (writes == 10) {
                    const int *words = (const int *)m_buffer;
                    writes = 0;
                    while ((unsigned)writes < m_bufferSize / 4 && words[writes] == 0)
                        writes++;
                    writes = 0;
                }
            }
            if (written < left) {
                if (!isRetryPossible())
                    return 5;
                if (written < 0)
                    written = 0;
                written += writePcm(m_pcm, data + written, left - written);
            }
            data += written;
            left -= written;
            m_job.m_played += written;
        }
    }
    if (m_job.m_state == PLAY_END || m_job.m_stopped == 1) {
        result = 4;
        m_finished = 1;
        if (m_flush == 1)
            m_flush = 0;
    } else {
        result = 3;
    }
    return result;
}
