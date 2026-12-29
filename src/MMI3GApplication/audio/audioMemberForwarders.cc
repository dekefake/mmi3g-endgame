/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAudioTarget {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08367ddc");
    char m_0;
};

class CAudioForwarder {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08365970");

private:
    int m_pad[8];
    CAudioTarget *m_target;
};

class CAudioTarget_5 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08365970");
    char m_0;
};

class CAudioForwarder_5 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08380e58");

private:
    int m_pad[7];
    CAudioTarget_5 *m_target;
};

int CAudioForwarder::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CAudioForwarder_5::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}
