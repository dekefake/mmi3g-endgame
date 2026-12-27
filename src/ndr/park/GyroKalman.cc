/* asmtree-syms: _ZTV10GyroKalman=0x08094a98 _ZN10GyroKalmanC1Ev=0x080744e0 _ZN7CKalmanILi6EEC2Ev=0x08074408 _ZN17CISGyroBiasKalmanC1Ev=0x08073458 _ZN7CKalmanILi6EE12PredictStateEv=0x080770e8 _ZN7CKalmanILi6EE6AddRowEii=0x0807710c _ZN7CKalmanILi6EE10PredictCovEv=0x080771c0 _ZN7CKalmanILi6EE6AddColEii=0x080771fc _ZN7CKalmanILi6EE8AddNoiseEi=0x08077684 _ZN7CKalmanILi6EE7PredictEi=0x080776c4 _ZN7CKalmanILi6EE7MeasureEiff=0x08075f60 */
/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop -funswitch-loops -fweb */
#include <math.h>
#include <stdlib.h>
#include "../CIFFDataBlock.h"
#include "../GyroKalman.h"
#include "../SenTrace.h"

void GyroKalman::InitNoise()
{
    if (senPhalanx == 0)
        return;
    if (gGyroExternal != 0)
        mQ[0] = 1e-08f;
    else
        mQ[0] = 5e-07f;
    mQ[1] = 2.5e-05f;
    mQ[2] = 0.0001f;
    mQ[3] = 0.00017453292f;
    mQ[4] = 1.0f;
    mQ[5] = 1.0f;
    mQBias = 1e-06f;
    if (__builtin_expect(senPhalanx->mMode == 1, 1)) {
        mQ[0] = 1e-06f;
        mQ[1] = mQBias;
    }
    if (gSenCfg.mNoWheel != 0)
        mQBias = mQ[2];
    for (int i = 0; i < 6; i++)
        mQ[i] = mQ[i] * mQ[i];
    mQBias = mQBias * mQBias;
}

static inline int GpsHeld(CGpsCheck *g)
{
    return g->m23c != 0;
}

static inline short HeadDiff(short a, short b)
{
    short d = abs(a - b);
    if (d > 180)
        d = 360 - d;
    return d;
}

void GyroKalman::GpsPosition(CGpsCheck *g, float *x, float *y)
{
    if (mGpsMode != 2)
        return;
    int pv = PosVariance();
    int a = (short)g->Accuracy() * 35 / 10;
    int t = a * a;
    if (m298 == 0) {
        if (!(m29c < 2500.0f)) {
            m298 = 1;
            m29c = 0.0f;
        }
    }
    if (m480 != 0.0f)
        Project((float)(g->mGps.m_x34 / 10) * 0.0174532924f * 9.99999975e-06f + m480 * m3c8 * 7.85244438e-08f,
                (float)(g->mGps.m_x30 / 10) * 0.0174532924f * 9.99999975e-06f +
                    m480 * m3c4 * 7.85244438e-08f * mLonScaleInv,
                x, y);
    else
        ToLocal(g->mGps.m_x34 / 10, g->mGps.m_x30 / 10, x, y);
    float d2 = (*x * *x + *y * *y) * 0.25f;
    m48c = d2;
    short h = (short)(int)(mHeading * 57.2957764f);
    short c = (short)(int)(g->mGps.m_x48 * 0.100000001f + 0.5f);
    short dh = HeadDiff(c, h);
    int extra = 0;
    mStanding = extra;
    float lim0 = pv + t;
    if (d2 > lim0) {
        if (mScaleCount != 0 && mScaleSum2 == 0.0f && m2c0 > 1000.0f)
            senTrace(senTracer(), 3, "GPS-Deviation too big: %.1f > %d", sqrtf(d2), (int)sqrtf(lim0));
        if (mScaleSum2 > 0.0f) {
            m298 = 1;
            extra = 0;
            mGain = 0.00999999978f;
        } else {
            mStanding = 1;
            m298 = 0;
            extra = 500;
            if (d2 > 5625.0f) {
                if (mPolarityOk <= 59 && 350.0f > m2c0) {
                    m298 = 1;
                    mGain = 0.00999999978f;
                    extra = 0;
                    if (senPhalanx->mPolarityChanges <= 9)
                        mGain = 0.00499999989f;
                } else if (!GpsHeld(g)) {
                    float v = sqrtf(d2 - 5625.0f) * 0.0461538807f + 10.0f;
                    mGain = v;
                    if (v > 25.0f)
                        mGain = 25.0f;
                }
            }
        }
    } else {
        if (dh > 169 && (short)(g->FixTime() / 100) > 2 && senPhalanx->GetSpeed() > 2.0f &&
            (short)(g->FixTime() / 100) <= 29) {
            float r = senPhalanx->GetSpeed() / (short)(g->FixTime() / 100);
            if (!(r < 0.699999988f) && r < 1.39999998f && m394 <= 2)
                m394++;
        } else if (m394 > 0) {
            m394--;
        }
    }
    unsigned int lim;
    if (m298 == 0) {
        if (m44c == 0)
            goto second;
    } else if (m44c == 0) {
        lim = (short)g->Accuracy() * 5 + 100;
        if (m2c0 > 1000.0f)
            lim += 200;
        if (g->mGps.m_x8 == 2 && g->HeightOk() == 0)
            lim += 500;
        goto check;
    }
    lim = (short)(g->Accuracy() / 10);
    if (lim < 50)
        lim = 50;
check:
    if (lim < 46340 && d2 > lim * lim && mReset == 0) {
        senTrace(senTracer(), 3, "GyroKalman: Reset wegen illegaler Entfernung zu GPS-Position:%dm", (int)sqrtf(d2));
        mReset |= 16;
        return;
    }
second:
    unsigned int lim2 = (short)g->Accuracy() * 5 + extra + 350;
    if (lim2 < 46340 && d2 > lim2 * lim2) {
        if (++m2a0 > 9 && mReset == 0) {
            m2a0 = 0;
            senTrace(senTracer(), 3, "GyroKalman: Reset wegen illegaler Entfernung zu GPS-Position:%dm", (int)sqrtf(d2));
            mReset |= 16;
            return;
        }
    } else {
        m2a0 = 0;
    }
    if (!(mWScale > 0.0f)) {
        senTrace(senTracer(), 3, "GyroKalman: Reset wegen negativem WheelScaleFactor: %f", mWScale);
        Reinit(0);
        return;
    }
    if (mScaleSum2 != 0.0f)
        mScaleSum2 = 0.0f;
    if (mScaleCount != 0)
        mScaleCount = 0;
}

class CWheelPol {
public:
    int IsReversed() __asm__("FUN_0807ac34");
};

static inline CWheelPol *wheelPol()
{
    return (CWheelPol *)((char *)senPhalanx + 0x4cc);
}

static inline int GpsWeek(CGpsCheck *g)
{
    if (g->mGps.m_x0 > 0)
        return g->mGps.m_x0;
    return g->m240;
}

void GyroKalman::GpsUpdate(CGpsCheck *g)
{
    float x;
    float y;
    if (senPhalanx->UseGpsOnly())
        return;
    if (g == 0)
        return;
    float old = m48c;
    m48c = 0.0f;
    if (!g->Has2D())
        return;
    if (UseGps()) {
        if ((g->mGps.m_x8 & 3) > 1) {
            unsigned short d = g->m1c4 - m47e;
            if (d > 1200)
                mScaleCount = 1;
            m47c += d;
            m47e = g->m1c4;
        }
    } else {
        mScaleCount = 0;
    }
    if (mGpsMode == 2) {
        if (g->ResMax() > 24 && (GpsWeek(g) <= 399 || GpsWeek(g) > 413)) {
            float r = g->ResMax() / 5;
            if (r > mGain) {
                if (r > 25.0f)
                    r = 25.0f;
                mGain = r;
            }
            if (m2c0 > 500.0f || g->ResMax() > 125) {
                g->mNew = 1;
                return;
            }
        }
        if ((g->mGps.m_x8 & 3) <= 2) {
            if (gSenCfg.mNoWheel != 0) {
                if (g->HeightOk() == 0 && mGain < 10.0f)
                    mGain = 10.0f;
            } else if (mGain < 25.0f) {
                mGain = 25.0f;
            }
        }
        if (g->mGps.m_x8 == 2) {
            if (g->HeightOk() == 0)
                return;
            if (gSenCfg.mNoWheel != 0 && senPhalanx->mIgnition != 1)
                return;
        }
    }
    if (m498 != 0 && senPhalanx->mMilage - m498 > 100 && senPhalanx->mGpsCheck.ResMax() <= 49 && m490 < 75.0f) {
        if (m490 == 0.0f)
            senTrace(senTracer(), 2, "Increase GPS-Trust due to missing definite feedback: GPS-DR=%.1fm ", sqrtf(old));
        m494 = 1;
        m490 += 250.0f;
    }
    if (m494 != 0)
        mGain = mGain * 0.5f + 0.5f;
    else
        mGain = mGain * 0.949999988f + 0.0500000007f;
    mStandTime += g->m1c4 - m2ae;
    m2ae = g->m1c4;
    CalibGps();
    if (mGpsMode == 2 && mReset == 0) {
        CalibTick();
        if (m2b2 != 0 && m2b4 < 10.0f)
            return;
    }
    GpsPosition(g, &x, &y);
    if (m44c != 0) {
        if ((short)(g->FixTime() / 100) > 2) {
            SetPosition(g->mGps.m_x34 / 10, g->mGps.m_x30 / 10, (long)(int)(g->mGps.m_x48 * 0.100000001f));
            senPhalanx->GpsFix(1);
        }
        return;
    }
    if (mGpsMode > 1 && mReset == 0) {
        if ((short)(g->FixTime() / 100) <= 4 || m2a0 != 0)
            return;
        m2b0++;
        if (gSenCfg.mGpsOnlyCfg != 0 ? m2b0 <= 3 : m2b0 <= 0) {
            mStandTime = 0;
            return;
        }
        if (mWheelOk == 0)
            return;
        float s1 = mSigma1 * g->Accuracy() * 0.100000001f * mGain;
        float s2 = mSigma2 * g->Accuracy() * 0.100000001f * mGain;
        if (m494 != 0) {
            s1 *= 0.25f;
            s2 *= 0.25f;
        }
        if (gSenCfg.mGpsOnlyCfg != 0) {
            s1 *= 0.25f;
            s2 *= 0.25f;
        }
        mVar2 = mVar2 * 0.899999976f + s1 * 0.100000001f * s1;
        mVar1 = mVar1 * 0.899999976f + s2 * 0.100000001f * s2;
        PredictStep();
        if (m2c0 > 500.0f && m42c == 1 && !(m490 > 0.0f) && (unsigned short)g->mGps.m_hour == 0 &&
            fabsf(mScaleSum) < 5.0f) {
            Measure(4, y, mVar2);
            if (!GpsJump(m434, m430))
                Measure(5, x, mVar1);
            m42c = 0;
        } else {
            Measure(4, y, mVar2);
            Measure(5, x, mVar1);
        }
        m6c0 = mTick;
        mStandTime = 0;
        m2b0 = 0;
        m2b4 = 0.0f;
        mPolarityOk++;
        m2b2 = 0;
        return;
    }
    mGpsLon = g->mGps.m_x34 / 10;
    mGpsLat = g->mGps.m_x30 / 10;
    if (g->mGps.m_x48 * 0.100000001f < 0.0f)
        return;
    if ((short)(g->FixTime() / 100) > 2) {
        if (wheelPol()->IsReversed()) {
            int hd = (int)(g->mGps.m_x48 * 0.100000001f + 180.0f);
            mHeadingDeg = hd;
            if (hd > 359)
                mHeadingDeg = hd - 360;
        } else {
            mHeadingDeg = (int)(g->mGps.m_x48 * 0.100000001f);
        }
    }
    short fix = (short)(g->FixTime() / 100);
    if (!(fix > 14 || (mReset != 0 && fix > 7)))
        return;
    short d = m704 - (int)(g->mGps.m_x48 * 0.100000001f + 0.5f);
    if (d > 180)
        d -= 360;
    else if (d < -180)
        d += 360;
    m704 = (int)(g->mGps.m_x48 * 0.100000001f + 0.5f);
    if (mWCalib.mQuality > 2 && abs(d) <= 5)
        d = 0;
    if (d != 0 || senPhalanx->mGpsCheck.ResMax() > 49)
        return;
    SetPosition(mGpsLon, mGpsLat, (long)mHeadingDeg);
    if (mReset == 0)
        return;
    senTrace(senTracer(), 3, "Perform Requested Kalman Reset: 0x%.2x", mReset);
    if ((mReset & 15) != 0) {
        float b0 = m39c;
        float b1 = mBias;
        int used = 0;
        if (mWCalib.mQuality > 2) {
            if (mReset & 1)
                b0 = mWCalib.mVar;
            if ((mReset >> 1) & 1) {
                b1 = mWCalib.mWScale;
                if (mBiasKalman.mValid != 0) {
                    used = 1;
                    b1 = mBiasKalman.mBias;
                }
            }
            if ((mReset >> 2) & 1) {
                mWScale = mWCalib.mVar2;
                InitNoise();
            }
        }
        if ((mReset & 7) != 0 && !((mReset >> 3) & 1)) {
            if (mWCalib.Tick())
                mBiasKalman.Reset();
        }
        if (mWCalib.mQuality == 0) {
            ResetAll(0);
            mReset = 0;
            return;
        }
        SetBias(b0, b1, used);
    }
    mReset = 0;
}
