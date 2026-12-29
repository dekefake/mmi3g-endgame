/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

struct SIffHeader {
    int m_checksum;
    int m_version;
    int m_size;
    int m_count;
    int m_16;
};

int getDataChecksum(const void *data, unsigned size, int isSwapped) __asm__("FUN_093814a8");

class CIffDataWriter {
public:
    int init(char *data, unsigned size) __asm__("FUN_09381290");
    int identifier() const __asm__("FUN_093812d2");
    int isValid() const __asm__("FUN_09381334");
    int finish(char *&data, int &length, int &capacity) __asm__("FUN_09381558");

private:
    int m_0;
    int m_4;
    SIffHeader *m_header;
    int m_isReading;
    char *m_data;
    unsigned m_capacity;
    int m_24;
    int m_size;
    int m_isWriting;
    int m_36;
    int m_40;
    const unsigned short *m_block;
};

int CIffDataWriter::init(char *data, unsigned size)
{
    if (size <= 19)
        return 0;
    if (data == 0)
        return 0;
    m_header = (SIffHeader *)data;
    m_isReading = 0;
    m_data = data;
    m_capacity = size;
    m_24 = 0;
    m_size = 20;
    ((SIffHeader *)data)->m_version = 100;
    m_header->m_size = 20;
    m_header->m_count = 0;
    m_4 = 0;
    m_36 = 0;
    m_isWriting = 1;
    m_block = 0;
    return 1;
}

int CIffDataWriter::identifier() const
{
    if (m_36 == 0)
        return 0;
    if (m_block == 0)
        return 0;
    return *m_block;
}

int CIffDataWriter::isValid() const
{
    if (m_isReading == 0)
        return 0;
    return m_36;
}

int CIffDataWriter::finish(char *&data, int &length, int &capacity)
{
    if (m_isWriting == 0 || m_data == 0 || m_header == 0)
        return 0;
    m_header->m_checksum = getDataChecksum(m_data + 4, m_size - 4, 0);
    data = m_data;
    length = m_size;
    capacity = m_header->m_checksum;
    return 1;
}
