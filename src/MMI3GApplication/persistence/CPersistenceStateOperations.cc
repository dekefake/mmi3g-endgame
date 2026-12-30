/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CPersistencyCacheEntry;

class CPersistencyCacheEntry {
public:
    CPersistencyCacheEntry &operator=(const CPersistencyCacheEntry &other) __asm__("FUN_08518ec8");

    char *m_text;
    int m_value;
};

char *copyText(const char *) __asm__("FUN_0804b698");
void freeText(void *) __asm__("FUN_0805e7a0");

CPersistencyCacheEntry &CPersistencyCacheEntry::operator=(const CPersistencyCacheEntry &other)
{
    if (m_text) {
        freeText(m_text);
        m_text = 0;
    }
    if (other.m_text)
        m_text = copyText(other.m_text);
    m_value = other.m_value;
    return *this;
}
