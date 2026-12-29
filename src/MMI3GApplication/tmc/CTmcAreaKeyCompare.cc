/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct STmcAreaKey {
    int m_0;
    int m_4;
    unsigned m_subKey;
    int m_12;
    int m_16;
    int m_areaCode;
};

int compareTmcAreaKey(const STmcAreaKey *a, const STmcAreaKey *b) __asm__("FUN_080fa8ec");
int compareTmcAreaKey(const STmcAreaKey *a, const STmcAreaKey *b)
{
    if (a->m_areaCode != b->m_areaCode)
        return b->m_areaCode > a->m_areaCode;
    return a->m_subKey > b->m_subKey;
}
