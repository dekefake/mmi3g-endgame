/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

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

class CHbTarget_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0807e414");
    char m_0;
};

class CHbForwarder_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0809aa38");

private:
    int m_pad[2];
    CHbTarget_2 *m_target;
};

class CHbTarget_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_080b1208");
    char m_0;
};

class CHbForwarder_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08315d98");

private:
    int m_pad[16];
    CHbTarget_3 m_target;
};

class CHbTarget_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0842d1cc");
    char m_0;
};

class CHbForwarder_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0842d378");

private:
    int m_pad[6];
    CHbTarget_4 m_target;
};

class CHbForwarder_5 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0842d390");

private:
    int m_pad[6];
    CHbTarget_4 m_target;
};

class CHbForwarder_6 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0842d3a8");

private:
    int m_pad[6];
    CHbTarget_4 m_target;
};

class CHbForwarder_7 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0842d3c0");

private:
    int m_pad[6];
    CHbTarget_4 m_target;
};

class CHbForwarder_8 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0842d3d8");

private:
    int m_pad[6];
    CHbTarget_4 m_target;
};

class CHbForwarder_9 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0842d3f0");

private:
    int m_pad[6];
    CHbTarget_4 m_target;
};

class CHbForwarder_10 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0842d408");

private:
    int m_pad[6];
    CHbTarget_4 m_target;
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

class CHbTarget_7 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_086c8050");
    char m_0;
};

class CHbForwarder_14 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_086c808c");

private:
    int m_pad;
    CHbTarget_7 m_target;
};

class CHbTarget_8 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_086c80a4");
    char m_0;
};

class CHbForwarder_15 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_086c8174");

private:
    int m_pad;
    CHbTarget_8 m_target;
};

class CHbTarget_9 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_086ca988");
    char m_0;
};

class CHbForwarder_16 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_086ca9c4");

private:
    int m_pad;
    CHbTarget_9 m_target;
};

class CHbTarget_10 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08783d08");
    char m_0;
};

class CHbForwarder_17 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08783d7c");

private:
    int m_pad[6];
    CHbTarget_10 m_target;
};

class CBthsIntList {
public:
    int init(int b, int c, int d) __asm__("FUN_08073e7c");
    char m_0;
};

class CHbForwarder_18 {
public:
    int init(int b, int c, int d) __asm__("FUN_0905bd48");

private:
    int m_pad[2];
    CBthsIntList m_target;
};

class CHbForwarder_19 {
public:
    int init(int b, int c, int d) __asm__("FUN_0905bd60");

private:
    int m_pad[2];
    CBthsIntList m_target;
};

class CHbForwarder_20 {
public:
    int init(int b, int c, int d) __asm__("FUN_0905bd78");

private:
    int m_pad[2];
    CBthsIntList m_target;
};

class SABEntry {
public:
    int init(int b, int c, int d) __asm__("FUN_085bf2b0");
    char m_0;
};

class CHbForwarder_21 {
public:
    int init(int b, int c, int d) __asm__("FUN_090d81e4");

private:
    int m_pad;
    SABEntry m_target;
};

class CPersistenceData {
public:
    int init(int b, int c, int d) __asm__("FUN_0835cd10");
    char m_0;
};

class CHbForwarder_22 {
public:
    int init(int b, int c, int d) __asm__("FUN_090ebdc8");

private:
    int m_pad[3];
    CPersistenceData m_target;
};

class CDSINotificationList {
public:
    int init(int b, int c, int d) __asm__("FUN_08099b5c");
    char m_0;
};

class CHbForwarder_23 {
public:
    int init(int b, int c, int d) __asm__("FUN_090ebde0");

private:
    int m_pad[3];
    CDSINotificationList m_target;
};

class CHbForwarder_24 {
public:
    int init(int b, int c, int d) __asm__("FUN_090ebdf8");

private:
    int m_pad[4];
    CDSINotificationList m_target;
};

class CFontStringList {
public:
    int init(int b, int c, int d) __asm__("FUN_080642b0");
    char m_0;
};

class CHbForwarder_25 {
public:
    int init(int b, int c, int d) __asm__("FUN_090ebe10");

private:
    int m_pad[4];
    CFontStringList m_target;
};

class CHbTarget_11 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_09360e7c");
    char m_0;
};

class CHbDtorObj_7 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0935fe20");

private:
    int m_pad;
    CHbTarget_11 m_target;
};

class CHbTarget_12 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_093b355c");
    char m_0;
};

class CHbForwarder_26 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_093b4044");

private:
    int m_pad[10];
    CHbTarget_12 *m_target;
};

class CHbTarget_13 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_093b3758");
    char m_0;
};

class CHbForwarder_27 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_093b405c");

private:
    int m_pad[10];
    CHbTarget_13 *m_target;
};

class CHbTarget_14 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_093b3840");
    char m_0;
};

class CHbForwarder_28 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_093b4074");

private:
    int m_pad[10];
    CHbTarget_14 *m_target;
};

class CHbTarget_15 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_093b3928");
    char m_0;
};

class CHbForwarder_29 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_093b408c");

private:
    int m_pad[10];
    CHbTarget_15 *m_target;
};

class CHbTarget_16 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_093b47b8");
    char m_0;
};

class CHbForwarder_30 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_093b48cc");

private:
    int m_pad[10];
    CHbTarget_16 *m_target;
};
int CHbForwarder::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CHbForwarder_2::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CHbForwarder_3::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CHbForwarder_4::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CHbForwarder_5::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CHbForwarder_6::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CHbForwarder_7::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CHbForwarder_8::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CHbForwarder_9::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CHbForwarder_10::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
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

int CHbForwarder_14::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CHbForwarder_15::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CHbForwarder_16::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CHbForwarder_17::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CHbForwarder_18::init(int b, int c, int d)
{
    return m_target.init(b, c, d);
}

int CHbForwarder_19::init(int b, int c, int d)
{
    return m_target.init(b, c, d);
}

int CHbForwarder_20::init(int b, int c, int d)
{
    return m_target.init(b, c, d);
}

int CHbForwarder_21::init(int b, int c, int d)
{
    return m_target.init(b, c, d);
}

int CHbForwarder_22::init(int b, int c, int d)
{
    return m_target.init(b, c, d);
}

int CHbForwarder_23::init(int b, int c, int d)
{
    return m_target.init(b, c, d);
}

int CHbForwarder_24::init(int b, int c, int d)
{
    return m_target.init(b, c, d);
}

int CHbForwarder_25::init(int b, int c, int d)
{
    return m_target.init(b, c, d);
}

int CHbDtorObj_7::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CHbForwarder_26::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CHbForwarder_27::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CHbForwarder_28::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CHbForwarder_29::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CHbForwarder_30::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}
