/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBBinaryBuilder {
public:
    const char *data(unsigned offset, unsigned *left) const __asm__("FUN_0832c364");

    int m_0;
};

class CHBDmsBaseStream {
public:
    const char *data() const __asm__("FUN_0832bb1c");

private:
    int m_0[3];
    CHBBinaryBuilder m_data;
};

const char *CHBDmsBaseStream::data() const
{
    return m_data.data(0, 0);
}
