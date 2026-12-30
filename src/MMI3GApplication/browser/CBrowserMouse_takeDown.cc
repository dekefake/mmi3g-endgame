/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CBrowserScrollPosition;

class CBrowserProgressReader {
public:
    void takePosition(CBrowserScrollPosition *, int &, int &, int &) __asm__("FUN_083a7cec");

    int m_pad[4];
};

class CBrowserScrollPosition {
public:
};

class CBrowserMouse : public CBrowserProgressReader {
public:
    void takeDown(int &value, int &value2, int &value3) __asm__("FUN_083a7d8c");

    CBrowserScrollPosition m_browserScrollPosition;
};

void CBrowserMouse::takeDown(int &value, int &value2, int &value3)
{
    takePosition(&m_browserScrollPosition, value, value2, value3);
}
