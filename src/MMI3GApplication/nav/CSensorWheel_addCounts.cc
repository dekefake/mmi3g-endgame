/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fcheck-new -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -fno-builtin */
/* asmtree-syms: __fpscr_values=0x09a61230 */
#include "CSensorPhalanx.h"

extern "C" float fabsf(float value) __asm__("FUN_08049f68");

extern unsigned short isJitterCorrected __asm__("d_09a5f9ee");
extern const char textJitterActive[] __asm__("s_09a1a8f4");
extern const char textJitterCount[] __asm__("s_09a1a924");
extern const char textInvalidTime[] __asm__("s_09a1a948");
extern const char textFirstValid[] __asm__("s_09a1a970");
extern const char textNegativeTime[] __asm__("s_09a1a994");
extern const char textCountZero[] __asm__("s_09a1a9cc");
extern const char textBigTime[] __asm__("s_09a1a9ec");
extern const char textInvalidSpeed[] __asm__("s_09a1aa10");
extern const char textBigAcceleration[] __asm__("s_09a1aa5c");

enum { SHORT_LAPSE = 4, JITTER_LIMIT = 9, MIDDLE_LAPSE = 20, LONG_LAPSE = 200 };

int CSensorWheel::addCounts(const unsigned short count1, const unsigned short count2, const unsigned short count3, const unsigned short count4)
{
    m_delta1 = count1 - m_count1;
    m_delta2 = count2 - m_count2;
    m_delta3 = count3 - m_count3;
    m_delta4 = count4 - m_count4;
    float way = distance();
    unsigned short lapse = (unsigned short)m_period;
    if (lapse) {
        float speed = metresPerCount() * way * 360.0f / lapse;
        float acceleration = (speed - sensorPhalanx()->speed()) * 100.0f / (3.6f * lapse);
        if (speed != 0.0f) {
            if (lapse <= SHORT_LAPSE) {
                if (way != 0.0f) {
                    if (++m_jitterCount > JITTER_LIMIT) {
                        if (isJitterCorrected) {
                            sensorPhalanx()->trace(TRACE_WARNING, textJitterActive);
                        } else {
                            m_jitterCount = 0;
                            sensorPhalanx()->trace(TRACE_WARNING, textJitterCount, JITTER_LIMIT + 1);
                        }
                    } else {
                        m_count1 = count1;
                        m_count2 = count2;
                        m_count3 = count3;
                        m_count4 = count4;
                        m_time += lapse;
                    }
                } else {
                    sensorPhalanx()->trace(TRACE_ERROR, textInvalidTime, lapse / 100.0f);
                    m_invalidCount++;
                }
                return 0;
            }
            if (lapse > LONG_LAPSE) {
                short difference = lapse;
                if (difference < 0) {
                    if (m_count1 == 0 && m_count2 == 0) {
                        m_lastCount1 = m_count1 = count1;
                        m_lastCount2 = m_count2 = count2;
                        m_lastCount3 = m_count3 = count3;
                        m_lastCount4 = m_count4 = count4;
                        sensorPhalanx()->trace(TRACE_INFO, textFirstValid);
                    } else {
                        m_invalidCount++;
                        sensorPhalanx()->trace(TRACE_IMPORTANT, textNegativeTime, lapse / 100.0f, difference / 100.0f);
                    }
                    return 0;
                }
                if (count1 == 0) {
                    m_invalidCount++;
                    sensorPhalanx()->trace(TRACE_IMPORTANT, textCountZero);
                    return 0;
                }
                if (m_invalidCount == 0)
                    sensorPhalanx()->trace(TRACE_WARNING, textBigTime, lapse / 100.0f);
            }
            if (fabsf(speed) > 450.0f) {
                if (m_count1 == 0 && m_count2 == 0) {
                    m_lastCount1 = m_count1 = count1;
                    m_lastCount2 = m_count2 = count2;
                    m_lastCount3 = m_count3 = count3;
                    m_lastCount4 = m_count4 = count4;
                    sensorPhalanx()->trace(TRACE_INFO, textFirstValid);
                    return 0;
                } else {
                    m_invalidCount++;
                    int lastSpeed = (int)sensorPhalanx()->speed();
                    sensorPhalanx()->trace(TRACE_IMPORTANT, textInvalidSpeed, (int)speed, lastSpeed, acceleration, lapse / 100.0f);
                    return 0;
                }
            }
        }
        if (lapse > MIDDLE_LAPSE && fabsf(acceleration) > 60.0f) {
            m_invalidCount++;
            int lastSpeed = (int)sensorPhalanx()->speed();
            sensorPhalanx()->trace(TRACE_WARNING, textBigAcceleration, (int)speed, lastSpeed, acceleration, lapse / 100.0f);
        }
    } else if (way != 0.0f) {
        m_invalidCount++;
        m_count1 = count1;
        m_count2 = count2;
        m_count3 = count3;
        m_count4 = count4;
        return 0;
    }
    return 1;
}
