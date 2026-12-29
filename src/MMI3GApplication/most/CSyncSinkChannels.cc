/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBByteList {
public:
    CHBByteList &operator=(const CHBByteList &other) __asm__("FUN_08086194");

    char m_0;
};

class CSyncSinkChannels {
public:
    CHBByteList &setChannels(const CHBByteList &other) __asm__("FUN_0904a5bc");

private:
    int m_pad[2];
    CHBByteList m_target;
};

CHBByteList &CSyncSinkChannels::setChannels(const CHBByteList &other)
{
    return m_target.operator=(other);
}
