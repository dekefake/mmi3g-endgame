/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK17SMapviewerRecord5=0x08d312d0 */

class CHBOutputStream
{
public:
    CHBOutputStream &writeInt(const int &value) __asm__("FUN_0806232e");
    CHBOutputStream &writeUShort(const unsigned short &value) __asm__("FUN_0805e9ba");
};

struct SMapviewerRecord5 {
    int m_0;
    int m_4;
    int m_8;
    unsigned short m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapviewerRecord5 &record)
{
    stream.writeInt(record.m_0);
    stream.writeInt(record.m_4);
    stream.writeInt(int(record.m_8));
    stream.writeUShort(record.m_12);
    return stream;
}
