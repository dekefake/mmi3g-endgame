/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SUbxMonHardwareData;

class CSentenceReader {
public:
    void setLenient() __asm__("FUN_08e78828");
    int readSeconds() __asm__("FUN_08e7883c");
    int readNumber() __asm__("FUN_08e78850");
    int readLong(int digits) __asm__("FUN_08e788a4");
    int readDigits(int amount) __asm__("FUN_08e78918");
    int readHexadecimalDigits(int amount) __asm__("FUN_08e7d778");
    int readDecimalDigits(int amount) __asm__("FUN_08e7d804");
    void doBegin(const char *text, int isStrict, int value7) __asm__("FUN_08e7d8f8");
    int readDecimal() __asm__("FUN_08e7db30");
    void begin(const char *text, int isStrict) __asm__("FUN_08e7de9c");
    int readCoordinate() __asm__("FUN_08ee88c8");
    float readVersion() __asm__("FUN_08e78890");
    float readFloat() __asm__("FUN_08e7dad0");

    int m_0[4];
    int m_16;
};

class CUbxMonHardware {
public:
    unsigned short getNoise() const __asm__("FUN_08e79140");
    unsigned short getGain() const __asm__("FUN_08e7915c");
    unsigned getAntennaStatus() const __asm__("FUN_08e79178");
    int getAntennaPower() const __asm__("FUN_08e7918e");

    int m_0;
    SUbxMonHardwareData *m_4;
};

class CUbxNavDilution {
public:
    int getTime() const __asm__("FUN_08e78b5c");

    int m_0;
    const unsigned char *m_4;
};

class CUbxNavPosition {
public:
    int getTime() const __asm__("FUN_08e789d8");

    int m_0;
    const unsigned char *m_4;
};

class CUbxNavSatellites {
public:
    int getTime() const __asm__("FUN_08e78ff0");

    int m_0;
    const unsigned char *m_4;
};

class CUbxNavSolution {
public:
    int getTime() const __asm__("FUN_08e78c34");

    int m_0;
    const unsigned char *m_4;
};

class CUbxNavTime {
public:
    int getTime() const __asm__("FUN_08e78d28");

    int m_0;
    const unsigned char *m_4;
};

class CUbxNavVelocity {
public:
    int getTime() const __asm__("FUN_08e78e54");

    int m_0;
    const unsigned char *m_4;
};

class SUbxMonHardwareData {
public:
    int m_0[4];
    unsigned char m_16;
    char m_17;
    unsigned char m_18;
    char m_19;
    unsigned char m_20;
    unsigned char m_21;
};

int readSigned(const unsigned char *data) __asm__("FUN_08e7d1a0");
unsigned short readShort(const unsigned char *data) __asm__("FUN_08e7d1c0");

void CSentenceReader::setLenient()
{
    m_16 = 0;
}

int CSentenceReader::readSeconds()
{
    return readDecimal();
}

int CSentenceReader::readNumber()
{
    return readDecimal();
}

int CSentenceReader::readLong(int digits)
{
    return readHexadecimalDigits(digits);
}

int CSentenceReader::readDigits(int amount)
{
    return readDecimalDigits(amount);
}

int CUbxNavPosition::getTime() const
{
    return readSigned(m_4);
}

int CUbxNavDilution::getTime() const
{
    return readSigned(m_4);
}

int CUbxNavSolution::getTime() const
{
    return readSigned(m_4);
}

int CUbxNavTime::getTime() const
{
    return readSigned(m_4);
}

int CUbxNavVelocity::getTime() const
{
    return readSigned(m_4);
}

int CUbxNavSatellites::getTime() const
{
    return readSigned(m_4);
}

unsigned short CUbxMonHardware::getNoise() const
{
    return readShort(&m_4->m_16);
}

unsigned short CUbxMonHardware::getGain() const
{
    return readShort(&m_4->m_18);
}

unsigned CUbxMonHardware::getAntennaStatus() const
{
    return m_4->m_20;
}

int CUbxMonHardware::getAntennaPower() const
{
    return m_4->m_21;
}

void CSentenceReader::begin(const char *text, int isStrict)
{
    doBegin(text, isStrict, 0);
}

int CSentenceReader::readCoordinate()
{
    return readDecimal();
}

float CSentenceReader::readVersion()
{
    return readFloat();
}
