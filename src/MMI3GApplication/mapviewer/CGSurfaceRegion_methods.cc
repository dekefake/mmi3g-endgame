/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18SMapviewerRecord_4C1Ev=0x08d113a0 _ZN5SDataC1Ei=0x08d11400 */

class CScreenRect {
public:
    CScreenRect &operator=(const CScreenRect &other) __asm__("FUN_080bbd40");

    char m_data[4];
};

class CGSurfaceRegion {
public:
    void set(int surface, const CScreenRect &area) __asm__("FUN_08d113e4");

    int m_0;
    CScreenRect m_4;
};

class SMapviewerRecord_4 {
public:
    SMapviewerRecord_4();

    char m_data0[16];
};

class SData {
public:
    SData(int value);

    int m_0;
    SMapviewerRecord_4 m_4;
    int m_20;
};

class CGSceneryImagesTable {
public:
    void update() __asm__("FUN_08d150cc");
    void init(int value7) __asm__("FUN_08d150ec");

    char m_unused0[68];
    int m_68;
};

class CGSceneryCoverageTable {
public:
    void update2(int) __asm__("FUN_08d1627c");
    void init2(int value7, int value) __asm__("FUN_08d162ec");

    char m_unused0[44];
    int m_44;
};

void CGSurfaceRegion::set(int surface, const CScreenRect &area)
{
    m_0 = surface;
    m_4 = area;
}

SData::SData(int value)
    : m_0(value), m_20(0)
{
}

void CGSceneryImagesTable::init(int value7)
{
    update();
    m_68 = value7;
}

void CGSceneryCoverageTable::init2(int value7, int value)
{
    update2(value);
    m_44 = value7;
}
