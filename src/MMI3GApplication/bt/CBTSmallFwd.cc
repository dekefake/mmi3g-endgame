/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
struct Dev {
    char m_0[1268];
    int m_4f4;
};

struct Sub {
    char m_0[40];
    Dev *m_40;
};

class Owner {
public:
    void a() __asm__("FUN_08984184");
    void b() __asm__("FUN_089841a4");

private:
    char m_0[124];
    Sub m_sub;
};

void g09226c74(int v) __asm__("FUN_09226c74");
void g09226074(int v) __asm__("FUN_09226074");

void Owner::a()
{
    g09226c74(m_sub.m_40->m_4f4);
}

void Owner::b()
{
    g09226074(m_sub.m_40->m_4f4);
}
