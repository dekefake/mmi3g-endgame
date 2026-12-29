/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CPackBuffer {
public:
    int getPosition() __asm__("FUN_08229464");

private:
    int m_value;
    char *m_start;
    int m_values[2];
    char *m_position;
};

class CGrmVectorPacker {
public:
    void writeHeader(int count, int end) __asm__("FUN_082295dc");

private:
    int m_isInitialized;
    unsigned short m_count;
    CPackBuffer m_buffer;
    char *m_start;
    unsigned short m_size;
};

void writeInt(char *buffer, unsigned size, unsigned *position, int value) __asm__("FUN_08e9d578");

int CPackBuffer::getPosition()
{
    return (unsigned short)(m_position - m_start);
}

void CGrmVectorPacker::writeHeader(int count, int end)
{
    unsigned position = 0;
    writeInt(m_start, m_size, &position, count);
    writeInt(m_start, m_size, &position, end);
}
