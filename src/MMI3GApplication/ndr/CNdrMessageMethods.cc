/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSISItem {
public:
    unsigned char boolValue() const __asm__("FUN_08f51b9c");
    unsigned char byteValue() const __asm__("FUN_08f51bae");
    unsigned char shortValue() const __asm__("FUN_08f51bc0");
    unsigned char wordValue() const __asm__("FUN_08f51bd2");
    int longValue() const __asm__("FUN_08f51be4");
    int charValue() const __asm__("FUN_08f51c80");
    int getText(int size, char *text) const __asm__("FUN_08f51eac");
    unsigned setText(const char *text, unsigned length) __asm__("FUN_08f533b0");
    int store(int value) __asm__("FUN_08f534d0");
    unsigned setLong(long value) __asm__("FUN_08f53590");
    unsigned setUShort(unsigned short value) __asm__("FUN_08f53610");
    unsigned setShort(short value) __asm__("FUN_08f53650");
    unsigned setSByte(signed char value) __asm__("FUN_08f536d0");
    int setFloat(float value) __asm__("FUN_08f53490");
    double toDouble() __asm__("FUN_08f51dd8");
    unsigned setDouble(double value) __asm__("FUN_08f5344c");

    int m_0;
};

class CNdrMessage {
public:
    unsigned char boolValue() const __asm__("FUN_08f515e8");
    unsigned setSByte(signed char value) __asm__("FUN_08f51600");
    unsigned char byteValue() const __asm__("FUN_08f51618");
    unsigned char shortValue() const __asm__("FUN_08f51648");
    unsigned setShort(short value) __asm__("FUN_08f51660");
    unsigned char wordValue() const __asm__("FUN_08f51678");
    unsigned setUShort(unsigned short value) __asm__("FUN_08f51690");
    int longValue() const __asm__("FUN_08f516a8");
    unsigned setLong(long value) __asm__("FUN_08f516c0");
    int charValue() const __asm__("FUN_08f51708");
    int store(int value) __asm__("FUN_08f51720");
    int getText(int size, char *text) const __asm__("FUN_08f51798");
    int vf6c(int size, char *text) const __asm__("FUN_08f517b0");
    unsigned setText(const char *text, unsigned length) __asm__("FUN_08f517e0");
    int setFloat(float value) __asm__("FUN_08f51750");
    double toDouble() __asm__("FUN_08f51768");
    unsigned setDouble(double value) __asm__("FUN_08f51780");

private:
    int m_0[4];
    CSISItem m_boolValue;
};

unsigned char CNdrMessage::boolValue() const
{
    return m_boolValue.boolValue();
}

unsigned CNdrMessage::setSByte(signed char value)
{
    return m_boolValue.setSByte(value);
}

unsigned char CNdrMessage::byteValue() const
{
    return m_boolValue.byteValue();
}

unsigned char CNdrMessage::shortValue() const
{
    return m_boolValue.shortValue();
}

unsigned CNdrMessage::setShort(short value)
{
    return m_boolValue.setShort(value);
}

unsigned char CNdrMessage::wordValue() const
{
    return m_boolValue.wordValue();
}

unsigned CNdrMessage::setUShort(unsigned short value)
{
    return m_boolValue.setUShort(value);
}

int CNdrMessage::longValue() const
{
    return m_boolValue.longValue();
}

unsigned CNdrMessage::setLong(long value)
{
    return m_boolValue.setLong(value);
}

int CNdrMessage::charValue() const
{
    return m_boolValue.charValue();
}

int CNdrMessage::store(int value)
{
    return m_boolValue.store(value);
}

int CNdrMessage::getText(int size, char *text) const
{
    return m_boolValue.getText(size, text);
}

int CNdrMessage::vf6c(int size, char *text) const
{
    return m_boolValue.getText(size, text);
}

unsigned CNdrMessage::setText(const char *text, unsigned length)
{
    return m_boolValue.setText(text, length);
}

int CNdrMessage::setFloat(float value)
{
    return m_boolValue.setFloat(value);
}

double CNdrMessage::toDouble()
{
    return m_boolValue.toDouble();
}

unsigned CNdrMessage::setDouble(double value)
{
    return m_boolValue.setDouble(value);
}
