/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CValue;

class CSISItem {
public:
    unsigned long dwordValue() const __asm__("FUN_08f51bf4");
    CValue &operator=(const CValue &other) __asm__("FUN_08f52240");
    int isValid() const __asm__("FUN_08f522a8");

    int m_0;
};

class CInfoXMessage {
public:
    unsigned long toULong() const __asm__("FUN_08f516d8");
    void setValue(const CValue &value) __asm__("FUN_08f51894");
    int isValid() const __asm__("FUN_08f518c4");

    int m_0[4];
    CSISItem m_toULong;
};

class CValue {
public:
    int setText(const void *text, int length) __asm__("FUN_08f533b0");
    int setULong(int value) __asm__("FUN_08f53510");
    int setUByte(unsigned char value) __asm__("FUN_08f53690");

    int m_0;
};

class CNdrMessage {
public:
    int setByte(unsigned char value) __asm__("FUN_08f51630");
    int setInteger(int value) __asm__("FUN_08f516f0");
    int setData(const void *data, int size) __asm__("FUN_08f517c8");

    int m_0[4];
    CValue m_byte;
};

int CNdrMessage::setByte(unsigned char value)
{
    return m_byte.setUByte(value);
}

unsigned long CInfoXMessage::toULong() const
{
    return m_toULong.dwordValue();
}

int CNdrMessage::setInteger(int value)
{
    return m_byte.setULong(value);
}

int CNdrMessage::setData(const void *data, int size)
{
    return m_byte.setText(data, size);
}

void CInfoXMessage::setValue(const CValue &value)
{
    m_toULong = value;
}

int CInfoXMessage::isValid() const
{
    return m_toULong.isValid();
}
