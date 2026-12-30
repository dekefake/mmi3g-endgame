/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: __fpscr_values=0x09a61230 */

char *getKalmanOwner(void *self) __asm__("FUN_09374d28");
float getKalmanWheelScale(void *self) __asm__("FUN_09374d78");
void setKalmanWheelScaleRaw(void *self, float v) __asm__("FUN_0937b4d4");
void setSensorGainA(void *self, float v) __asm__("FUN_093c6494");
void setSensorGainB(void *self, float v) __asm__("FUN_093c73d4");
float navSqrtf(float v) __asm__("FUN_08049788");
void navDbgPrintf(char *owner, int level, const char *fmt, ...) __asm__("FUN_08ede47c");
void resetKalmanScale(char *self) __asm__("FUN_0937e498");
extern float g_defaultSensorGain __asm__("d_09a60640");
extern const char g_fmtWheelTotal[] __asm__("s_09a1ab44");
extern const char g_fmtKalmanReset[] __asm__("s_09a1bdf4");

struct CNavDoubleHolder {
    char m_pad0[0x90];
    double m_value;
    double getValue() __asm__("FUN_0933575c");
};
double CNavDoubleHolder::getValue()
{
    return m_value;
}

struct CKalmanStateBlock {
    char m_pad0[0x398];
    float m_gyroBias;
    char m_pad39c[8];
    float m_wheelScale;
    char m_pad3a8[0x90];
    float m_headingRate;
    char m_pad43c[0x2b0];
    float m_defaultWheelScale;
    char m_pad6f0[12];
    char m_resetFlags;
};
struct CKalmanOwnerData {
    char m_pad0[0x5a8];
    CKalmanStateBlock m_state;
    float getHeadingRate() __asm__("FUN_09376e24");
};
float CKalmanOwnerData::getHeadingRate()
{
    CKalmanStateBlock *m = &m_state;
    return m->m_headingRate;
}

float readKalmanWheelScale(void *self) __asm__("FUN_09374d78");
float readKalmanWheelScale(void *self)
{
    CKalmanStateBlock *m = &((CKalmanOwnerData *)getKalmanOwner(self))->m_state;
    return m->m_wheelScale;
}
float readKalmanWheelScaleScaled(void *self) __asm__("FUN_09375f58");
float readKalmanWheelScaleScaled(void *self)
{
    return getKalmanWheelScale(self) * 16384.0f;
}
short roundPositiveFloat(const float *p) __asm__("FUN_09376148");
short roundPositiveFloat(const float *p)
{
    return (short)(*p + 0.5f);
}
void setKalmanWheelScaleFixed(void *self, int v) __asm__("FUN_0937b5e0");
void setKalmanWheelScaleFixed(void *self, int v)
{
    setKalmanWheelScaleRaw(self, (float)v * (1.0f / 16384.0f));
}
void resetSensorGainA(void *self) __asm__("FUN_093c6644");
void resetSensorGainA(void *self)
{
    setSensorGainA(self, 1.0f);
}
void resetSensorGainB(void *self) __asm__("FUN_093c7450");
void resetSensorGainB(void *self)
{
    setSensorGainB(self, g_defaultSensorGain);
}

struct SKalmanSample {
    float m_a;
    float m_b;
    int m_flags;
    void initScalar(float v) __asm__("FUN_0937b278");
    void copyFrom(const SKalmanSample *src) __asm__("FUN_0937b29c");
    void initFromIntPair(const int *pair) __asm__("FUN_093c5574");
};
void SKalmanSample::initScalar(float v)
{
    m_a = v;
    m_b = 0.0f;
    m_flags = 0;
}
void SKalmanSample::copyFrom(const SKalmanSample *src)
{
    m_a = src->m_a;
    m_b = src->m_b;
    m_flags = src->m_flags;
}
void SKalmanSample::initFromIntPair(const int *pair)
{
    float a = pair[0];
    float b = pair[1];
    m_a = a;
    m_b = b;
    m_flags = 0;
}

void intPairToDoubles(const int *src, double *dst) __asm__("FUN_0935d920");
void intPairToDoubles(const int *src, double *dst)
{
    dst[0] = src[0];
    dst[1] = src[1];
}
float getKalmanGyroBiasMv(CKalmanStateBlock *state) __asm__("FUN_09375f88");
float getKalmanGyroBiasMv(CKalmanStateBlock *state)
{
    return state->m_gyroBias * 5.0f * 4.8828125f + 2500.0f;
}
int roundDoubleToInt(double x) __asm__("FUN_09259a98");
int roundDoubleToInt(double x)
{
    return x < 0.0 ? (int)(x - 0.5) : (int)(x + 0.5);
}
float intVec2Length(const int *v) __asm__("FUN_092b37a0");
float intVec2Length(const int *v)
{
    return navSqrtf((float)(v[0] * v[0] + v[1] * v[1]));
}

struct SKalmanGain24 {
    int m_id;
    float m_gain;
    char m_pad[16];
};
struct SKalmanGain28 {
    int m_id;
    float m_gain;
    char m_pad[20];
};
void accumulateKalmanGains5(SKalmanGain24 *entries, int scale) __asm__("FUN_0937b044");
void accumulateKalmanGains5(SKalmanGain24 *entries, int scale)
{
    float k = scale;
    const float *weights = (const float *)((char *)entries + 0x144);
    for (int i = 0; i < 5; i++)
        entries[i].m_gain += weights[i] * k;
}
void accumulateKalmanGains6(SKalmanGain28 *entries, int scale) __asm__("FUN_0937e8ac");
void accumulateKalmanGains6(SKalmanGain28 *entries, int scale)
{
    float k = scale;
    const float *weights = (const float *)((char *)entries + 0x1cc);
    for (int i = 0; i < 6; i++)
        entries[i].m_gain += weights[i] * k;
}
void validateKalmanWheelScale(CKalmanStateBlock *state) __asm__("FUN_0937e4ec");
void validateKalmanWheelScale(CKalmanStateBlock *state)
{
    float v = state->m_wheelScale;
    if (v < 0.0f || v > 1.0f)
        resetKalmanScale((char *)state);
}

void logKalmanWheelTotal(void *self) __asm__("FUN_09375acc");
void logKalmanWheelTotal(void *self)
{
    char *o = getKalmanOwner(self);
    navDbgPrintf(o, 1, g_fmtWheelTotal, (int)(getKalmanWheelScale(self) * 16384.0f));
}
void resetKalmanWheelScaleImpl(CKalmanStateBlock *state) __asm__("FUN_0937e498");
void resetKalmanWheelScaleImpl(CKalmanStateBlock *state)
{
    char *o = getKalmanOwner(state);
    float *v = &state->m_wheelScale;
    navDbgPrintf(o, 3, g_fmtKalmanReset, (double)*v);
    char *f = &state->m_resetFlags;
    float n = state->m_defaultWheelScale;
    char b = *f;
    *v = n;
    *f = b | 7;
}
