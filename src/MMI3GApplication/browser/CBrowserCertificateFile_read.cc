/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

void *copyMemory(void *to, const void *from, unsigned size) __asm__("FUN_08049910");

struct SCertificateData {
    int m_0;
    unsigned m_size;
    const char *m_data;
};

class CBrowserCertificateFile
{
public:
    unsigned read(void *buffer, unsigned size, unsigned offset) __asm__("FUN_08c7ab6c");
    SCertificateData *m_file;
};

unsigned CBrowserCertificateFile::read(void *buffer, unsigned size, unsigned offset)
{
    unsigned count = 0;
    if (m_file->m_size > offset) {
        if (buffer) {
            count = m_file->m_size - offset;
            if (count > size)
                count = size;
            if (count)
                copyMemory(buffer, m_file->m_data + offset, count);
        }
    }
    return count;
}
