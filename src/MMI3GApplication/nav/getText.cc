/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SLimPart;

const char *getText(const SLimPart *part) __asm__("FUN_08f03332");

const char *getText(const SLimPart *part)
{
    return (const char *)part;
}

struct SLimPart {
    char m_unused0[120];
    int m_120;
};

unsigned getFlags(const SLimPart *part) __asm__("FUN_08f03342");

unsigned getFlags(const SLimPart *part)
{
    return part->m_120;
}
