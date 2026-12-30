/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class CDatabaseClient {
public:
    void update2() __asm__("FUN_08ebbbac");

    char m_data[4];
};

class SData {
public:
    void update(int, int) __asm__("FUN_0821e73c");

    char m_unused0[8];
    CDatabaseClient m_8;
};

void process(SData *data) __asm__("FUN_0821e794");

void process(SData *data)
{
    data->update(30, 1);
    data->m_8.update2();
}
