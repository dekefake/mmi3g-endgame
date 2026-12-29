/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;

class SData2 {
public:
    char m_data[4];
};

class SData3 {
public:
    char m_unused0[14344];
    SData2 m_14344;
};

extern SData3 *g_value __asm__("d_09a5be94");
extern SData g_data __asm__("d_09a5be28");
extern const char s_acdbmQuickScoutDBMSUPPORT[] __asm__("d_0989be5c");

int dropChecksum(SData2 *) __asm__("FUN_08eae600");
void openFeBlock() __asm__("FUN_08eaae08");
void closeFeBlock() __asm__("FUN_08eaae2c");
void rgTrace(SData *, const char *) __asm__("FUN_08e832b0");
int prepareQuickScout(int parameters) __asm__("FUN_08ec6554");

void openFeBlock()
{
    dropChecksum(&g_value->m_14344);
}

void closeFeBlock()
{
    dropChecksum(&g_value->m_14344);
}

int prepareQuickScout(int parameters)
{
    rgTrace(&g_data, s_acdbmQuickScoutDBMSUPPORT);
    return 0;
}
