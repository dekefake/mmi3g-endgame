/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SProfileBass;

class CHBByteBuffer {
public:
    CHBByteBuffer &operator=(const CHBByteBuffer &other) __asm__("FUN_0807d6b4");

    int m_0;
};

class CPersistentData {
public:
    CPersistentData &operator=(const SProfileBass &other) __asm__("FUN_0836bf20");

    int m_0[6];
};

class SProfileBass : public CPersistentData {
public:
    SProfileBass &operator=(const SProfileBass &item) __asm__("FUN_0836bfac");

private:
    CHBByteBuffer m_24;
};

SProfileBass &SProfileBass::operator=(const SProfileBass &item)
{
    CPersistentData::operator=(item);
    m_24 = item.m_24;
    return *this;
}
