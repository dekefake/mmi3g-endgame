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

class CNdrTarget_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08f53490");
    char m_0;
};

class CInfoXMessage_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08f51750");

private:
    int m_pad[4];
    CNdrTarget_2 m_target;
};

class CNdrTarget_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08f51dd8");
    char m_0;
};

class CInfoXMessage_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08f51768");

private:
    int m_pad[4];
    CNdrTarget_3 m_target;
};

class CNdrTarget_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08f5344c");
    char m_0;
};

class CInfoXMessage_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08f51780");

private:
    int m_pad[4];
    CNdrTarget_4 m_target;
};
int CInfoXMessage::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CInfoXMessage_2::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CInfoXMessage_3::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CInfoXMessage_4::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}
