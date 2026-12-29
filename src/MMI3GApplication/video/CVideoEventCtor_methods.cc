/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;

class SData2 {
public:
    char m_data[4];
};

class CVideoService_2 {
public:
    SData *invoke(SData *data, int value, int value2) __asm__("FUN_0842d5a0");

    char m_unused0[24];
    SData2 m_24;
};

class CVideoService_3 {
public:
    SData *invoke2(SData *data, int value, int value2) __asm__("FUN_0842d5dc");

    char m_unused0[24];
    SData2 m_24;
};

class CVideoService_4 {
public:
    SData *invoke3(SData *data, int value, int value2) __asm__("FUN_0842d618");

    char m_unused0[24];
    SData2 m_24;
};

class SData3 {
public:
    SData3 &operator=(const SData3 &other) __asm__("FUN_0842d1cc");

    char m_data[4];
};

class SProfileItemBase {
public:
    SProfileItemBase &operator=(const SProfileItemBase &other) __asm__("FUN_0836bf20");

    char m_unused0[24];
    SData3 m_24;
};

SProfileItemBase *query(SProfileItemBase *profileItemBase, SProfileItemBase *profileItemBase2) __asm__("FUN_0842d20c");
SProfileItemBase *query2(SProfileItemBase *profileItemBase, SProfileItemBase *profileItemBase2) __asm__("FUN_0842d240");
SProfileItemBase *query3(SProfileItemBase *profileItemBase, SProfileItemBase *profileItemBase2) __asm__("FUN_0842d274");
SProfileItemBase *query4(SProfileItemBase *profileItemBase, SProfileItemBase *profileItemBase2) __asm__("FUN_0842d2a8");
SProfileItemBase *query5(SProfileItemBase *profileItemBase, SProfileItemBase *profileItemBase2) __asm__("FUN_0842d2dc");
SProfileItemBase *query6(SProfileItemBase *profileItemBase, SProfileItemBase *profileItemBase2) __asm__("FUN_0842d310");
SProfileItemBase *query7(SProfileItemBase *profileItemBase, SProfileItemBase *profileItemBase2) __asm__("FUN_0842d344");
int update(SData2 &, SData &) __asm__("FUN_0842d4f0");

SProfileItemBase *query(SProfileItemBase *profileItemBase, SProfileItemBase *profileItemBase2)
{
    *profileItemBase = *profileItemBase2;
    profileItemBase->m_24 = profileItemBase2->m_24;
    return profileItemBase;
}

SProfileItemBase *query2(SProfileItemBase *profileItemBase, SProfileItemBase *profileItemBase2)
{
    *profileItemBase = *profileItemBase2;
    profileItemBase->m_24 = profileItemBase2->m_24;
    return profileItemBase;
}

SProfileItemBase *query3(SProfileItemBase *profileItemBase, SProfileItemBase *profileItemBase2)
{
    *profileItemBase = *profileItemBase2;
    profileItemBase->m_24 = profileItemBase2->m_24;
    return profileItemBase;
}

SProfileItemBase *query4(SProfileItemBase *profileItemBase, SProfileItemBase *profileItemBase2)
{
    *profileItemBase = *profileItemBase2;
    profileItemBase->m_24 = profileItemBase2->m_24;
    return profileItemBase;
}

SProfileItemBase *query5(SProfileItemBase *profileItemBase, SProfileItemBase *profileItemBase2)
{
    *profileItemBase = *profileItemBase2;
    profileItemBase->m_24 = profileItemBase2->m_24;
    return profileItemBase;
}

SProfileItemBase *query6(SProfileItemBase *profileItemBase, SProfileItemBase *profileItemBase2)
{
    *profileItemBase = *profileItemBase2;
    profileItemBase->m_24 = profileItemBase2->m_24;
    return profileItemBase;
}

SProfileItemBase *query7(SProfileItemBase *profileItemBase, SProfileItemBase *profileItemBase2)
{
    *profileItemBase = *profileItemBase2;
    profileItemBase->m_24 = profileItemBase2->m_24;
    return profileItemBase;
}

SData *CVideoService_2::invoke(SData *data, int value, int value2)
{
    update(m_24, *data);
    return data;
}

SData *CVideoService_3::invoke2(SData *data, int value, int value2)
{
    update(m_24, *data);
    return data;
}

SData *CVideoService_4::invoke3(SData *data, int value, int value2)
{
    update(m_24, *data);
    return data;
}
