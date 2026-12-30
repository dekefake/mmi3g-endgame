/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData2;

class SData {
public:
    char m_unused0[4];
    int m_4;
};

extern SData2 g_data __asm__("d_09c90940");
extern const char s_cARConstructor[] __asm__("s_0943158c");

void update() __asm__("FUN_0826e3b0");
int rgTrace(SData2 *, const char *) __asm__("FUN_08e832b0");
int rgTrace2(SData *data) __asm__("FUN_0826d64c");

int rgTrace2(SData *data)
{
    update();
    data->m_4 = 0;
    return rgTrace(&g_data, s_cARConstructor);
}
