/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAddressbookTarget {
public:
    int invoke(int b, int c, int d) __asm__("FUN_088837e8");
    char m_0;
};

class CAddressbookForwarder {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0887ae00");

private:
    int m_pad[345];
    CAddressbookTarget *m_target;
};
int CAddressbookForwarder::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}
