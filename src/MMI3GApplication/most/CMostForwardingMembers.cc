/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class Ctemicstackelement;

class Ctemicstackelement {
public:
    bool isNamed(const char *name) const __asm__("FUN_089ec928");

    int m_0;
    char m_4[1];
};

int compareNames(const char *, const char *) __asm__("FUN_0804c508");

bool Ctemicstackelement::isNamed(const char *name) const
{
    return compareNames(name, m_4) == 0;
}
