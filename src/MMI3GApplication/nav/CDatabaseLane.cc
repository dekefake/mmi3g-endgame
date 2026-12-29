/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDatabaseLaneMember8 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082e8b58");
    char m_0;
};

class CDatabaseLane {
public:
    int isBlocked(int b, int c, int d) __asm__("FUN_082e8b74");

private:
    int m_pad[2];
    CDatabaseLaneMember8 m_target;
};

int CDatabaseLane::isBlocked(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}
