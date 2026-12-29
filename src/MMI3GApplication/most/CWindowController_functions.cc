/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CG2DTileList {
public:
    int reserve(int) __asm__("FUN_08077440");

    char m_data0[16];
};

class SData {
public:
    char m_unused0[64];
    CG2DTileList m_64;
    int m_80;
};

int reserve2(SData *data) __asm__("FUN_093ca524");

int reserve2(SData *data)
{
    return data->m_64.reserve(data->m_80);
}
