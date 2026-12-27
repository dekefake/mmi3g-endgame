void CSensorPhalanx::SetGpsMsg3(SenMsg *m)
{
    if (m->type != 23) {
        CGpsCheck *g = &mGpsCheck;
        g->Tick();
        if (m->type != 2)
            return;
        const WheelIn *d = (const WheelIn *)m->data;
        unsigned short t = d->time;
        unsigned dt = (unsigned short)(d->time - mRec.time);
        unsigned age = (unsigned short)(t - mGpsTime);
        int step = (unsigned short)(t - mTick);
        mTick = t;
        if (age <= 499) {
            m1094 += m1090 * step * 0.01f;
            long v = fixSpeed(&mGpsCheck);
            if (age != 0) {
                if (age <= 149) {
                    mGpsSpeed = (v - mGpsDist) * 100 / (int)age;
                    if (mGpsSpeed > 1800)
                        mGpsSpeed = 1800;
                    if (mGpsSpeed < -3600)
                        mGpsSpeed = -3600;
                } else
                    mGpsSpeed = 0;
                mGpsDist = fixSpeed(&mGpsCheck);
            }
            if (age <= 149) {
                v += mGpsSpeed * (int)age / 100;
                if (v < 0)
                    v = 0;
            }
            mDist += v * 2.77777763e-05f * step;
            if (mGpsLost != 0) {
                mGpsLost = 0;
                e28();
            }
        } else if (mGpsLost == 0) {
            mGpsLost = 1;
            Trace(2, "GPS virtual wheel stopped");
            e27();
        }
        if (((mDist > 4.0f) | (dt > 100)) != 0) {
        if (mGpsLost == 0) {
            if (gpsAge(&mGpsCheck)->Age() > 2000) {
                mGpsAge = gpsAge(&mGpsCheck)->Age() / 10;
                e26((unsigned short)mGpsAge);
            } else if (mGpsAge != 0) {
                mGpsAge = 0;
                e26(0);
            }
        }
        float s = cosf(m109c * 0.0174532924f);
        if (s != 0.0f) {
            short sd = (short)mDist; float n = sd;
            float dy = cosf(m1094 * 0.0174532924f) * n; float dx = sinf(m1094 * 0.0174532924f) * n;
            m109c += dy * 1.570488876723175e-07f * 57.2957764f;
            m1098 += dx * 1.570488876723175e-07f * 57.2957764f / s;
        }
        mRec.speed = fixSpeed(&mGpsCheck) * 0.01f;
        mRec.heading = 90 - (int)(m1094 + 0.5f);
        if (mRec.heading < 0)
            mRec.heading += 360;
        float y = m1098, x = m109c;
        mRec.pos[1] = y;
        mRec.pos[0] = x;
        Record(d->time);
        }
        return;
    }
        CGpsCheck *g = &mGpsCheck;
        g->Set2((GpsData *)m->data);
        if ((g->mGps.m_x8 & 3) <= 1)
            return;
        if (g->m24c > 500) {
            float c = g->mGps.m_x48 * 0.1f; float d = c - m1094;
            if (d > 180.0f)
                d -= 360.0f;
            else if (d < -180.0f)
                d += 360.0f;
            if (fabsf(d) < 60.0f)
                m1090 = (d + m1090) * 0.5f;
            m1094 = mGpsCheck.mGps.m_x48 * 0.1f;
        } else {
            m1090 = 0.0f;
        }
        GpsPos *p = (GpsPos *)&mGpsCheck.mGps.m_x2c;
        m1098 = p->lon / 10 * 1e-5f;
        m109c = p->lat / 10 * 1e-5f;
        mGpsTime = mTick;
}
