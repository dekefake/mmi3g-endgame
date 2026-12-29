/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBString {
public:
    CHBString &operator=(const char *text) __asm__("FUN_0806a1b8");

    int m_0;
};

class CMmeDevCtrlConfig {
public:
    void setCharacterData(const char *file) __asm__("FUN_083e75d0");
    void setSlot(unsigned char slot) __asm__("FUN_083e7624");
    void setEnabled(int isEnabled) __asm__("FUN_083e7636");
    void setCharacterDataUsed(int isUsed) __asm__("FUN_083e7688");

private:
    int m_0[16];
    CHBString m_characterData;
    int m_68[4];
    unsigned char m_slot;
    signed char m_enabled;
    short m_86[3];
    int m_characterDataUsed;
};

void CMmeDevCtrlConfig::setCharacterData(const char *file)
{
    m_characterData = file;
}

void CMmeDevCtrlConfig::setSlot(unsigned char slot)
{
    m_slot = slot;
}

void CMmeDevCtrlConfig::setEnabled(int isEnabled)
{
    m_enabled = isEnabled;
}

void CMmeDevCtrlConfig::setCharacterDataUsed(int isUsed)
{
    m_characterDataUsed = isUsed;
}
