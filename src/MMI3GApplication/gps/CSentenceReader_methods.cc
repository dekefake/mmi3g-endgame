/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CUbxNavPositionBaseC1Ev=0x08e78988 _ZTV19CUbxNavPositionBase=0x0986f100 */
#pragma interface

class CSentenceReader {
public:
    int readHexadecimalDigits(int) __asm__("FUN_08e7d778");
    int readUnsignedShort(int digits) __asm__("FUN_08e788d0");
    int readUnsignedByte(int digits) __asm__("FUN_08e78900");
};

class CUbxNavPositionBase {
public:
    CUbxNavPositionBase();
    virtual void vf00();
    int noop() __asm__("FUN_08e78948");
};

class CPoiText {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual int vf18(int, const char *);
    int append(int value) __asm__("FUN_08e7cc24");
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual int vf1c(int, const char *);
};

class SNavState_36 {
public:
    int assign(int) __asm__("FUN_08e7c79c");

    char m_data[4];
};

class SData2 {
public:
    SNavState_36 m_0;
};

class SData3 {
public:
    SNavState_36 m_0;
};

class SData4 {
public:
    SNavState_36 m_0;
};

class SData5 {
public:
    SNavState_36 m_0;
};

class SData6 {
public:
    SNavState_36 m_0;
};

class SData7 {
public:
    SNavState_36 m_0;
};

class SData8 {
public:
    SNavState_36 m_0;
};

extern int g_value __asm__("d_09d117d4");
extern SData2 g_data __asm__("d_09d117ea");
extern SData3 g_data2 __asm__("d_09d117e9");
extern SData4 g_data3 __asm__("d_09d117e8");
extern SData5 g_data4 __asm__("d_09d117e7");
extern SData6 g_data5 __asm__("d_09d117e6");
extern SData7 g_data6 __asm__("d_09d117e5");
extern SData8 g_data7 __asm__("d_09d117e4");
extern const char s_d[] __asm__("s_0986f618");
extern const char s_ld[] __asm__("s_0986f61c");

int getNAVLIBSSENSORSVersion() __asm__("FUN_08e7bfdc");
int getNAVLIBSSENSORSVersion2() __asm__("FUN_08e7bd08");
bool normalizeMonth(unsigned char) __asm__("FUN_08e7c208");
bool monthOf(int number) __asm__("FUN_08e7c240");
int assign2() __asm__("FUN_08e7c7ac");
int query(SData *data, int value) __asm__("FUN_08e7cc40");

int CSentenceReader::readUnsignedShort(int digits)
{
    return (unsigned short)readHexadecimalDigits(digits);
}

int CSentenceReader::readUnsignedByte(int digits)
{
    return (unsigned char)readHexadecimalDigits(digits);
}

CUbxNavPositionBase::CUbxNavPositionBase()
{
    noop();
}

int getNAVLIBSSENSORSVersion2()
{
    int result = getNAVLIBSSENSORSVersion();
    g_value = result;
    return result;
}

bool monthOf(int number)
{
    return normalizeMonth((number - 1));
}

int assign2()
{
    g_data.m_0.assign(0);
    g_data2.m_0.assign(1);
    g_data3.m_0.assign(2);
    g_data4.m_0.assign(3);
    g_data5.m_0.assign(4);
    g_data6.m_0.assign(5);
    return g_data7.m_0.assign(6);
}

int CPoiText::append(int value)
{
    return vf18(value, s_d);
}

int query(SData *data, int value)
{
    return data->vf1c(value, s_ld);
}
