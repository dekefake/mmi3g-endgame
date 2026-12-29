/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSaTarget {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08883070");
    char m_0;
};

class CSaForwarder {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0887b110");

private:
    int m_pad[348];
    CSaTarget m_target;
};

class CHBIdList {
public:
    int init(int b, int c, int d) __asm__("FUN_08787ffc");
    char m_0;
};

class CSaForwarder_2 {
public:
    int init(int b, int c, int d) __asm__("FUN_0911e948");

private:
    int m_pad[2];
    CHBIdList m_target;
};
int CSaForwarder::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CSaForwarder_2::init(int b, int c, int d)
{
    return m_target.init(b, c, d);
}
