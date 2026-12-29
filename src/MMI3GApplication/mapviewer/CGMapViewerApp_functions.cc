/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapPosInfoCollector {
public:
    void appendRouteObjects() __asm__("FUN_0811fe80");
    void appendObjects() __asm__("FUN_0811f430");
    void appendNamedObjects() __asm__("FUN_0811fd9c");

    char m_data[4];
};

class SData2 {
public:
    char m_unused0[5224];
    CGMapPosInfoCollector m_5224;
};

class SData3 {
public:
    char m_unused0[5224];
    CGMapPosInfoCollector m_5224;
};

class SData {
public:
    char m_unused0[5224];
    CGMapPosInfoCollector m_5224;
};

int appendRouteObjects2(SData2 *object) __asm__("FUN_08110d5c");
int appendObjects2(SData3 *object) __asm__("FUN_08110d7c");
int appendNamedObjects2(SData *data) __asm__("FUN_08110d9c");

int appendRouteObjects2(SData2 *object)
{
    object->m_5224.appendRouteObjects();
    return 1;
}

int appendObjects2(SData3 *object)
{
    object->m_5224.appendObjects();
    return 1;
}

int appendNamedObjects2(SData *data)
{
    data->m_5224.appendNamedObjects();
    return 1;
}
