/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGyroKalman {
public:
    virtual void v0() = 0;
    virtual void v1(int time) = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    void doPredictStep(int time) __asm__("FUN_0937e8ac");
    void predictStep(int time) __asm__("FUN_0937e8ec");
};

class CSensorTelegramField {
public:
    unsigned char getLength() const __asm__("FUN_093812f2");
    const void *getData() const __asm__("FUN_09381314");
    int getInteger() const __asm__("FUN_09381364");
    float getFloat() const __asm__("FUN_09381418");

    int m_0;
};

class CSensorDataReader : public CSensorTelegramField {
public:
    int doReadInteger() const __asm__("FUN_09375b98");
    unsigned char doIdentifier() const __asm__("FUN_09375c68");
    unsigned char length() const __asm__("FUN_09375c80");
    const void *data() const __asm__("FUN_09375c98");
    unsigned char doDoIdentifier() const __asm__("FUN_093812d2");
    float readFloat() const __asm__("FUN_0937a438");
    int value() const __asm__("FUN_09375b4c");
};

int CSensorDataReader::doReadInteger() const
{
    return getInteger();
}

unsigned char CSensorDataReader::doIdentifier() const
{
    return doDoIdentifier();
}

unsigned char CSensorDataReader::length() const
{
    return getLength();
}

const void *CSensorDataReader::data() const
{
    return getData();
}

void CGyroKalman::predictStep(int time)
{
    v1(time);
    v2();
    v3();
    doPredictStep(time);
}

float CSensorDataReader::readFloat() const
{
    return getFloat();
}

int CSensorDataReader::value() const
{
    return 20;
}
