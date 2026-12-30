/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class CHBMemoryStream;

class CNavDataBuffer {
public:
    void rewind() __asm__("FUN_08df0924");
    void readCount(int *count) __asm__("FUN_08df0424");
    void reset(int position) __asm__("FUN_08df0938");
    int store(const CHBMemoryStream &payload) __asm__("FUN_08deff94");
};

class CNavLocationDescriptionStream {
public:
    void rewind() __asm__("FUN_08e3a308");
    int parse(const CHBMemoryStream &payload) __asm__("FUN_08e3a42c");

private:
    int m_0;
    int m_count;
    int m_index;
    int m_12[14];
    CNavDataBuffer m_buffer;
};

void CNavLocationDescriptionStream::rewind()
{
    m_buffer.rewind();
    m_count = 0;
    m_buffer.readCount(&m_count);
    if (m_count > 0) {
        m_index = 0;
    } else {
        m_count = 0;
        m_index = -1;
    }
}

int CNavLocationDescriptionStream::parse(const CHBMemoryStream &payload)
{
    m_buffer.reset(0);
    m_buffer.store(payload);
    rewind();
    return m_count > 0;
}
