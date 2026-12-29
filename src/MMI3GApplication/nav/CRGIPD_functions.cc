/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;

class CRGWayPosition {
public:
    void init() __asm__("FUN_08299130");

    char m_data[4];
};

class SData2 {
public:
    char m_unused0[12];
    int m_12;
    char m_unused16[692];
    CRGWayPosition m_708;
};

extern SData g_data __asm__("d_09cb7b34");
extern const char s_sIMDoSTOP[] __asm__("s_0945cac4");

int rgTrace(SData *, const char *) __asm__("FUN_08e832b0");
void applyOptions(SData2 *options) __asm__("FUN_08299a94");

void applyOptions(SData2 *options)
{
    options->m_12 = 0;
    options->m_708.init();
    rgTrace(&g_data, s_sIMDoSTOP);
}
