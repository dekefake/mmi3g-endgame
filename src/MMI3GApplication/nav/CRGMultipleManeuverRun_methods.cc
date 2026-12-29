/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CRGJunctionMapC1Ev=0x082c8c5c memset=0x0804b7cc snprintf=0x080492f0 */
class SData;

class CRGJunctionMap {
public:
    CRGJunctionMap();

    short m_0;
    char m_unused2[2];
    char m_4[744];
    int m_748;
    int m_752;
    int m_756;
    int m_760;
    int m_764;
};

extern SData g_data __asm__("d_09cb7b34");
extern const char s_invalidateManeuvers[] __asm__("s_09467d94");
extern const char s_d[] __asm__("s_09469068");

extern "C" {
void *memset(void *dst, int value, unsigned size);
int snprintf(int, int, const char *, int);
}

void rgTrace(SData *, const char *) __asm__("FUN_08e832b0");
int deleteManeuversFrom(int, int) __asm__("FUN_082c5c30");
void restartGuidance(int list) __asm__("FUN_082c6d50");
void initOpenWays(void *ways) __asm__("FUN_082c8a6c");
void initTextNumber(int text, int value) __asm__("FUN_082ce930");

void restartGuidance(int list)
{
    rgTrace(&g_data, s_invalidateManeuvers);
    deleteManeuversFrom(list, 1);
}

void initOpenWays(void *ways)
{
    memset(ways, 0, 16);
}

CRGJunctionMap::CRGJunctionMap()
    : m_0(0)
{
    memset(m_4, 0, 744);
    m_748 = 0;
    m_752 = 0;
    m_756 = 0;
    m_760 = 0;
    m_764 = 1;
    memset(m_4, 0, 744);
}

void initTextNumber(int text, int value)
{
    snprintf(text, 20, s_d, value);
}
