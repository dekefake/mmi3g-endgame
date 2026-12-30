/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: __fpscr_values=0x09a61230 _ZTV18CSensorGyroQuality=0x09a1c430 _ZN18CSensorCorrelationC1Ev=0x09380fb0 _ZN18CSensorGyroQualityC1Ev=0x09381dd4 */
#pragma interface

struct SSensorFile {
    int m_0[4];
    int m_size;
};

class CSensorDataReader {
public:
    int size() const __asm__("FUN_09375b5c");

private:
    int m_0;
    const SSensorFile *m_file;
    const SSensorFile *m_otherFile;
};

int CSensorDataReader::size() const
{
    if (m_file)
        return m_file->m_size;
    if (m_otherFile)
        return m_otherFile->m_size;
    return 0;
}

class CSensorRate {
public:
    void setRate(float rate) __asm__("FUN_09376126");

private:
    float m_rate;
};

void CSensorRate::setRate(float rate)
{
    m_rate = rate;
}

class CSensorPhalanx {
public:
    void setPosition(float x, float y) __asm__("FUN_09376e8c");

private:
    int m_0[829];
    float m_y;
    float m_x;
};

void CSensorPhalanx::setPosition(float x, float y)
{
    m_x = x;
    m_y = y;
}

class CSensorSum {
public:
    void merge() __asm__("FUN_0937b30c");

private:
    float m_sum;
    float m_part;
    int m_count;
};

void CSensorSum::merge()
{
    m_count = 0;
    m_sum += m_part;
    m_part = 0.0f;
}

extern unsigned short isGyroCalibrated __asm__("d_09a5f9fe");

class CGyroBias {
public:
    int addBias(float bias) __asm__("FUN_0937b0c0");

private:
    int m_data[134];
};

class CGyroKalman {
public:
    void setScales(float scale, float offset, int isInitial) __asm__("FUN_0937c520");
    int addBias(float bias) __asm__("FUN_0937e808");

private:
    int m_0[178];
    unsigned short m_time;
    int m_716[52];
    float m_scale;
    float m_offset;
    int m_932[63];
    CGyroBias m_bias;
    unsigned short m_biasTime;
    int m_1724[17];
    int m_isInitial;
};

void CGyroKalman::setScales(float scale, float offset, int isInitial)
{
    m_scale = scale;
    m_offset = offset;
    m_isInitial = isInitial;
}

int CGyroKalman::addBias(float bias)
{
    if (isGyroCalibrated && (unsigned short)(m_time - m_biasTime) > 1000) {
        m_bias.addBias(bias);
        m_biasTime = m_time;
        return 1;
    }
    return 0;
}

class CSensorCorrelation {
public:
    CSensorCorrelation();
    void add(float x, float y) __asm__("FUN_09381010");

private:
    float m_x;
    float m_y;
    float m_xx;
    float m_xy;
    float m_yy;
    int m_count;
};

CSensorCorrelation::CSensorCorrelation() : m_x(0.0f), m_y(0.0f), m_xx(0.0f), m_xy(0.0f), m_yy(0.0f), m_count(0)
{
}

void CSensorCorrelation::add(float x, float y)
{
    m_x += x;
    m_y += y;
    m_xx += x * x;
    m_xy += x * y;
    m_yy += y * y;
    m_count++;
}

class CSensorGyroQuality {
public:
    CSensorGyroQuality();
    virtual void v0();

private:
    short m_4;
    int m_8;
    int m_12;
    float m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

CSensorGyroQuality::CSensorGyroQuality() : m_4(0), m_8(0), m_12(0), m_16(0.0f), m_20(0), m_24(-2), m_28(0), m_32(0), m_36(0)
{
}
