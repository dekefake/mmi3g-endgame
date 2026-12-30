/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
class CBthsPinStateList;
class CBthsPinStateListData;
class Str;

class Str {
public:
    Str &operator=(const Str &s) __asm__("FUN_08078b38");

    int m_0;
};

class CBthsPinStateList {
public:
    void store(CBthsPinStateListData *bthsPinStateListData) __asm__("FUN_08839c1c");

    int m_0;
    Str m_4;
    Str m_8;
};

class CBthsPinStateListData {
public:
    int m_0;
    Str m_4;
    Str m_8;
};

void CBthsPinStateList::store(CBthsPinStateListData *bthsPinStateListData)
{
    m_0 = bthsPinStateListData->m_0;
    m_4 = bthsPinStateListData->m_4;
    m_8 = bthsPinStateListData->m_8;
}
