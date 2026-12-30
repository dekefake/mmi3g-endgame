/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData2;

class SData {
public:
    int m_0;
};

extern SData2 g_data __asm__("d_09c90940");
extern const char s_cAILCTor[] __asm__("s_09431bf4");

int rgTrace(SData2 *, const char *, int) __asm__("FUN_08e832b0");
int rgTrace2(SData *data, int value2, int value) __asm__("FUN_0826e3b0");

int rgTrace2(SData *data, int value2, int value)
{
    data->m_0 = 0;
    return rgTrace(&g_data, s_cAILCTor, value);
}
