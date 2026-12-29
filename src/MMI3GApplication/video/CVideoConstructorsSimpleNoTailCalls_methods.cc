/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData2;
class SData;

class SData3 {
public:
    char m_data[4];
};

class CVideoService_5 {
public:
    SData2 *invoke(SData2 *object, int value, int value2) __asm__("FUN_0842d654");

    char m_unused0[24];
    SData3 m_24;
};

class CVideoService_6 {
public:
    SData2 *invoke2(SData2 *object, int value, int value2) __asm__("FUN_0842d690");

    char m_unused0[24];
    SData3 m_24;
};

class CVideoService_7 {
public:
    SData2 *invoke3(SData2 *object, int value, int value2) __asm__("FUN_0842d6cc");

    char m_unused0[24];
    SData3 m_24;
};

class SData4 {
public:
    char m_data[4];
};

class CVideoService_8 {
public:
    SData *invoke4(SData *data, int value, int value2) __asm__("FUN_0842dbb8");

    char m_unused0[24];
    SData4 m_24;
};

class CVideoService_9 {
public:
    SData *invoke5(SData *data, int value, int value2) __asm__("FUN_0842dbf4");

    char m_unused0[24];
    SData4 m_24;
};

class CVideoService_10 {
public:
    SData *invoke6(SData *data, int value, int value2) __asm__("FUN_0842dc30");

    char m_unused0[24];
    SData4 m_24;
};

class CVideoService_11 {
public:
    SData *invoke7(SData *data, int value, int value2) __asm__("FUN_0842dc6c");

    char m_unused0[24];
    SData4 m_24;
};

class CVideoService_12 {
public:
    SData *invoke8(SData *data, int value, int value2) __asm__("FUN_0842dca8");

    char m_unused0[24];
    SData4 m_24;
};

class CVideoService_13 {
public:
    SData *invoke9(SData *data, int value, int value2) __asm__("FUN_0842dce4");

    char m_unused0[24];
    SData4 m_24;
};

class CVideoService_14 {
public:
    SData *invoke10(SData *data, int value, int value2) __asm__("FUN_0842dd20");

    char m_unused0[24];
    SData4 m_24;
};

int update(SData3 &, SData2 &) __asm__("FUN_0842d4f0");
int update2(const SData4 &, SData &) __asm__("FUN_0842db50");

SData2 *CVideoService_5::invoke(SData2 *object, int value, int value2)
{
    update(m_24, *object);
    return object;
}

SData2 *CVideoService_6::invoke2(SData2 *object, int value, int value2)
{
    update(m_24, *object);
    return object;
}

SData2 *CVideoService_7::invoke3(SData2 *object, int value, int value2)
{
    update(m_24, *object);
    return object;
}

SData *CVideoService_8::invoke4(SData *data, int value, int value2)
{
    update2(m_24, *data);
    return data;
}

SData *CVideoService_9::invoke5(SData *data, int value, int value2)
{
    update2(m_24, *data);
    return data;
}

SData *CVideoService_10::invoke6(SData *data, int value, int value2)
{
    update2(m_24, *data);
    return data;
}

SData *CVideoService_11::invoke7(SData *data, int value, int value2)
{
    update2(m_24, *data);
    return data;
}

SData *CVideoService_12::invoke8(SData *data, int value, int value2)
{
    update2(m_24, *data);
    return data;
}

SData *CVideoService_13::invoke9(SData *data, int value, int value2)
{
    update2(m_24, *data);
    return data;
}

SData *CVideoService_14::invoke10(SData *data, int value, int value2)
{
    update2(m_24, *data);
    return data;
}
