/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CLwtSpellSearchData;

class CLwtAddressDetail {
public:
    int append(CLwtSpellSearchData *, int, const unsigned &) __asm__("FUN_0938a890");

    int m_pad[2];
    int m_value;
    signed char m_flag;
};

class CLwtSpellSearchData {
public:
    int m_pad[4];
};

extern signed char g_value __asm__("d_09a5fa54");
extern const char sText[] __asm__("s_09a1f368");

void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");
int formatText(void *, const char *, ...) __asm__("FUN_0804bf58");
int append(CLwtAddressDetail *lwtAddressDetail, int value, const unsigned &value2, void *value3) __asm__("FUN_09391ef0");

int append(CLwtAddressDetail *lwtAddressDetail, int value, const unsigned &value2, void *value3)
{
    copyMemory(&lwtAddressDetail->m_value, value3, 6);
    CLwtSpellSearchData lwtSpellSearchData;
    formatText(&lwtSpellSearchData, sText, g_value, 516, lwtAddressDetail->m_flag);
    return lwtAddressDetail->append(&lwtSpellSearchData, value, value2);
}
