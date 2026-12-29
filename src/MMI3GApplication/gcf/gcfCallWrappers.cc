/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGcfService {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd88b8");
};

class CGcfHandle {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd8924");
private:
    CGcfService *m_impl;
};

class CGcfService_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd893c");
};

class CGcfHandle_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd89a8");
private:
    CGcfService_2 *m_impl;
};

class CGcfService_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd8a54");
};

class CGcfHandle_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd8ac0");
private:
    CGcfService_3 *m_impl;
};

class CGcfService_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd8ad8");
};

class CGcfHandle_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd8b44");
private:
    CGcfService_4 *m_impl;
};

class CGcfService_5 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd8b5c");
};

class CGcfHandle_5 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd8bc8");
private:
    CGcfService_5 *m_impl;
};

class CGcfService_6 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd8be0");
};

class CGcfHandle_6 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd8c4c");
private:
    CGcfService_6 *m_impl;
};

class CGcfService_7 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd8c64");
};

class CGcfHandle_7 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd8cd0");
private:
    CGcfService_7 *m_impl;
};

class CGcfService_8 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd8ce8");
};

class CGcfHandle_8 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd8d50");
private:
    CGcfService_8 *m_impl;
};

class CGcfService_9 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd8d68");
};

class CGcfHandle_9 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd8dd0");
private:
    CGcfService_9 *m_impl;
};

int CGcfHandle::invoke(int b, int c, int d)
{
    return m_impl->invoke(b, c, d);
}

int CGcfHandle_2::invoke(int b, int c, int d)
{
    return m_impl->invoke(b, c, d);
}

int CGcfHandle_3::invoke(int b, int c, int d)
{
    return m_impl->invoke(b, c, d);
}

int CGcfHandle_4::invoke(int b, int c, int d)
{
    return m_impl->invoke(b, c, d);
}

int CGcfHandle_5::invoke(int b, int c, int d)
{
    return m_impl->invoke(b, c, d);
}

int CGcfHandle_6::invoke(int b, int c, int d)
{
    return m_impl->invoke(b, c, d);
}

int CGcfHandle_7::invoke(int b, int c, int d)
{
    return m_impl->invoke(b, c, d);
}

int CGcfHandle_8::invoke(int b, int c, int d)
{
    return m_impl->invoke(b, c, d);
}

int CGcfHandle_9::invoke(int b, int c, int d)
{
    return m_impl->invoke(b, c, d);
}
