/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CBrowserScrollPosition {
public:
};

class CBrowserProgressReader {
public:
    int setPosition(CBrowserScrollPosition *, int, int, int) __asm__("FUN_083a7bf0");

    int m_pad[8];
    CBrowserScrollPosition m_browserScrollPosition;
    int m_pad2[3];
    CBrowserScrollPosition m_browserScrollPosition2;
};

int setPosition(CBrowserProgressReader *browserProgressReader, int value, int value2, int value3) __asm__("FUN_083a7c4c");
int setPosition2(CBrowserProgressReader *browserProgressReader, int value, int value2, int value3) __asm__("FUN_083a7c74");

int setPosition(CBrowserProgressReader *browserProgressReader, int value, int value2, int value3)
{
    return browserProgressReader->setPosition(&browserProgressReader->m_browserScrollPosition2, value, value2, value3);
}

int setPosition2(CBrowserProgressReader *browserProgressReader, int value, int value2, int value3)
{
    return browserProgressReader->setPosition(&browserProgressReader->m_browserScrollPosition, value, value2, value3);
}
