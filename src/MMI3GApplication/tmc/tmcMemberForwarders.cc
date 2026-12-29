/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcTarget {
public:
    int invoke(int b, int c, int d) __asm__("FUN_080e830c");
    char m_0;
};

class CTmcForwarder {
public:
    int invoke(int b, int c, int d) __asm__("FUN_080e9d48");

private:
    int m_pad[14];
    CTmcTarget *m_target;
};

class CTmcTarget_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_081fb74a");
    char m_0;
};

class CTmcForwarder_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0825f148");

private:
    int m_pad;
    CTmcTarget_2 *m_target;
};

class CTmcTarget_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08d639c8");
    char m_0;
};

class CTmcForwarder_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08d639f8");

private:
    int m_pad;
    CTmcTarget_3 m_target;
};
int CTmcForwarder::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CTmcForwarder_2::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CTmcForwarder_3::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}
