/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBBrokerListener {
public:
    int value() const __asm__("FUN_0806041c");
};

class CMostAccessorBeta {
public:
    int value() const __asm__("FUN_089f03f8");
};

class CMostAccessorDelta {
public:
    unsigned short getValue() const __asm__("FUN_08e16e1c");

private:
    int m_pad[88];
    unsigned short m_352;
};

class CMostAccessorEpsilon {
public:
    int value() const __asm__("FUN_09002238");
};

class CMostAccessorZeta {
public:
    unsigned char getValue() const __asm__("FUN_0900e7a8");

private:
    int m_pad[68];
    unsigned char m_272;
};

int CHBBrokerListener::value() const
{
    return 200;
}

int CMostAccessorBeta::value() const
{
    return 248;
}

unsigned short CMostAccessorDelta::getValue() const
{
    return m_352;
}

int CMostAccessorEpsilon::value() const
{
    return 226;
}

unsigned char CMostAccessorZeta::getValue() const
{
    return m_272;
}
