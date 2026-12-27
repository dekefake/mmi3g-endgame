/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fcheck-new -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer */
/* asmtree-syms: __fpscr_values=0x09a61230 _ZN7CKalmanILi6EE7correctEiff=0x0937d1e4 fabsf=0x08049f68 _FSin=0x0804a10c __sdivsi3_i4=0x08048e3c */
#include "CSensorPhalanx.h"

float absolute(float value) __asm__("fabsf");
extern "C" float _FSin(float value, unsigned quadrant);

extern unsigned short sampleCapacity __asm__("d_09a5fa00");
extern unsigned short isOffsetMeasured __asm__("d_09a5f9fc");
extern const char formatSum[] __asm__("s_09a1be4c");
extern const char formatTime[] __asm__("s_09a1be64");
extern const char textUpdate[] __asm__("s_09a1be78");
extern const char textNormalTrust[] __asm__("s_09a1be80");

inline float cosine(float angle)
{
    return _FSin(angle, 1);
}

inline float sine(float angle)
{
    return _FSin(angle, 0);
}

void CGyroKalman::processSample()
{
    const CSample &sample = m_samples[m_firstSample];
    m_firstSample = (m_firstSample + 1) % sampleCapacity;
    m_sampleCount--;
    float sum = sample.m_value - m_lastValue;
    if (sum < -32000.0f)
        sum += 65536.0f;
    else if (sum > 32000.0f)
        sum -= 65536.0f;
    unsigned short time = sample.m_time;
    time -= m_lastTime;
    m_lastAngle = m_angle;
    m_angle = sample.m_angle;
    m_lastTime = sample.m_time;
    m_lastValue = sample.m_value;
    int isPlausible = 1;
    int isStart = sample.m_time <= 1;
    int isRepeated = time == 0;
    if (isStart | isRepeated)
        isPlausible = 0;
    float change = absolute(sum);
    int isValid = isPlausible;
    if (change > time * 512.0f) {
        isValid = 0;
        sensorPhalanx()->trace(TRACE_WARNING, formatSum, sum);
    }
    if (time > 10) {
        sensorPhalanx()->trace(TRACE_WARNING, formatTime, time);
    } else if (isValid) {
        m_920 = sum * 0.2f;
        int isRover = sensorPhalanx()->variant() == 1;
        if (isRover)
            m_speed = m_920 * m_gyroScale - m_gyroOffset * time * m_908;
        else
            m_speed = m_920 * m_gyroScale - m_gyroOffset * time;
    }
    m_heading += m_speed;
    checkHeading(textUpdate);
    float lastSine = m_sine;
    float lastCosine = m_cosine;
    m_sine = sine(m_heading);
    m_cosine = cosine(m_heading);
    m_doubleSine = m_sine + lastSine;
    m_doubleCosine = lastCosine + m_cosine;
    float north = m_912 * m_doubleCosine;
    float east = m_912 * m_doubleSine;
    if (m_state == 2) {
        m_latitude += north * 7.852444383615875e-08f;
        m_longitude += east * 7.852444383615875e-08f * m_inverseCosine;
    }
    m_1104[0] += m_920;
    float oldTime = m_1104[1];
    m_1104[1] = sensorPhalanx()->variant() == 1 ? oldTime - m_908 : oldTime + -1.0f;
    float oldPath = m_1104[2];
    m_1104[2] = sensorPhalanx()->m_quality.isInverted() ? oldPath - m_908 : oldPath + m_908;
    m_1104[3] += m_speed;
    m_1104[4] += m_912;
    m_1104[5] -= m_speed;
    m_1128 = 1;
    if (!isOffsetMeasured && !m_isStanding) {
        predictPending();
        correct(1, m_speed, m_1052);
        m_isBiasUsed = 1;
    }
    float distance = absolute(m_912);
    m_count690++;
    m_692 += distance;
    m_668 += distance;
    updateAngleNoise();
    m_lastAngle = m_angle;
    if (!(absolute(m_angleNoise) > 1.0f))
        m_708 += distance;
    else
        m_708 = 0;
    if (m_1168 != 0) {
        m_1168 -= distance;
        if (m_1168 < 0) {
            m_1168 = 0;
            m_1172 = 0;
            sensorPhalanx()->trace(TRACE_INFO, textNormalTrust);
        }
    }
    if (sensorPhalanx()->m_3248 == 1) {
        m_700 += m_912;
        m_travelled = 0;
    } else {
        m_travelled += m_912;
        m_700 = 0;
    }
    if (m_isMovementLeft && distance > 0.25f)
        m_isMovementLeft = 0;
    m_912 = 0;
    m_908 = 0;
    if (m_1756 > -3)
        m_1756--;
}
