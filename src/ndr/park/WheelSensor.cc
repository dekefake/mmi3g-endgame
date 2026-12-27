/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop -funswitch-loops -fweb */
#include <math.h>
#include "../WheelSensor.h"

int CWheelSensor::Accept(unsigned short c0, unsigned short c1, unsigned short c2, unsigned short c3)
{
    mW0 = c0 - mCt0;
    mW1 = c1 - mCt1;
    mW2 = c2 - mCt2;
    mW3 = c3 - mCt3;
    float s = Speed();
    unsigned short dt = m3c;
    if (dt == 0) {
        if (s == 0.0f)
            return 1;
        mBad++;
        setCounts(c0, c1, c2, c3);
        return 0;
    }
    float fdt = dt;
    float kmh = Scale() * s * 360.0f / fdt;
    float acc = (kmh - senPhalanx->GetSpeed()) * 100.0f / (3.6f * fdt);
    if (kmh != 0.0f) {
        if (dt <= 4) {
            if (s == 0.0f) {
                senTrace(senTracer(), 5, "Wheel sensor data invalid dtime:%.3fs", fdt / 100.0f);
                mBad++;
                return 0;
            }
            if (++m44 > 9) {
                if (gSenCfg.mJitter == 0) {
                    m44 = 0;
                    senTrace(senTracer(), 3, "Wheel sensor time jitter count: %d", 10);
                    return 0;
                }
                senTrace(senTracer(), 3, "Wheel sensor time jitter correction activated!");
                return 0;
            }
            setCounts(c0, c1, c2, c3);
            mTime += dt;
            return 0;
        }
        if (dt > 200) {
            short sdt = dt;
            if (sdt < 0) {
                if (mCt0 != 0) {
                    mBad++;
                    senTrace(senTracer(), 4, "Wheel sensor data big or negative dTime: %.2fs or %.2fs", fdt / 100.0f,
                             sdt / 100.0f);
                    return 0;
                }
                setFirst(c0, c1, c2, c3);
                senTrace(senTracer(), 2, "Wheel sensor data first time valid");
                return 0;
            }
            if (c0 == 0) {
                mBad++;
                senTrace(senTracer(), 4, "Wheel sensor data w1ct zero!");
                return 0;
            }
            if (mBad == 0)
                senTrace(senTracer(), 3, "Wheel sensor data big dTime:%.2f", fdt / 100.0f);
        }
        if (fabsf(kmh) > 450.0f) {
            if (mCt0 != 0) {
                mBad++;
                senTrace(senTracer(), 4, "Wheel sensor data invalid kmh: kmh:%d; lastKmh:%d; acc:%.2f; dtime:%.3fs",
                         (int)kmh, (int)senPhalanx->GetSpeed(), acc, dt / 100.0f);
                return 0;
            }
            setFirst(c0, c1, c2, c3);
            senTrace(senTracer(), 2, "Wheel sensor data first time valid");
            return 0;
        }
    }
    if (dt > 20 && fabsf(acc) > 60.0f) {
        mBad++;
        senTrace(senTracer(), 3, "Wheel sensor data big acc: kmh:%d; lastKmh:%d; acc:%.2f; dtime:%.3fs", (int)kmh,
                 (int)senPhalanx->GetSpeed(), acc, dt / 100.0f);
    }
    return 1;
}

