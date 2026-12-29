/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CGSurfaceAreaMap;

class CHbTarget {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0806dc58");
    char m_0;
};

class CHbForwarder {
public:
    int invoke(int b, int c, int d) __asm__("FUN_080711e8");

private:
    int m_pad[4];
    CHbTarget m_target;
};

class CHBStringList {
public:
    CHBStringList &operator=(const CHBStringList &other) __asm__("FUN_080b1208");

    char m_0;
};

class CHbForwarder_3 {
public:
    CHBStringList &invoke(const CHBStringList &other) __asm__("FUN_08315d98");

private:
    int m_pad[16];
    CHBStringList m_target;
};

class SData3 {
public:
    SData3 &operator=(const SData3 &other) __asm__("FUN_0842d1cc");

    char m_0;
};

class CHbForwarder_4 {
public:
    SData3 &invoke(const SData3 &other) __asm__("FUN_0842d378");

private:
    int m_pad[6];
    SData3 m_target;
};

class CHbForwarder_5 {
public:
    SData3 &invoke(const SData3 &other) __asm__("FUN_0842d390");

private:
    int m_pad[6];
    SData3 m_target;
};

class CHbForwarder_6 {
public:
    SData3 &invoke(const SData3 &other) __asm__("FUN_0842d3a8");

private:
    int m_pad[6];
    SData3 m_target;
};

class CHbForwarder_7 {
public:
    SData3 &invoke(const SData3 &other) __asm__("FUN_0842d3c0");

private:
    int m_pad[6];
    SData3 m_target;
};

class CHbForwarder_8 {
public:
    SData3 &invoke(const SData3 &other) __asm__("FUN_0842d3d8");

private:
    int m_pad[6];
    SData3 m_target;
};

class CHbForwarder_9 {
public:
    SData3 &invoke(const SData3 &other) __asm__("FUN_0842d3f0");

private:
    int m_pad[6];
    SData3 m_target;
};

class CHbForwarder_10 {
public:
    SData3 &invoke(const SData3 &other) __asm__("FUN_0842d408");

private:
    int m_pad[6];
    SData3 m_target;
};

class CDisplayConfiguration {
public:
    int init(int b, int c, int d) __asm__("FUN_085e71cc");
    char m_0;
};

class CHbForwarder_11 {
public:
    int init(int b, int c, int d) __asm__("FUN_085f6940");

private:
    int m_pad;
    CDisplayConfiguration m_target;
};

class CHbTarget_5 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0864b330");
    char m_0;
};

class CHbForwarder_12 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0864b368");

private:
    int m_pad;
    CHbTarget_5 m_target;
};

class CHbTarget_6 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0864b4d0");
    char m_0;
};

class CHbForwarder_13 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0864b50c");

private:
    int m_pad;
    CHbTarget_6 m_target;
};

class CMediaKeyPayload {
public:
    CMediaKeyPayload &operator=(const CMediaKeyPayload &other) __asm__("FUN_08783d08");

    char m_0;
};

class CHbForwarder_17 {
public:
    CMediaKeyPayload &invoke(const CMediaKeyPayload &other) __asm__("FUN_08783d7c");

private:
    int m_pad[6];
    CMediaKeyPayload m_target;
};

class CGSurfaceTexManager {
public:
    const CGSurfaceAreaMap &getUpdatedAreas() __asm__("FUN_09360e7c");

    char m_0;
};

class CHbDtorObj_7 {
public:
    const CGSurfaceAreaMap &invoke() __asm__("FUN_0935fe20");

private:
    int m_pad;
    CGSurfaceTexManager m_target;
};

int CHbForwarder::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

CHBStringList &CHbForwarder_3::invoke(const CHBStringList &other)
{
    return m_target.operator=(other);
}

SData3 &CHbForwarder_4::invoke(const SData3 &other)
{
    return m_target.operator=(other);
}

SData3 &CHbForwarder_5::invoke(const SData3 &other)
{
    return m_target.operator=(other);
}

SData3 &CHbForwarder_6::invoke(const SData3 &other)
{
    return m_target.operator=(other);
}

SData3 &CHbForwarder_7::invoke(const SData3 &other)
{
    return m_target.operator=(other);
}

SData3 &CHbForwarder_8::invoke(const SData3 &other)
{
    return m_target.operator=(other);
}

SData3 &CHbForwarder_9::invoke(const SData3 &other)
{
    return m_target.operator=(other);
}

SData3 &CHbForwarder_10::invoke(const SData3 &other)
{
    return m_target.operator=(other);
}

int CHbForwarder_11::init(int b, int c, int d)
{
    return m_target.init(b, c, d);
}

int CHbForwarder_12::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CHbForwarder_13::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

CMediaKeyPayload &CHbForwarder_17::invoke(const CMediaKeyPayload &other)
{
    return m_target.operator=(other);
}

const CGSurfaceAreaMap &CHbDtorObj_7::invoke()
{
    return m_target.getUpdatedAreas();
}
