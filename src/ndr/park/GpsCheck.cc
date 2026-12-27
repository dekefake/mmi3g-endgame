/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop -funswitch-loops -fweb */
#include <stdlib.h>
#include <string.h>
#include "../CIFFDataBlock.h"
#include "../GpsCheck.h"
#include "../SenTrace.h"

void CGpsCheck::Set2(GpsData *src)
{
    register GpsData *g __asm__ ("r10") = src;
    mCount++;
    m1f8 = senPhalanx->Time();
    if (m200 > 0)
        m200--;
    if (mGps.m_x0 <= 499) {
        if (mGps.m_msec == g->m_msec && mGps.m_second == g->m_second && mGps.m_minute == g->m_minute &&
            mGps.m_hour == g->m_hour) {
            if (m1f4 > 2) {
                senTrace(senTracer(), 4, "GPS SAME TIME DETECTED %02d:%02d:%02d, FORCE A GPS RESET", mGps.m_hour,
                         mGps.m_minute, mGps.m_second);
                mGps.m_x8 = 0;
                mGps.m_msec = 0;
                mGps.m_second = 0;
                mGps.m_minute = 0;
                mGps.m_hour = 0;
                mValid = 0;
                gpsWatchdog("SAME TIME, GPS DSP probable down");
                m1f4 = 0;
                return;
            }
            m1f4++;
        } else {
            m1f4 = 0;
        }
    }
    mNew = 1;
    mGps = *g;
    mValid = 0;
    switch (g->m_x8) {
    case 2:
    case 3: {
        GyroKalman *k = wheelKalman();
        float inv = k->LonScaleInv();
        if (inv != 0.0f) {
            unsigned short dt = senPhalanx->mSenTime - mGps.m_timeQuality;
            if (dt <= 149) {
                float d = mGps.m_x40 * dt / 36000.0f;
                if (d != 0.0f) {
                    float h = mGps.m_x48 * 0.0174532924f * 0.1f;
                    float b = d * 57295776.0f * 7.85244438e-08f;
                    float a = b * inv;
                    a *= sinf(h);
                    mGps.m_x34 += (long)(a * 2.0f + 0.5f);
                    b *= cosf(h);
                    mGps.m_x30 += (long)(b * 2.0f + 0.5f);
                }
            }
        }
        m1fc = senPhalanx->Time();
        if (g->m_resValid != 0 && m23c < 10)
            m23c++;
        else if (g->m_resValid == 0 && m23c > 0)
            m23c--;
    }
    case 1:
        mValid = 1;
        mUsed = 0;
        m1c4 = mWheel->mTime;
    }
    if (m240 > 0)
        mGps.m_x0 = m240;
    if (mValid != 0) {
        CheckHeight();
        CheckRanges();
    }
    UpdateTime();
    if (senPhalanx->UseManufacturerCalib())
        Reset();
    senPhalanx->SetGps(&mGps);
}
