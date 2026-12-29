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

class CAudioTarget_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08367f98");
    char m_0;
};

class CAudioForwarder_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08365988");

private:
    int m_pad[8];
    CAudioTarget_2 *m_target;
};

class CAudioTarget_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08381420");
    char m_0;
};

class CAudioForwarder_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0837a568");

private:
    int m_pad[123];
    CAudioTarget_3 *m_target;
};

class CAudioTarget_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08380e58");
    char m_0;
};

class CAudioForwarder_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0837cd98");

private:
    int m_pad[123];
    CAudioTarget_4 *m_target;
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

class CAudioTarget_6 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08365988");
    char m_0;
};

class CAudioForwarder_6 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08381420");

private:
    int m_pad[7];
    CAudioTarget_6 *m_target;
};

class SAudioStringHolder14 {
public:
    int init(int b, int c, int d) __asm__("FUN_090bd7fc");
    char m_0;
};

class CAudioForwarder_7 {
public:
    int init(int b, int c, int d) __asm__("FUN_090bd814");

private:
    int m_pad[7];
    SAudioStringHolder14 m_target;
};

class SAudioStringHolder18 {
public:
    int init(int b, int c, int d) __asm__("FUN_090e93ec");
    char m_0;
};

class CAudioForwarder_8 {
public:
    int init(int b, int c, int d) __asm__("FUN_090e9404");

private:
    int m_pad[2];
    SAudioStringHolder18 m_target;
};

class SAudioStringHolder23 {
public:
    int init(int b, int c, int d) __asm__("FUN_09103e5c");
    char m_0;
};

class CAudioForwarder_9 {
public:
    int init(int b, int c, int d) __asm__("FUN_09103e74");

private:
    int m_pad[3];
    SAudioStringHolder23 m_target;
};
int CAudioForwarder::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CAudioForwarder_2::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CAudioForwarder_3::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CAudioForwarder_4::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CAudioForwarder_5::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CAudioForwarder_6::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CAudioForwarder_7::init(int b, int c, int d)
{
    return m_target.init(b, c, d);
}

int CAudioForwarder_8::init(int b, int c, int d)
{
    return m_target.init(b, c, d);
}

int CAudioForwarder_9::init(int b, int c, int d)
{
    return m_target.init(b, c, d);
}
