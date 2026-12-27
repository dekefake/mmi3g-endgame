struct GpsSpeed {
    int s;
    int d;
    unsigned short t;
    void Set(long v, unsigned dt)
    {
        if (dt > 149)
            s = 0;
        else {
            s = (v - d) * 100 / (int)dt;
            if (s > 1800)
                s = 1800;
            if (s < -3600)
                s = -3600;
        }
    }
};

void CSensorPhalanx::Gyro(const GyroIn *g)
{
    if (gSenCfg.mOdo == 0) {
        mTicks += (unsigned short)(g->time - mTick);
        mTick = g->time;
        int run;
        if (gSenCfg.mNoWheel != 0) {
            mOdoCount++;
            mGpsWheel.in.time = g->time;
            if (gpsAge(&mGpsCheck)->Age() <= 19999) {
                CGpsCheck *c = &mGpsCheck;
                unsigned short t = c->m1c4;
                long d = c->m24c;
                unsigned int dt = t - mGpsTime;
                if (dt != 0) {
                    ((GpsSpeed *)&mGpsSpeed)->Set(d, dt);
                    mGpsDist = mGpsCheck.m24c;
                    mGpsTime = t;
                }
                dt = (unsigned short)g->time - t;
                if (dt <= 149) {
                    d += mGpsSpeed * (int)dt / 100;
                    if (d < 0)
                        d = 0;
                }
                if (d > 199)
                    mGpsWheel.in.ct[0] += d / 36;
            } else {
                if (mGpsLost == 0) {
                    mGpsLost = 1;
                    Trace(2, "GPS virtual wheel stopped");
                    e27();
                }
            }
            if (mGpsLost == 0) {
                if (gpsAge(&mGpsCheck)->Age() > 2000) {
                    mGpsAge = gpsAge(&mGpsCheck)->Age() / 10;
                    e26((unsigned short)mGpsAge);
                } else if (mGpsAge != 0) {
                    mGpsAge = 0;
                    e26(0);
                }
            }
            wheelProcess(&mWheel, &mGpsWheel.in, &mState.mData);
            mPol.Apply(&mState.mData);
            mStill.Update(&mState.mData);
            if (gpsAge(&mGpsCheck)->Age() > 10000)
                mKalman.RequestReset();
            GyroKalman *k = &mKalman;
            float a = mState.mData.Dist();
            float b = mState.mData.Turn();
            k->mDistAcc += a;
            k->mTurnAcc += b;
            k->mWheelMoves = 0;
            run = mGpsLost == 0;
        } else
            run = 0;
        mKalman.Gyro(g);
        Step(1, run);
    }
}
