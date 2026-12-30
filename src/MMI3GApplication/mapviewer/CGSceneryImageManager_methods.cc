/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData3;

class CGSceneryMaterialIndex {
public:
    void update3() __asm__("FUN_0936cc04");
    void init(int value7) __asm__("FUN_0936cc54");

    char m_unused0[68];
    int m_68;
};

class SData {
public:
    void update(SData *) __asm__("FUN_09367fa0");

    char m_unused0[24];
    int m_24;
};

class CSceneryTileVboData {
public:
    SData3 *vertexOffset(int) __asm__("FUN_0936a7b4");

    char m_data[4];
};

class SData2 {
public:
    char m_unused0[580];
    CSceneryTileVboData m_580;
};

class SData3 {
public:
    char m_unused0[8];
    int m_8;
};

void update2(SData *data, int value, SData *data2) __asm__("FUN_09368008");
int handle2(SData2 *object, int value) __asm__("FUN_0936a7ec");

void update2(SData *data, int value, SData *data2)
{
    data->update(data2);
    data->m_24 = value;
}

int handle2(SData2 *object, int value)
{
    SData3 *data = object->m_580.vertexOffset(value);
    return data->m_8;
}

void CGSceneryMaterialIndex::init(int value7)
{
    update3();
    m_68 = value7;
}
