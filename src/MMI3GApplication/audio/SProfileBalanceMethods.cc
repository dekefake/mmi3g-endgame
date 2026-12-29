/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SProfileVolume;

class CHBByteBuffer {
public:
    CHBByteBuffer &operator=(const CHBByteBuffer &other) __asm__("FUN_0807d6b4");

    int m_0;
};

class CPersistentData {
public:
    CPersistentData &operator=(const SProfileVolume &other) __asm__("FUN_0836bf20");

    int m_0[6];
};

class SProfileVolume : public CPersistentData {
public:
    SProfileVolume &operator=(const SProfileVolume &item) __asm__("FUN_0836bf5c");

private:
    CHBByteBuffer m_24;
};

SProfileVolume &SProfileVolume::operator=(const SProfileVolume &item)
{
    CPersistentData::operator=(item);
    m_24 = item.m_24;
    return *this;
}
