/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CSensorConsoleC1Ev=0x09378f34 memset=0x0804b7cc */

class SData {
public:
    void update() __asm__("FUN_08e7d920");

    char m_data[4];
};

class CSensorConsole {
public:
    CSensorConsole();

    signed char m_0;
    char m_unused1[499];
    char m_500[31];
    char m_531[101];
    SData m_632;
};

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

CSensorConsole::CSensorConsole()
{
    memset(this, 0, 500);
    memset(m_500, 0, 31);
    memset(m_531, 0, 101);
    m_632.update();
    m_0 = 0;
}
