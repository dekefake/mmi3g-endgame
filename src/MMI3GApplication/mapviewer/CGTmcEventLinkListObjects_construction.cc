/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CScreenRectC1Ev=0x080bbd60 _ZN14CGTmcStreetMapC1Ev=0x0934d6d4 _ZN5SDataC1Ev=0x0934c748 _ZN6SData2C1Ev=0x0934d6ec memset=0x0804b7cc */
extern "C" {
void *memset(void *dst, int value, unsigned size);
}

class SClearedData {
public:
    SClearedData() { memset(this, 0, sizeof(*this)); }

    char m_data[12];
};

class CScreenRect {
public:
    CScreenRect();

    char m_data[4];
};

class SData {
public:
    SData();

    SClearedData m_0;
    CScreenRect m_12;
};

class SClearedData2 {
public:
    SClearedData2() { memset(this, 0, sizeof(*this)); }

    char m_data[12];
};

class CGTmcStreetMap {
public:
    CGTmcStreetMap();

    char m_data[4];
};

class SData2 {
public:
    SData2();

    SClearedData2 m_0;
    CGTmcStreetMap m_12;
};

SData::SData()
{
}

SData2::SData2()
{
}
