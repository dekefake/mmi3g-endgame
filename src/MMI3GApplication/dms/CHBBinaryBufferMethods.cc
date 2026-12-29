/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBBinaryBuffer {
public:
    unsigned size() const __asm__("FUN_0832c0d6");
    int insert(unsigned offset, const void *data, unsigned size) __asm__("FUN_0832c260");
    int append(const void *data, unsigned size) __asm__("FUN_0832c320");

private:
    int m_0[2];
    unsigned m_size;
};

unsigned CHBBinaryBuffer::size() const
{
    return m_size;
}

int CHBBinaryBuffer::append(const void *data, unsigned size)
{
    return insert(m_size, data, size);
}
