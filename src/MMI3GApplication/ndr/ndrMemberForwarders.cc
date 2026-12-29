/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNdrTarget {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08f51d14");
    char m_0;
};

class CInfoXMessage {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08f51738");

private:
    int m_pad[4];
    CNdrTarget m_target;
};

int CInfoXMessage::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}
