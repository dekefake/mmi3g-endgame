/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x0951ddb4 */

class CHBString;
class CTVTunerInfo;

class CHBString {
public:
    int operator=(const char *) __asm__("FUN_0806a1b8");
};

class CTVTunerInfo : public CHBString {
public:
    int update() __asm__("FUN_08474aec");

    void *m_0;
    short m_4;
    char m_pad6[2];
    void *m_8;
    void *m_12;
};

extern char s_hbEmpty[] __asm__("d_09a31390");

int CTVTunerInfo::update()
{
    CHBString *item;
    CHBString *item2;

    item = (CHBString *)&m_8;
    item2 = (CHBString *)&m_12;
    m_0 = s_hbEmpty;
    m_8 = s_hbEmpty;
    m_12 = s_hbEmpty;
    *(CHBString *)this = "Unknown";
    m_4 = 0;
    *item = "Unknown";
    return *item2 = "Unknown";
}
