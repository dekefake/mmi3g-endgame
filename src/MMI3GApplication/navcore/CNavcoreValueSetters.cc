/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CByteWriter;
class CDebprotChannelStream;

class CByteWriter {
public:
    char *m_position;
    int m_remaining;
};

class CDebprotChannelStream {
public:
    static void writeByte(int value, CByteWriter *writer) __asm__("FUN_08e83ee0");
};

void CDebprotChannelStream::writeByte(int value, CByteWriter *writer)
{
    if (writer && writer->m_remaining) {
        *writer->m_position++ = value;
        writer->m_remaining--;
    }
}
