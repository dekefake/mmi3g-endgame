/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: memcpy=0x08049910 */

extern "C" void *memcpy(void *target, const void *source, unsigned size);

class CMostBuffer {
public:
    unsigned copyTo(char *target, unsigned size) const __asm__("FUN_08e9cd54");
    const char *data() const __asm__("FUN_08e9cd44");

private:
    int m_0[2];
    unsigned m_size;
};

unsigned CMostBuffer::copyTo(char *target, unsigned size) const
{
    if (m_size > size)
        return 0;
    memcpy(target, data(), m_size);
    return m_size;
}

class MOSTStream {
public:
    unsigned read(char *target, unsigned size) const __asm__("FUN_08e9e2f8");

private:
    int m_0;
    CMostBuffer m_buffer;
    int m_16[121];
    unsigned m_size;
};

unsigned MOSTStream::read(char *target, unsigned size) const
{
    if (m_size > size)
        return 0;
    memcpy(target, m_buffer.data(), m_size);
    return m_size;
}
