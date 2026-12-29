/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBUTF8Converter;

class CHBUTF8Converter {
public:
    void reserve(unsigned size) __asm__("FUN_08084e80");

    char *m_buffer;
    unsigned m_size;
};

char *allocateText(unsigned size) __asm__("FUN_0807e348");
void freeText(void *, unsigned) __asm__("FUN_0807e428");

void CHBUTF8Converter::reserve(unsigned size)
{
    if (size > m_size) {
        freeText(m_buffer, m_size);
        m_size = size;
        m_buffer = allocateText(size);
    }
}
