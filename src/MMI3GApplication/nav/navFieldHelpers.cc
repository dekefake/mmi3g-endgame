/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SNavState {
    void assign(int b) __asm__("FUN_081fd1d0");
    int m_pad0[3];
    int m_12;
    int m_16;
};

struct SNavState_2 {
    void assign(int b) __asm__("FUN_081fd92c");
    short m_0;
};

struct SNavState_3 {
    void assign(int b) __asm__("FUN_081fd954");
    short m_0;
};

struct SNavSlot {
    int take() __asm__("FUN_081ffe3c");
    int m_0;
};

struct SNavState_4 {
    void assign(int b, int c) __asm__("FUN_08204f5c");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SNavTypedField {
    unsigned short get296() const __asm__("FUN_0820aaf4");
    int m_pad0[74];
    unsigned short m_296;
};

struct SNavTypedField_2 {
    unsigned char get16() const __asm__("FUN_0820da60");
    int m_pad0[4];
    unsigned char m_16;
};

struct SNavTypedField_3 {
    short get308() const __asm__("FUN_08215dd8");
    int m_pad0[77];
    short m_308;
};

struct SNavTypedField_4 {
    short get310() const __asm__("FUN_08215dec");
    char m_pad0[310];
    short m_310;
};

struct SNavState_5 {
    void assign() __asm__("FUN_0821dd0c");
    int m_pad0[4];
    int m_16;
    int m_20;
};

struct SNavTypedField_5 {
    short get8() const __asm__("FUN_08220792");
    int m_pad0[2];
    short m_8;
};

struct SNavTypedField_6 {
    unsigned short get148() const __asm__("FUN_08220852");
    int m_pad0[37];
    unsigned short m_148;
};

struct SNavState_6 {
    void assign() __asm__("FUN_08220aa8");
    short m_0;
};

struct SNavState_7 {
    void assign(int b) __asm__("FUN_08220ae0");
    short m_0;
};

struct SNavState_8 {
    void assign(int b, int c, int d) __asm__("FUN_0822973a");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SNavState_9 {
    void assign() __asm__("FUN_0822f690");
    int m_0;
};

struct SNavState_10 {
    void assign(int b) __asm__("FUN_08236cf8");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

extern short g_navScalar __asm__("d_09c9a676");
short getNavScalar() __asm__("FUN_0827e7f8");
extern unsigned char g_navScalar_2 __asm__("d_09c9a66c");
unsigned char getNavScalar_2() __asm__("FUN_08280774");
struct SNavState_11 {
    void assign() __asm__("FUN_08286814");
    short m_0;
};

struct SNavState_12 {
    void assign() __asm__("FUN_08286840");
    short m_0;
};

struct SNavState_13 {
    void assign() __asm__("FUN_08287214");
    signed char m_0;
};

struct SNavState_14 {
    void assign() __asm__("FUN_08289ad2");
    signed char m_0;
};

struct SNavState_15 {
    void assign() __asm__("FUN_08289b40");
    int m_0;
};

struct SNavState_16 {
    void assign() __asm__("FUN_082944ac");
    short m_0;
};

struct SNavState_17 {
    void assign() __asm__("FUN_0829d52c");
    int m_0;
    int m_pad0[4];
    int m_20;
};

extern signed char g_navScalar_3 __asm__("d_09cb0578");
signed char getNavScalar_3() __asm__("FUN_0829d60c");
extern signed char g_navScalar_4 __asm__("d_09cb0591");
signed char getNavScalar_4() __asm__("FUN_082a1eb8");
struct SNavTypedField_7 {
    unsigned char get8() const __asm__("FUN_082a417c");
    int m_pad0[2];
    unsigned char m_8;
};

struct SNavState_18 {
    void assign() __asm__("FUN_082a4242");
    int m_0;
    int m_pad0[3];
    int m_16;
};

struct SNavTypedField_8 {
    short get692() const __asm__("FUN_082a445c");
    int m_pad0[173];
    short m_692;
};

extern signed char g_navScalar_5 __asm__("d_09cb3f5c");
signed char getNavScalar_5() __asm__("FUN_082a4708");
extern short g_navScalar_6 __asm__("d_09cb3f70");
short getNavScalar_6() __asm__("FUN_082a4e3c");
struct SNavTypedField_9 {
    unsigned short get4() const __asm__("FUN_082abfd0");
    int m_pad0;
    unsigned short m_4;
};

extern signed char g_navScalar_7 __asm__("d_09cb7ba4");
signed char getNavScalar_7() __asm__("FUN_082acc14");
extern signed char g_navScalar_8 __asm__("d_09cb7bd0");
signed char getNavScalar_8() __asm__("FUN_082adb68");
extern signed char g_navScalar_9 __asm__("d_09cb7e4e");
signed char getNavScalar_9() __asm__("FUN_082b18d8");
extern signed char g_navScalar_10 __asm__("d_09cb7e4d");
signed char getNavScalar_10() __asm__("FUN_082b1920");
extern signed char g_navScalar_11 __asm__("d_09cb7e4c");
signed char getNavScalar_11() __asm__("FUN_082b1950");
extern short g_navScalar_12 __asm__("d_09cb7e54");
short getNavScalar_12() __asm__("FUN_082b2154");
extern signed char g_navScalar_13 __asm__("d_09cb81c4");
signed char getNavScalar_13() __asm__("FUN_082b434c");
extern signed char g_navScalar_14 __asm__("d_09cb81c8");
signed char getNavScalar_14() __asm__("FUN_082b453c");
extern signed char g_navScalar_15 __asm__("d_09cb81c7");
signed char getNavScalar_15() __asm__("FUN_082b4554");
extern signed char g_navScalar_16 __asm__("d_09cb81c6");
signed char getNavScalar_16() __asm__("FUN_082b458c");
extern signed char g_navScalar_17 __asm__("d_09cb86d4");
signed char getNavScalar_17() __asm__("FUN_082b6658");
struct SNavState_19 {
    void assign() __asm__("FUN_082b80f4");
    int m_0;
};

extern short g_navScalar_18 __asm__("d_09cb8ee8");
short getNavScalar_18() __asm__("FUN_082b81c0");
struct SNavState_20 {
    void assign(int b, int c) __asm__("FUN_082bb944");
    int m_pad0[2];
    int m_8;
    int m_12;
};

struct SNavState_21 {
    void assign(int b, int c) __asm__("FUN_082bb956");
    int m_pad0[4];
    int m_16;
    int m_20;
};

struct SNavState_22 {
    void assign() __asm__("FUN_082bc618");
    int m_0;
};

struct SNavTypedField_10 {
    unsigned char get4() const __asm__("FUN_082bd118");
    int m_pad0;
    unsigned char m_4;
};

struct SNavTypedField_11 {
    signed char get5() const __asm__("FUN_082bd12c");
    char m_pad0[5];
    signed char m_5;
};

struct SNavState_23 {
    void assign(int b) __asm__("FUN_082c3a6a");
    int m_0;
    int m_4;
};

struct SNavState_24 {
    void assign(int b) __asm__("FUN_082cbf78");
    int m_0;
    int m_4;
};

struct SNavTypedField_12 {
    short get8() const __asm__("FUN_082ccbf4");
    int m_pad0[2];
    short m_8;
};

struct SNavTypedField_13 {
    short get6() const __asm__("FUN_082ccc06");
    char m_pad0[6];
    short m_6;
};

struct SNavState_25 {
    void assign() __asm__("FUN_082cd780");
    signed char m_0;
};

struct SNavTypedField_14 {
    short get1784() const __asm__("FUN_082d1c12");
    int m_pad0[446];
    short m_1784;
};

struct SNavState_27 {
    void assign(int b, int c, int d) __asm__("FUN_082d27e4");
    int m_0;
    int m_4;
    int m_8;
};

struct SNavState_28 {
    void assign() __asm__("FUN_082d2a00");
    signed char m_0;
};

struct SNavTypedField_15 {
    signed char get54() const __asm__("FUN_082e86c8");
    char m_pad0[54];
    signed char m_54;
};

struct SNavState_29 {
    void assign() __asm__("FUN_082e9b1c");
    signed char m_0;
};

struct SNavState_30 {
    void assign() __asm__("FUN_082e9dd2");
    int m_0;
    int m_4;
    int m_8;
};

struct SNavState_31 {
    void assign() __asm__("FUN_082eaf1c");
    short m_0;
};

struct SNavTypedField_16 {
    short get4() const __asm__("FUN_082ee820");
    int m_pad0;
    short m_4;
};

struct SNavState_32 {
    void assign(int b, int c) __asm__("FUN_082ee832");
    short m_0;
    short m_2;
};

struct SNavState_33 {
    void assign(int b) __asm__("FUN_083354e4");
    int m_0;
    int m_4;
    int m_8;
};

struct SNavState_34 {
    void assign(int b, int c) __asm__("FUN_0856d65e");
    int m_0;
    int m_pad0;
    int m_8;
};

struct SNavTypedField_17 {
    short get16() const __asm__("FUN_08d6882c");
    int m_pad0[4];
    short m_16;
};

struct SNavState_35 {
    void assign(int b, int c, int d) __asm__("FUN_08e3b660");
    int m_pad0;
    int m_4;
    int m_8;
    int m_12;
};

struct SNavState_36 {
    void assign(int b) __asm__("FUN_08e7c79c");
    signed char m_0;
};

struct SNavState_37 {
    void assign(int b, int c) __asm__("FUN_08e7e8c0");
    int m_0;
    int m_4;
    int m_8;
};

struct SNavState_38 {
    void assign(int b, int c) __asm__("FUN_08e9e19c");
    int m_pad0;
    int m_4;
    int m_8;
};

struct SNavState_39 {
    void assign() __asm__("FUN_08e9f284");
    signed char m_0;
};

struct SNavState_40 {
    void assign() __asm__("FUN_08e9f370");
    signed char m_0;
};

struct SNavState_41 {
    void assign() __asm__("FUN_08e9f3f0");
    signed char m_0;
};

struct SNavState_42 {
    void assign() __asm__("FUN_08e9f470");
    signed char m_0;
};

struct SNavState_43 {
    void assign() __asm__("FUN_08e9f5f0");
    short m_0;
};

struct SNavState_44 {
    void assign() __asm__("FUN_08e9f670");
    short m_0;
};

struct SNavState_45 {
    void assign() __asm__("FUN_08e9f6f0");
    short m_0;
};

struct SNavState_46 {
    void assign() __asm__("FUN_08e9f770");
    short m_0;
};

struct SNavState_47 {
    void assign() __asm__("FUN_08e9f7f0");
    short m_0;
};

extern short g_navScalar_19 __asm__("d_09a5bddc");
short getNavScalar_19() __asm__("FUN_08eac4fc");
extern short g_navScalar_20 __asm__("d_09a5bdde");
short getNavScalar_20() __asm__("FUN_08eac8a8");
extern short g_navScalar_21 __asm__("d_09a5bedc");
short getNavScalar_21() __asm__("FUN_08ec6834");
struct SNavTypedField_18 {
    short get8() const __asm__("FUN_08ecda28");
    int m_pad0[2];
    short m_8;
};

struct SNavState_48 {
    void assign() __asm__("FUN_08ed66d8");
    int m_0;
};

struct SNavTypedField_19 {
    unsigned short get6248() const __asm__("FUN_08ee0cec");
    int m_pad0[1562];
    unsigned short m_6248;
};

struct SNavState_49 {
    void assign(int b, int c, int d) __asm__("FUN_08efcebe");
    int m_0;
    int m_4;
    int m_8;
};

struct SNavTypedField_20 {
    unsigned short get4() const __asm__("FUN_08f014e0");
    int m_pad0;
    unsigned short m_4;
};

struct SNavState_50 {
    void assign(int b, int c) __asm__("FUN_08f38158");
    int m_0;
    int m_4;
    int m_8;
};

struct SNavState_51 {
    void assign() __asm__("FUN_08f4644c");
    int m_0;
};

struct SNavTypedField_21 {
    unsigned short get452() const __asm__("FUN_09375e9c");
    int m_pad0[113];
    unsigned short m_452;
};

struct SNavTypedField_22 {
    unsigned short get40() const __asm__("FUN_09375eb2");
    int m_pad0[10];
    unsigned short m_40;
};

struct SNavTypedField_23 {
    unsigned short get20() const __asm__("FUN_09375f34");
    int m_pad0[5];
    unsigned short m_20;
};

struct SNavState_52 {
    void assign(int b, int c) __asm__("FUN_0938ce9c");
    int m_0;
    int m_4;
    int m_8;
};

void SNavState::assign(int b)
{
    m_12 = -1;
    m_16 = b;
}

void SNavState_2::assign(int b)
{
    m_0 = b;
}

void SNavState_3::assign(int b)
{
    m_0 = b;
}

int SNavSlot::take()
{
    int prev = m_0;
    m_0 = 0;
    return prev;
}

void SNavState_4::assign(int b, int c)
{
    m_8 = 0;
    m_0 = b;
    m_4 = c;
    m_12 = 1;
}

unsigned short SNavTypedField::get296() const
{
    return m_296;
}

unsigned char SNavTypedField_2::get16() const
{
    return m_16;
}

short SNavTypedField_3::get308() const
{
    return m_308;
}

short SNavTypedField_4::get310() const
{
    return m_310;
}

void SNavState_5::assign()
{
    m_20 = 0;
    m_16 = 0;
}

short SNavTypedField_5::get8() const
{
    return m_8;
}

unsigned short SNavTypedField_6::get148() const
{
    return m_148;
}

void SNavState_6::assign()
{
    m_0 = 0;
}

void SNavState_7::assign(int b)
{
    m_0 = b;
}

void SNavState_8::assign(int b, int c, int d)
{
    m_0 = b;
    m_4 = c;
    m_8 = d;
    m_12 = 1;
}

void SNavState_9::assign()
{
    m_0 = 0;
}

void SNavState_10::assign(int b)
{
    m_0 = 0;
    m_4 = 0;
    m_8 = b;
    m_12 = 0;
}

short getNavScalar()
{
    return g_navScalar;
}

unsigned char getNavScalar_2()
{
    return g_navScalar_2;
}

void SNavState_11::assign()
{
    m_0 = 0;
}

void SNavState_12::assign()
{
    m_0 = 0;
}

void SNavState_13::assign()
{
    m_0 = 0;
}

void SNavState_14::assign()
{
    m_0 = 0;
}

void SNavState_15::assign()
{
    m_0 = 0;
}

void SNavState_16::assign()
{
    m_0 = 0;
}

void SNavState_17::assign()
{
    m_20 = 1;
    m_0 = 1;
}

signed char getNavScalar_3()
{
    return g_navScalar_3;
}

signed char getNavScalar_4()
{
    return g_navScalar_4;
}

unsigned char SNavTypedField_7::get8() const
{
    return m_8;
}

void SNavState_18::assign()
{
    m_16 = 1;
    m_0 = 1;
}

short SNavTypedField_8::get692() const
{
    return m_692;
}

signed char getNavScalar_5()
{
    return g_navScalar_5;
}

short getNavScalar_6()
{
    return g_navScalar_6;
}

unsigned short SNavTypedField_9::get4() const
{
    return m_4;
}

signed char getNavScalar_7()
{
    return g_navScalar_7;
}

signed char getNavScalar_8()
{
    return g_navScalar_8;
}

signed char getNavScalar_9()
{
    return g_navScalar_9;
}

signed char getNavScalar_10()
{
    return g_navScalar_10;
}

signed char getNavScalar_11()
{
    return g_navScalar_11;
}

short getNavScalar_12()
{
    return g_navScalar_12;
}

signed char getNavScalar_13()
{
    return g_navScalar_13;
}

signed char getNavScalar_14()
{
    return g_navScalar_14;
}

signed char getNavScalar_15()
{
    return g_navScalar_15;
}

signed char getNavScalar_16()
{
    return g_navScalar_16;
}

signed char getNavScalar_17()
{
    return g_navScalar_17;
}

void SNavState_19::assign()
{
    m_0 = 0;
}

short getNavScalar_18()
{
    return g_navScalar_18;
}

void SNavState_20::assign(int b, int c)
{
    m_8 = b;
    m_12 = c;
}

void SNavState_21::assign(int b, int c)
{
    m_16 = b;
    m_20 = c;
}

void SNavState_22::assign()
{
    m_0 = 0;
}

unsigned char SNavTypedField_10::get4() const
{
    return m_4;
}

signed char SNavTypedField_11::get5() const
{
    return m_5;
}

void SNavState_23::assign(int b)
{
    m_0 = b;
    m_4 = 0;
}

void SNavState_24::assign(int b)
{
    m_0 = b;
    m_4 = 0;
}

short SNavTypedField_12::get8() const
{
    return m_8;
}

short SNavTypedField_13::get6() const
{
    return m_6;
}

void SNavState_25::assign()
{
    m_0 = 0;
}

short SNavTypedField_14::get1784() const
{
    return m_1784;
}

void SNavState_27::assign(int b, int c, int d)
{
    m_0 = b;
    m_4 = c;
    m_8 = d;
}

void SNavState_28::assign()
{
    m_0 = 0;
}

signed char SNavTypedField_15::get54() const
{
    return m_54;
}

void SNavState_29::assign()
{
    m_0 = 0;
}

void SNavState_30::assign()
{
    m_4 = 0;
    m_0 = 0;
    m_8 = 0;
}

void SNavState_31::assign()
{
    m_0 = 0;
}

short SNavTypedField_16::get4() const
{
    return m_4;
}

void SNavState_32::assign(int b, int c)
{
    m_0 = b;
    m_2 = c;
}

void SNavState_33::assign(int b)
{
    m_0 = 0;
    m_4 = 0;
    m_8 = b;
}

void SNavState_34::assign(int b, int c)
{
    m_0 = b;
    m_8 = c;
}

short SNavTypedField_17::get16() const
{
    return m_16;
}

void SNavState_35::assign(int b, int c, int d)
{
    m_4 = b;
    m_8 = c;
    m_12 = d;
}

void SNavState_36::assign(int b)
{
    m_0 = b;
}

void SNavState_37::assign(int b, int c)
{
    m_0 = b;
    m_4 = -1;
    m_8 = c;
}

void SNavState_38::assign(int b, int c)
{
    m_8 = b;
    m_4 = c;
}

void SNavState_39::assign()
{
    m_0 = 0;
}

void SNavState_40::assign()
{
    m_0 = 0;
}

void SNavState_41::assign()
{
    m_0 = 0;
}

void SNavState_42::assign()
{
    m_0 = 0;
}

void SNavState_43::assign()
{
    m_0 = 0;
}

void SNavState_44::assign()
{
    m_0 = 0;
}

void SNavState_45::assign()
{
    m_0 = 0;
}

void SNavState_46::assign()
{
    m_0 = 0;
}

void SNavState_47::assign()
{
    m_0 = 0;
}

short getNavScalar_19()
{
    return g_navScalar_19;
}

short getNavScalar_20()
{
    return g_navScalar_20;
}

short getNavScalar_21()
{
    return g_navScalar_21;
}

short SNavTypedField_18::get8() const
{
    return m_8;
}

void SNavState_48::assign()
{
    m_0 = 0;
}

unsigned short SNavTypedField_19::get6248() const
{
    return m_6248;
}

void SNavState_49::assign(int b, int c, int d)
{
    m_0 = b;
    m_4 = c;
    m_8 = d;
}

unsigned short SNavTypedField_20::get4() const
{
    return m_4;
}

void SNavState_50::assign(int b, int c)
{
    m_0 = b;
    m_4 = c;
    m_8 = 1;
}

void SNavState_51::assign()
{
    m_0 = 0;
}

unsigned short SNavTypedField_21::get452() const
{
    return m_452;
}

unsigned short SNavTypedField_22::get40() const
{
    return m_40;
}

unsigned short SNavTypedField_23::get20() const
{
    return m_20;
}

void SNavState_52::assign(int b, int c)
{
    m_8 = b;
    m_0 = c;
    m_4 = 0;
}
