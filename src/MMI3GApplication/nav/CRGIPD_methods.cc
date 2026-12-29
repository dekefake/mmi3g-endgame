/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;
class SData2;

class CRGIPD {
public:
    void traceStart(SData2 *object) __asm__("FUN_08299620");
};

class SData2 {
public:
    char m_unused0[56];
    int m_56;
};

extern SData g_data __asm__("d_09cb7b34");
extern const char s_sIMChgLdm[] __asm__("s_0945c94c");

int rgTrace(SData *, const char *, int) __asm__("FUN_08e832b0");

void CRGIPD::traceStart(SData2 *object)
{
    rgTrace(&g_data, s_sIMChgLdm, object->m_56);
}
