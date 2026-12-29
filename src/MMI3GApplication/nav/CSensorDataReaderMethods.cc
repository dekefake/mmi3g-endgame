/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSensorTemperature {
public:
    void requestSwitch() __asm__("FUN_09376008");

    int m_0[296];
};

class CISGyroBiasKalman {
public:
    void reset() __asm__("FUN_0937a6a0");

    int m_0;
};

class CSensorInitialValues {
public:
    void clear() __asm__("FUN_0937b6e8");
    void reset() __asm__("FUN_0937bb6c");

    int m_0;
};

class CGyroKalman : public CSensorTemperature {
public:
    void changeSensor() __asm__("FUN_09376064");
    void clear(int isInitial) __asm__("FUN_09376090");
    void reset(int isInitial) __asm__("FUN_0937c6c0");

    CISGyroBiasKalman m_1184;
    int m_1188[144];
    CSensorInitialValues m_1764;
};

class CIffDataBlock {
public:
    int next() __asm__("FUN_093816ac");

    int m_0;
};

class CPoolBlock {
public:
    const char *getData() const __asm__("FUN_0938979a");

    const char *m_data;
};

class CSensorConsole {
public:
    void replace(const char *name, const char *value) __asm__("FUN_09379ce0");
    void remove(const char *name) __asm__("FUN_09379eb4");
    void add(const char *name, const char *value) __asm__("FUN_09379ed0");
};

class CSensorDataReader : public CIffDataBlock {
public:
    unsigned char doReadShort() const __asm__("FUN_09375b80");
    int doReadInteger() const __asm__("FUN_09375b98");
    int next() __asm__("FUN_09375c54");
    unsigned char doIdentifier() const __asm__("FUN_09375c68");
    unsigned char readShort() const __asm__("FUN_09375cc0");
    int readInteger() const __asm__("FUN_09375cd8");
    unsigned char identifier() const __asm__("FUN_09375e24");
};

class CSensorDataWriter {
public:
    int finish(char *&data, int &length, int &capacity) __asm__("FUN_09375c00");
    int doFinish(char *&data, int &length, int &capacity) __asm__("FUN_09381558");
};

class CSensorGps {
public:
    void readRecord(const char *record) __asm__("FUN_09380610");
    void readPosition(const char *data) __asm__("FUN_093808b4");

    int m_0;
};

class CSensorGyroQuality {
public:
    void restart() __asm__("FUN_09381e14");
    void initialize() __asm__("FUN_09381f14");

    int m_0[5];
    int m_20;
    int m_24;
};

class CSensorHeadings {
public:
    void setTime(unsigned short time) __asm__("FUN_09376136");

    int m_0;
    unsigned short m_time;
};

class CSensorPhalanx {
public:
    void doOnReceiverData() __asm__("FUN_09376bfc");
    void update(int isGyro, int isWheel) __asm__("FUN_09377f24");
    void onReceiverData(const char *data) __asm__("FUN_0937808c");
    void onGpsData(const char *data) __asm__("FUN_093780c4");

    int m_0[142];
    CSensorGps m_568;
};

class CSensorWheel {
public:
    void restart() __asm__("FUN_09374e78");

    short m_0[15];
    short m_30;
    short m_32;
    short m_34;
    short m_36;
    short m_38[9];
    int m_56;
    int m_60;
    int m_64;
};

class CStreamData {
public:
    void open(const char *start, const char *end) __asm__("FUN_0939131c");

    const char *m_0;
    const char *m_4;
    const char *m_8;
};

class CTaggedBlock {
public:
    const CStreamData &getStream() const __asm__("FUN_0938e77c");

    int m_0;
    CStreamData m_stream;
};

extern const char textEmpty[] __asm__("d_09a1b4f8");

void CSensorWheel::restart()
{
    m_30 = 0;
    m_32 = 0;
    m_34 = 0;
    m_36 = 0;
    m_56 = 0;
    m_64 = 0;
}

int CSensorDataWriter::finish(char *&data, int &length, int &capacity)
{
    return doFinish(data, length, capacity);
}

int CSensorDataReader::next()
{
    return CIffDataBlock::next();
}

unsigned char CSensorDataReader::readShort() const
{
    return doReadShort();
}

int CSensorDataReader::readInteger() const
{
    return doReadInteger();
}

unsigned char CSensorDataReader::identifier() const
{
    return doIdentifier();
}

void CGyroKalman::changeSensor()
{
    m_1184.reset();
    requestSwitch();
}

void CGyroKalman::clear(int isInitial)
{
    m_1764.clear();
    reset(isInitial);
    changeSensor();
}

void CSensorHeadings::setTime(unsigned short time)
{
    m_time = time;
}

void CSensorPhalanx::onReceiverData(const char *data)
{
    m_568.readRecord(data);
    doOnReceiverData();
    update(0, 0);
}

void CSensorPhalanx::onGpsData(const char *data)
{
    m_568.readPosition(data);
    doOnReceiverData();
    update(0, 0);
}

void CSensorConsole::remove(const char *name)
{
    replace(name, textEmpty);
}

void CSensorConsole::add(const char *name, const char *value)
{
    replace(name, value);
}

void CSensorInitialValues::reset()
{
    clear();
}

void CSensorGyroQuality::restart()
{
    m_24 = 0;
    m_20 = 0;
}

void CSensorGyroQuality::initialize()
{
}

const char *CPoolBlock::getData() const
{
    return m_data;
}

const CStreamData &CTaggedBlock::getStream() const
{
    return m_stream;
}

void CStreamData::open(const char *start, const char *end)
{
    m_4 = start;
    m_0 = start;
    m_8 = end;
}
