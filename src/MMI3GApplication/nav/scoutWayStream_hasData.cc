/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: .LC0=0x09876090 */

void reportAssertion(int condition, const char *file, int line) __asm__("FUN_08e8ba78");

struct CScoutWayStreamInfo {
    short m_0;
    short m_first;
    short m_second;
    char m_isValid;
};

int hasScoutWayData(const CScoutWayStreamInfo *info) __asm__("FUN_08e89594");

int hasScoutWayData(const CScoutWayStreamInfo *info)
{
    if (info->m_isValid == 0)
        reportAssertion(0, "Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\acios\\private\\mux_moccav2_sync.cpp", 740);
    return info->m_first > 0 || info->m_second > 0;
}
