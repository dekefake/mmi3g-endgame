/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18SSensorMessageItemC1EPv=0x08eef3f4 _ZN19SSensorMessageEntryC1EPv=0x08eef3d8 memcpy=0x08049910 */
#pragma interface

class CTextInput {
public:
    int readDecimal() __asm__("FUN_08e7db30");
    int readShort() __asm__("FUN_08ee88f0");
};

class CISPosPossibility {
public:
    virtual void vf00();
    void reset(int falt) __asm__("FUN_08eeb4ca");

    int m_4;
};

class SSensorMessageEntry {
public:
    SSensorMessageEntry(void *value);

    int m_0;
    char m_4[80];
};

class SSensorMessageItem {
public:
    SSensorMessageItem(void *value);

    int m_0;
    char m_4[432];
};

class CSensorAdapterData {
public:
    int getSharedMemory(int, int, int) __asm__("FUN_08eef930");
    void vf20(int value, int value2) __asm__("FUN_08eef9e4");
};

class CSensorPhalanx {
public:
    int command(int, int) __asm__("FUN_0937a1f4");

    char m_data[4];
};

class SData {
public:
    char m_unused0[7216];
    CSensorPhalanx m_7216;
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

SData *getPosition() __asm__("FUN_08ee8698");
int getPosition2(int value, int value2) __asm__("FUN_08ee8f14");

int CTextInput::readShort()
{
    return (unsigned short)readDecimal();
}

int getPosition2(int value, int value2)
{
    return getPosition()->m_7216.command(value, value2);
}

void CISPosPossibility::reset(int falt)
{
    m_4 = falt;
    vf00();
}

SSensorMessageEntry::SSensorMessageEntry(void *value)
    : m_0(1)
{
    memcpy(m_4, value, 80);
}

SSensorMessageItem::SSensorMessageItem(void *value)
    : m_0(2)
{
    memcpy(m_4, value, 432);
}

void CSensorAdapterData::vf20(int value, int value2)
{
    getSharedMemory(0, value, value2);
}
