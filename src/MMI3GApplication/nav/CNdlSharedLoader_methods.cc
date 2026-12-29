/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16SNavNosibPartB_7D1Ev=0x08236d10 memset=0x0804b7cc */
class SData;

class SNavNosibPartB_7 {
public:
    ~SNavNosibPartB_7();

    char m_unused0[12];
    int m_12;
};

extern SData g_data __asm__("d_09c425e8");

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

void hbFree(int) __asm__("FUN_0805e7a0");
void clearScoutStates() __asm__("FUN_0823da84");

SNavNosibPartB_7::~SNavNosibPartB_7()
{
    hbFree(m_12);
    m_12 = 0;
}

void clearScoutStates()
{
    memset(&g_data, 0, 32);
}
