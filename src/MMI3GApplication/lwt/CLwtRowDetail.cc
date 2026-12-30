/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CLwtConfiguredIdentifierDetailData;

class CLwtAddressDetail {
public:
    int append(CLwtConfiguredIdentifierDetailData *, int, const unsigned &) __asm__("FUN_0938a890");

    int m_pad[2];
    int m_value;
    int m_value2;
};

class CLwtConfiguredIdentifierDetailData {
public:
    int m_pad[4];
};

extern const char sText[] __asm__("d_09a1e470");
extern signed char g_value __asm__("d_09a5fa54");
extern const char sText3[] __asm__("s_09a1e478");
extern const char sText2[] __asm__("s_09a1e51c");
extern const char sText4[] __asm__("s_09a1f360");

void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");
int formatText(void *, const char *, ...) __asm__("FUN_0804bf58");
int append(CLwtAddressDetail *lwtAddressDetail, int value, const unsigned &value2, void *value3) __asm__("FUN_0938a0f0");
int append2(CLwtAddressDetail *lwtAddressDetail, int value, const unsigned &value2) __asm__("FUN_0938a728");
int append3(CLwtAddressDetail *lwtAddressDetail, int value, const unsigned &value2, void *value3) __asm__("FUN_0938a828");
int append4(CLwtAddressDetail *lwtAddressDetail, int value, const unsigned &value2) __asm__("FUN_09391e5c");

int append(CLwtAddressDetail *lwtAddressDetail, int value, const unsigned &value2, void *value3)
{
    copyMemory(&lwtAddressDetail->m_value, value3, 8);
    CLwtConfiguredIdentifierDetailData lwtConfiguredIdentifierDetailData;
    formatText(&lwtConfiguredIdentifierDetailData, sText, g_value, lwtAddressDetail->m_value2);
    return lwtAddressDetail->append(&lwtConfiguredIdentifierDetailData, value, value2);
}

int append2(CLwtAddressDetail *lwtAddressDetail, int value, const unsigned &value2)
{
    CLwtConfiguredIdentifierDetailData lwtConfiguredIdentifierDetailData;
    formatText(&lwtConfiguredIdentifierDetailData, sText2, g_value, 1280);
    return lwtAddressDetail->append(&lwtConfiguredIdentifierDetailData, value, value2);
}

int append3(CLwtAddressDetail *lwtAddressDetail, int value, const unsigned &value2, void *value3)
{
    copyMemory(&lwtAddressDetail->m_value, value3, 8);
    CLwtConfiguredIdentifierDetailData lwtConfiguredIdentifierDetailData;
    formatText(&lwtConfiguredIdentifierDetailData, sText3, g_value, 520, lwtAddressDetail->m_value2);
    return lwtAddressDetail->append(&lwtConfiguredIdentifierDetailData, value, value2);
}

int append4(CLwtAddressDetail *lwtAddressDetail, int value, const unsigned &value2)
{
    CLwtConfiguredIdentifierDetailData lwtConfiguredIdentifierDetailData;
    formatText(&lwtConfiguredIdentifierDetailData, sText4, g_value, 127);
    return lwtAddressDetail->append(&lwtConfiguredIdentifierDetailData, value, value2);
}
