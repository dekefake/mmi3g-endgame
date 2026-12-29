/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class CHBByteArray {
public:
    CHBByteArray &operator=(const CHBByteArray &other) __asm__("FUN_08c7a8f0");

private:
    void release() __asm__("FUN_08c7a7fc");
    void retain() __asm__("FUN_08c7a7d0");

    char *m_data;
};

CHBByteArray &CHBByteArray::operator=(const CHBByteArray &other)
{
    if (m_data != other.m_data) {
        release();
        m_data = other.m_data;
        retain();
    }
    return *this;
}
