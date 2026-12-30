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

int CHbForwarder_11::init(int b, int c, int d)
{
    return m_target.init(b, c, d);
}

const CGSurfaceAreaMap &CHbDtorObj_7::invoke()
{
    return m_target.getUpdatedAreas();
}
