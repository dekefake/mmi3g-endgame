/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGGRSurface {
public:
    int setClearColor(int) __asm__("FUN_08d0dde4");

    char m_data[4];
};

class SData {
public:
    char m_unused0[396];
    CGGRSurface m_396;
};

class SData2 {
public:
    int m_0;
};

int setClearColor2(SData *data, SData2 *object) __asm__("FUN_092d2c10");

int setClearColor2(SData *data, SData2 *object)
{
    return data->m_396.setClearColor(object->m_0);
}
