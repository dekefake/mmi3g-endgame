/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CZfsPromptComposer {
public:
    bool composeNl(int, int) __asm__("FUN_082dc06c");
    bool composeNl2(int value, int value2) __asm__("FUN_082dc10c");
    bool composeNl3(int value, int value2) __asm__("FUN_082dc12c");

    char m_unused0[6];
    short m_6;
};

bool CZfsPromptComposer::composeNl2(int value, int value2)
{
    m_6 = 1;
    return composeNl(value, value2);
}

bool CZfsPromptComposer::composeNl3(int value, int value2)
{
    m_6 = 2;
    return composeNl(value, value2);
}
