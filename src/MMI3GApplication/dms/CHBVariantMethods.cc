/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBBinaryPtr;
class CHBVariantBool;

class CHBBinaryData {
public:
    const CHBBinaryPtr &ptr() const __asm__("FUN_0832c5e4");

private:
    int m_ptr;
};

class CHBVariant {
public:
    void retain() __asm__("FUN_08328a90");
    void release() __asm__("FUN_08328b84");
    void clear() __asm__("FUN_08328c8c");
    void reset() __asm__("FUN_083298b8");
    void setBool(const CHBVariantBool &value) __asm__("FUN_08329494");
    void setInt(int value) __asm__("FUN_083294c0");
    void setBinary(const CHBBinaryData &data) __asm__("FUN_08329718");

private:
    signed char m_0;
    char m_1[3];
    int m_4;
};

class CHBVariantBool {
public:
    int m_0;
};

int binaryBuffer(const CHBBinaryPtr &ptr) __asm__("FUN_08328d28");

void CHBVariant::clear()
{
    release();
    m_0 = 0;
}

void CHBVariant::setBool(const CHBVariantBool &value)
{
    release();
    m_0 = 1;
    m_4 = value.m_0;
}

void CHBVariant::setInt(int value)
{
    release();
    m_4 = value;
    m_0 = 3;
}

void CHBVariant::setBinary(const CHBBinaryData &data)
{
    release();
    m_0 = 9;
    m_4 = binaryBuffer(data.ptr());
    retain();
}

const CHBBinaryPtr &CHBBinaryData::ptr() const
{
    return *(const CHBBinaryPtr *)&m_ptr;
}

void CHBVariant::reset()
{
    clear();
}
