/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z9writeCharPcjPjj=0x08e9d3fc _ZN14CMostMsgStream9writeByteERKc=0x08204a44 */
int writeChar(char *buffer, unsigned size, unsigned *position, unsigned value);

struct CMostBufferData {
    int m_0;
    char *m_buffer;
    unsigned m_size;
};

class CMostMsgStream {
public:
    int writeByte(const char &value);

private:
    int m_0;
    CMostBufferData *m_buffer;
    unsigned m_position;
};

int CMostMsgStream::writeByte(const char &value)
{
    return writeChar(m_buffer->m_buffer, m_buffer->m_size, &m_position, (unsigned char)value);
}
