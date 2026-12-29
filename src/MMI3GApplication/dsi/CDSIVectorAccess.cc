/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: memcpy=0x08049910 */
extern const char dsiVectorFile[] __asm__("s_095d58f8");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern "C" void *memcpy(void *to, const void *from, unsigned size);

class CDSIErrorState {
public:
    int code() const __asm__("FUN_086fb6d4");
};

extern const CDSIErrorState dsiErrorState __asm__("d_09cf5e04");

class CDSIVector {
public:
    void reserve(int capacity) __asm__("FUN_086ffd14");
    void fill(int size) __asm__("FUN_086fff0c");
    void write(unsigned short value) __asm__("FUN_08700200");
    void append(const void *data, int size) __asm__("FUN_087003cc");
    short shortAt(int index) const __asm__("FUN_08700474");
    int capacity() const __asm__("FUN_087003bc");
    const unsigned char *data() const __asm__("FUN_08700418");
    int pos() const __asm__("FUN_08700428");

private:
    int m_0;
    int m_capacity;
    int m_size;
    int m_position;
    unsigned char *m_data;
};

void CDSIVector::write(unsigned short value)
{
    if (m_position > m_size - 2) {
        fill(2);
        if (dsiErrorState.code() != -1)
            return;
        m_size += 2;
    }
    int position = m_position;
    m_data[position++] = value >> 8;
    m_data[position++] = value;
    m_position = position;
}

void CDSIVector::append(const void *data, int size)
{
    int end = m_size + size;
    if (end > m_capacity)
        reserve(end);
    memcpy(m_data + m_size, data, size);
    m_size += size;
}

short CDSIVector::shortAt(int index) const
{
    if (index > m_size - 2)
        hbAssertFailed(238, dsiVectorFile);
    const unsigned char *data = m_data;
    return (data[index] << 8) | data[index + 1];
}

int CDSIVector::capacity() const
{
    return m_capacity;
}

const unsigned char *CDSIVector::data() const
{
    return m_data;
}

int CDSIVector::pos() const
{
    return m_size;
}
