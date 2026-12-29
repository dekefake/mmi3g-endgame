/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CBrowserScrollPosition {
public:
};

class CBrowserProgressReader {
public:
    int setPosition(CBrowserScrollPosition *, int, int, int) __asm__("FUN_083a7bf0");
    void takePosition(CBrowserScrollPosition *, int &, int &, int &) __asm__("FUN_083a7cec");

    int m_pad[4];
    CBrowserScrollPosition m_browserScrollPosition;
    int m_pad2[3];
};

class CBrowserMouse : public CBrowserProgressReader {
public:
    void takeMove(int &value, int &value2, int &value3) __asm__("FUN_083a7d3c");
    void takeUp(int &value, int &value2, int &value3) __asm__("FUN_083a7d64");

    CBrowserScrollPosition m_browserScrollPosition;
    int m_pad[3];
    CBrowserScrollPosition m_browserScrollPosition2;
};

int setPosition(CBrowserProgressReader *browserProgressReader, int value, int value2, int value3) __asm__("FUN_083a7c9c");

int setPosition(CBrowserProgressReader *browserProgressReader, int value, int value2, int value3)
{
    return browserProgressReader->setPosition(&browserProgressReader->m_browserScrollPosition, value, value2, value3);
}

void CBrowserMouse::takeMove(int &value, int &value2, int &value3)
{
    takePosition(&m_browserScrollPosition2, value, value2, value3);
}

void CBrowserMouse::takeUp(int &value, int &value2, int &value3)
{
    takePosition(&m_browserScrollPosition, value, value2, value3);
}
