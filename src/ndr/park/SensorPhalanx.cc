

void CSensorPhalanx::Gyro(const GyroIn *g)
{
    if (gSenCfg.mOdo == 0) {
        mTicks += (unsigned short)(g->time - mTick);
        mTick = g->time;
        int run = 0;
        if (gSenCfg.mNoWheel != 0) {
            mOdoCount++;
            mGpsWheel.time = g->time;
            if (gpsAge(&mGpsCheck)->Age() > 19999) {
                if (mGpsLost == 0) {
                    mGpsLost = 1;
                    Trace(2, "GPS virtual wheel stopped");
                    e27();
                }
            } else {
                CGpsCheck *c = &mGpsCheck;
                unsigned short t = c->m1c4;
                long d = c->m24c;
                if (t != mGpsTime) {
                    unsigned int dt = t - mGpsTime;
                    if (dt > 149) {
                        mGpsSpeed = 0;
                    } else {
                        mGpsSpeed = (d - mGpsDist) * 100 / (int)dt;
                        if (mGpsSpeed > 1800)
                            mGpsSpeed = 1800;
                        if (mGpsSpeed < -3600)
                            mGpsSpeed = -3600;
                    }
                    mGpsDist = mGpsCheck.m24c;
                    mGpsTime = t;
                }
                unsigned int dt = (unsigned short)g->time - t;
                if (dt <= 149) {
                    d += mGpsSpeed * (int)dt / 100;
                    if (d < 0)
                        d = 0;
                }
                if (d > 199)
                    mGpsWheel.ct[0] += d / 36;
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
            wheelProcess(&mWheel, &mGpsWheel, &mData);
            mPol.Apply(&mData);
            mStill.Update(&mData);
            if (gpsAge(&mGpsCheck)->Age() > 10000)
                mKalman.RequestReset();
            GyroKalman *k = &mKalman;
            float a = mData.Dist();
            float b = mData.Turn();
            k->mDistAcc += a;
            k->mTurnAcc += b;
            k->mWheelMoves = 0;
            run = mGpsLost == 0;
        }
        mKalman.Gyro(g);
        Step(1, run);
    }
}
