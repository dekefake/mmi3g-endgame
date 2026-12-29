/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData {
public:
    void update(int) __asm__("FUN_08d109c4");

    char m_unused0[32];
    int m_32;
    int m_36;
    int m_40;
};

void clear(SData *data) __asm__("FUN_08d10a74");

void clear(SData *data)
{
    data->update(600);
    data->m_32 = 0;
    data->m_36 = 0;
    data->m_40 = 1;
}
