/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CGMapStyleC2EP5SData=0x0926b9c8 _ZN14CGMapStyleAreaC1EP5SDataii=0x0927d400 _ZN20CGMapStyleRouteLabelC1EP5SDataii=0x0927b980 _ZTV14CGMapStyleArea=0x099fd584 _ZTV20CGMapStyleRouteLabel=0x099fcf30 */
#pragma interface

class SData;
class SData4;
class SData3;
class SData2;

class CGMapStyle {
public:
    CGMapStyle(SData *);
    virtual void vf00();

    char m_unused4[8];
};

class CGMapStyleRouteLabel : public CGMapStyle {
public:
    CGMapStyleRouteLabel(SData *data, int value2, int value);

    int m_12;
    short m_16;
    char m_unused18[2];
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

class CGMapStyleArea : public CGMapStyle {
public:
    CGMapStyleArea(SData *data, int value, int value2);

    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
};

class SData {
public:
    char m_unused0[24];
    SData4 *m_24;
};

class SData4 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual int vf08(SData3 *);
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual int vf18(SData2 *);
};

extern SData3 g_data __asm__("d_09d857cc");
extern SData2 g_data2 __asm__("d_09d85898");

CGMapStyleRouteLabel::CGMapStyleRouteLabel(SData *data, int value2, int value)
    : CGMapStyle(data)
{
    int result = data->m_24->vf08(&g_data);
    m_16 = value;
    m_12 = result;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_32 = value2;
}

CGMapStyleArea::CGMapStyleArea(SData *data, int value, int value2)
    : CGMapStyle(data)
{
    m_12 = data->m_24->vf18(&g_data2);
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_32 = 0;
    m_36 = 0;
    m_40 = value;
    m_44 = value2;
}
