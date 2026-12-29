/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12ch_hash_elemC1Ev=0x08c7be44 _ZN9CMmeBaseCC1Ei=0x08c7bf4c */
class SData;

class ch_hash_elem {
public:
    ch_hash_elem();

    char m_data0[12];
};

class CMmeBaseC {
public:
    CMmeBaseC(int value);
    int init_table(int) __asm__("FUN_08c7bebc");

    SData *m_0;
    ch_hash_elem m_4;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
};

class BDD {
public:
    void clear_table() __asm__("FUN_08c7bfbc");
    void release() __asm__("FUN_08c7c054");

    CMmeBaseC m_0;
};

extern SData g_data __asm__("d_098080ac");

CMmeBaseC::CMmeBaseC(int value)
    : m_0(&g_data), m_16(0), m_20(0), m_24(0), m_28(0), m_32(0), m_36(0), m_40(0)
{
    init_table(value);
}

void BDD::release()
{
    clear_table();
    m_0.init_table(2);
}
