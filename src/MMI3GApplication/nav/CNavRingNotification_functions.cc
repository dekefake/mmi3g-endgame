/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData {
public:
    char m_unused0[32];
    int m_32;
};

extern SData *g_value __asm__("d_09a5b164");

int update() __asm__("FUN_08e466d8");
int doInit() __asm__("FUN_08e46730");

int doInit()
{
    int result = update();
    SData *data = g_value;
    data->m_32 += 1;
    return result;
}
