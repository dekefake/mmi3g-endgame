/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData {
public:
    char m_unused0[32];
    int m_32;
    int m_36;
};

void createSemaphore(SData *, int, int, int) __asm__("FUN_08c83bd8");
void createSemaphore2(SData *data, int value, int value2) __asm__("FUN_08c7b684");

void createSemaphore2(SData *data, int value, int value2)
{
    createSemaphore(data, 0, value, value2);
    data->m_32 = value;
    data->m_36 = value;
}
