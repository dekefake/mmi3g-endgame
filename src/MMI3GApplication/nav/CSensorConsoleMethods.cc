/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSensorConsole;

class CSensorConsoleData {
public:
    void first(CSensorConsole *owner, int value2, int value3) __asm__("FUN_08e7d880");

    int m_0;
};

class CSensorConsole {
public:
    void first() __asm__("FUN_093791d4");

private:
    int m_0[158];
    CSensorConsoleData m_632;
};

void CSensorConsole::first()
{
    m_632.first(this, 0, 0);
}
