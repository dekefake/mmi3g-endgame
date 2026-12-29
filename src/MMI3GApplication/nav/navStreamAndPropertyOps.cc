/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CNavParam {
public:
    CNavParam &set(int b, int c, int d) __asm__("FUN_081152c8");
    int m_0;
};

class CNavProperty {
public:
    int notify(int id) __asm__("FUN_08166e70");
    int update(int b, int c, int d) __asm__("FUN_08167fc0");
private:
    int m_pad[58];
    CNavParam m_param;
};

class CNavParam_2 {
public:
    CNavParam_2 &set(int b, int c, int d) __asm__("FUN_08d667cc");
    int m_0;
};

class CNavProperty_2 {
public:
    int notify(int id) __asm__("FUN_08166e70");
    int update(int b, int c, int d) __asm__("FUN_08167ff0");
private:
    int m_pad[54];
    CNavParam_2 m_param;
};

class CNavParam_3 {
public:
    CNavParam_3 &set(int b, int c, int d) __asm__("FUN_081153c4");
    int m_0;
};

class CNavProperty_3 {
public:
    int notify(int id) __asm__("FUN_08166e70");
    int update(int b, int c, int d) __asm__("FUN_081680e0");
private:
    int m_pad[47];
    CNavParam_3 m_param;
};

class CNavParam_4 {
public:
    CNavParam_4 &set(int b, int c, int d) __asm__("FUN_081153c4");
    int m_0;
};

class CNavProperty_4 {
public:
    int notify(int id) __asm__("FUN_08166e70");
    int update(int b, int c, int d) __asm__("FUN_08168110");
private:
    int m_pad[43];
    CNavParam_4 m_param;
};

class CNavParam_5 {
public:
    CNavParam_5 &set(int b, int c, int d) __asm__("FUN_0811695c");
    int m_0;
};

class CNavProperty_5 {
public:
    int notify(int id) __asm__("FUN_08166e70");
    int update(int b, int c, int d) __asm__("FUN_08168140");
private:
    int m_pad[36];
    CNavParam_5 m_param;
};

class CNavParam_6 {
public:
    CNavParam_6 &set(int b, int c, int d) __asm__("FUN_081b2aec");
    int m_0;
};

class CNavProperty_6 {
public:
    int notify(int id) __asm__("FUN_081b2b2c");
    int update(int b, int c, int d) __asm__("FUN_081b2e00");
private:
    int m_pad[38];
    CNavParam_6 m_param;
};

int stepANav(int a, int b, int c, int d) __asm__("FUN_08277ae4");
int stepBNav(int v) __asm__("FUN_08e7e170");
int chainNav(int a, int b, int c, int d) __asm__("FUN_08277b1c");
int stepBNav_2(int v) __asm__("FUN_08e7e160");
int chainNav_2(int a, int b, int c, int d) __asm__("FUN_08277b88");
int stepANav_2(int a, int b, int c, int d) __asm__("FUN_0829a3ec");
int stepBNav_3(int v) __asm__("FUN_082990fe");
int chainNav_3(int a, int b, int c, int d) __asm__("FUN_0829a430");
int stepANav_3(int a, int b, int c, int d) __asm__("FUN_082a4664");
int stepBNav_4(int v) __asm__("FUN_082bf794");
int chainNav_4(int a, int b, int c, int d) __asm__("FUN_082a50e0");
int stepANav_4(int a, int b, int c, int d) __asm__("FUN_08301198");
int stepBNav_5(int v) __asm__("FUN_08303d20");
int chainNav_5(int a, int b, int c, int d) __asm__("FUN_083011dc");
void *streamOpNav(void *stream, void *field, int c, int d) __asm__("FUN_0805e99c");
class CNavStreamable {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0856d7f4");
private:
    int m_pad[6];
    int m_field;
};

void *streamOpNav_2(void *stream, void *field, int c, int d) __asm__("FUN_0805e9ba");
class CNavStreamable_2 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0856d818");
private:
    int m_pad[6];
    int m_field;
};

class CNavStreamable_3 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0856d8fc");
private:
    int m_pad[6];
    int m_field;
};

class CNavStreamable_4 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0856d920");
private:
    int m_pad[6];
    int m_field;
};

class CNavStreamable_5 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0856da04");
private:
    int m_pad[6];
    int m_field;
};

class CNavStreamable_6 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0856da28");
private:
    int m_pad[6];
    int m_field;
};

class CNavStreamable_7 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0856db0c");
private:
    int m_pad[6];
    int m_field;
};

class CNavStreamable_8 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0856db30");
private:
    int m_pad[6];
    int m_field;
};

class CNavStreamable_9 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0856dc14");
private:
    int m_pad[6];
    int m_field;
};

class CNavStreamable_10 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0856dc38");
private:
    int m_pad[6];
    int m_field;
};

void *streamOpNav_3(void *stream, void *field, int c, int d) __asm__("FUN_0805ed94");
class CNavStreamable_11 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0856dd14");
private:
    int m_pad[6];
    int m_field;
};

void *streamOpNav_4(void *stream, void *field, int c, int d) __asm__("FUN_0805edb2");
class CNavStreamable_12 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0856dd38");
private:
    int m_pad[6];
    int m_field;
};

struct SNavStringPair {
    SNavStringPair &operator=(const SNavStringPair &other) __asm__("FUN_08db3a2c");
    CHBString m_text;
    int m_4;
};

class CNavParam_7 {
public:
    CNavParam_7 &set(int b, int c, int d) __asm__("FUN_08de90d8");
    int m_0;
};

class CNavProperty_7 {
public:
    int notify(int id) __asm__("FUN_08de9ae0");
    int update(int b, int c, int d) __asm__("FUN_08de9cec");
private:
    int m_pad[29];
    CNavParam_7 m_param;
};

class CNavParam_8 {
public:
    CNavParam_8 &set(int b, int c, int d) __asm__("FUN_08e4afe8");
    int m_0;
};

class CNavProperty_8 {
public:
    int notify(int id) __asm__("FUN_08e4b62c");
    int update(int b, int c, int d) __asm__("FUN_08e4b758");
private:
    int m_pad[30];
    CNavParam_8 m_param;
};

class CNavParam_9 {
public:
    CNavParam_9 &set(int b, int c, int d) __asm__("FUN_081cbea4");
    int m_0;
};

class CNavProperty_9 {
public:
    int notify(int id) __asm__("FUN_08e4f028");
    int update(int b, int c, int d) __asm__("FUN_08e4f4c4");
private:
    int m_pad[71];
    CNavParam_9 m_param;
};

class CNavParam_10 {
public:
    CNavParam_10 &set(int b, int c, int d) __asm__("FUN_081ccc8c");
    int m_0;
};

class CNavProperty_10 {
public:
    int notify(int id) __asm__("FUN_08e4f028");
    int update(int b, int c, int d) __asm__("FUN_08e4f4f4");
private:
    int m_pad[65];
    CNavParam_10 m_param;
};

class CNavParam_11 {
public:
    CNavParam_11 &set(int b, int c, int d) __asm__("FUN_081ccc64");
    int m_0;
};

class CNavProperty_11 {
public:
    int notify(int id) __asm__("FUN_08e4f028");
    int update(int b, int c, int d) __asm__("FUN_08e4f524");
private:
    int m_pad[59];
    CNavParam_11 m_param;
};

class CNavParam_12 {
public:
    CNavParam_12 &set(int b, int c, int d) __asm__("FUN_081ccc2c");
    int m_0;
};

class CNavProperty_12 {
public:
    int notify(int id) __asm__("FUN_08e4f028");
    int update(int b, int c, int d) __asm__("FUN_08e4f554");
private:
    int m_pad[47];
    CNavParam_12 m_param;
};

class CNavParam_13 {
public:
    CNavParam_13 &set(int b, int c, int d) __asm__("FUN_081ccc2c");
    int m_0;
};

class CNavProperty_13 {
public:
    int notify(int id) __asm__("FUN_08e4f028");
    int update(int b, int c, int d) __asm__("FUN_08e4f584");
private:
    int m_pad[35];
    CNavParam_13 m_param;
};

class CNavParam_14 {
public:
    CNavParam_14 &set(int b, int c, int d) __asm__("FUN_081da580");
    int m_0;
};

class CNavProperty_14 {
public:
    int notify(int id) __asm__("FUN_08e503dc");
    int update(int b, int c, int d) __asm__("FUN_08e50514");
private:
    int m_pad[40];
    CNavParam_14 m_param;
};

class CNavParam_15 {
public:
    CNavParam_15 &set(int b, int c, int d) __asm__("FUN_081ccc2c");
    int m_0;
};

class CNavProperty_15 {
public:
    int notify(int id) __asm__("FUN_08e503dc");
    int update(int b, int c, int d) __asm__("FUN_08e50564");
private:
    int m_pad[27];
    CNavParam_15 m_param;
};

class CNavParam_16 {
public:
    CNavParam_16 &set(int b, int c, int d) __asm__("FUN_081cff30");
    int m_0;
};

class CNavProperty_16 {
public:
    int notify(int id) __asm__("FUN_08e512dc");
    int update(int b, int c, int d) __asm__("FUN_08e51a04");
private:
    int m_pad[104];
    CNavParam_16 m_param;
};

class CNavParam_17 {
public:
    CNavParam_17 &set(int b, int c, int d) __asm__("FUN_081cfe5c");
    int m_0;
};

class CNavProperty_17 {
public:
    int notify(int id) __asm__("FUN_08e512dc");
    int update(int b, int c, int d) __asm__("FUN_08e51a64");
private:
    int m_pad[96];
    CNavParam_17 m_param;
};

class CNavParam_18 {
public:
    CNavParam_18 &set(int b, int c, int d) __asm__("FUN_081cfdd0");
    int m_0;
};

class CNavProperty_18 {
public:
    int notify(int id) __asm__("FUN_08e512dc");
    int update(int b, int c, int d) __asm__("FUN_08e51a94");
private:
    int m_pad[93];
    CNavParam_18 m_param;
};

class CNavParam_19 {
public:
    CNavParam_19 &set(int b, int c, int d) __asm__("FUN_081d115c");
    int m_0;
};

class CNavProperty_19 {
public:
    int notify(int id) __asm__("FUN_08e512dc");
    int update(int b, int c, int d) __asm__("FUN_08e51c14");
private:
    int m_pad[54];
    CNavParam_19 m_param;
};

class CNavParam_20 {
public:
    CNavParam_20 &set(int b, int c, int d) __asm__("FUN_081cfc14");
    int m_0;
};

class CNavProperty_20 {
public:
    int notify(int id) __asm__("FUN_08e512dc");
    int update(int b, int c, int d) __asm__("FUN_08e51c44");
private:
    int m_pad[53];
    CNavParam_20 m_param;
};

class CNavParam_21 {
public:
    CNavParam_21 &set(int b, int c, int d) __asm__("FUN_081cfed4");
    int m_0;
};

class CNavProperty_21 {
public:
    int notify(int id) __asm__("FUN_08e512dc");
    int update(int b, int c, int d) __asm__("FUN_08e51c74");
private:
    int m_pad[46];
    CNavParam_21 m_param;
};

class CNavParam_22 {
public:
    CNavParam_22 &set(int b, int c, int d) __asm__("FUN_081cfbb4");
    int m_0;
};

class CNavProperty_22 {
public:
    int notify(int id) __asm__("FUN_08e512dc");
    int update(int b, int c, int d) __asm__("FUN_08e51dbc");
private:
    int m_pad[27];
    CNavParam_22 m_param;
};

class CNavParam_23 {
public:
    CNavParam_23 &set(int b, int c, int d) __asm__("FUN_081d5d24");
    int m_0;
};

class CNavProperty_23 {
public:
    int notify(int id) __asm__("FUN_08e543cc");
    int update(int b, int c, int d) __asm__("FUN_08e546f0");
private:
    int m_pad[73];
    CNavParam_23 m_param;
};

class CNavParam_24 {
public:
    CNavParam_24 &set(int b, int c, int d) __asm__("FUN_081d6264");
    int m_0;
};

class CNavProperty_24 {
public:
    int notify(int id) __asm__("FUN_08e543cc");
    int update(int b, int c, int d) __asm__("FUN_08e54924");
private:
    int m_pad[27];
    CNavParam_24 m_param;
};

class CNavParam_25 {
public:
    CNavParam_25 &set(int b, int c, int d) __asm__("FUN_081d7d30");
    int m_0;
};

class CNavProperty_25 {
public:
    int notify(int id) __asm__("FUN_08e55b4c");
    int update(int b, int c, int d) __asm__("FUN_08e55c1c");
private:
    int m_pad[28];
    CNavParam_25 m_param;
};

class CNavParam_26 {
public:
    CNavParam_26 &set(int b, int c, int d) __asm__("FUN_081de844");
    int m_0;
};

class CNavProperty_26 {
public:
    int notify(int id) __asm__("FUN_08e588d8");
    int update(int b, int c, int d) __asm__("FUN_08e58d54");
private:
    int m_pad[79];
    CNavParam_26 m_param;
};

class CNavParam_27 {
public:
    CNavParam_27 &set(int b, int c, int d) __asm__("FUN_081de642");
    int m_0;
};

class CNavProperty_27 {
public:
    int notify(int id) __asm__("FUN_08e588d8");
    int update(int b, int c, int d) __asm__("FUN_08e58e74");
private:
    int m_pad[50];
    CNavParam_27 m_param;
};

class CNavParam_28 {
public:
    CNavParam_28 &set(int b, int c, int d) __asm__("FUN_08e3abb0");
    int m_0;
};

class CNavProperty_28 {
public:
    int notify(int id) __asm__("FUN_08e588d8");
    int update(int b, int c, int d) __asm__("FUN_08e58ed4");
private:
    int m_pad[32];
    CNavParam_28 m_param;
};

struct SNavStringPair_2 {
    SNavStringPair_2 &operator=(const SNavStringPair_2 &other) __asm__("FUN_08e59734");
    CHBString m_text;
    int m_4;
};

int stepANav_5(int a, int b, int c, int d) __asm__("FUN_08e8494c");
int stepBNav_6(int v) __asm__("FUN_08e847c0");
int chainNav_6(int a, int b, int c, int d) __asm__("FUN_08e85038");
int stepANav_6(int a, int b, int c, int d) __asm__("FUN_08e91710");
int stepBNav_7(int v) __asm__("FUN_08e91f78");
int chainNav_7(int a, int b, int c, int d) __asm__("FUN_08e91f94");
int stepANav_7(int a, int b, int c, int d) __asm__("FUN_08e8d52c");
int stepBNav_8(int v) __asm__("FUN_08e8939c");
int chainNav_8(int a, int b, int c, int d) __asm__("FUN_08e94fbc");
int stepBNav_9(int v) __asm__("FUN_08e8d808");
int chainNav_9(int a, int b, int c, int d) __asm__("FUN_08e95004");
int stepBNav_10(int v) __asm__("FUN_08e8dd90");
int chainNav_10(int a, int b, int c, int d) __asm__("FUN_08e9508c");
int stepBNav_11(int v) __asm__("FUN_08e8e4f8");
int chainNav_11(int a, int b, int c, int d) __asm__("FUN_08e954b4");
int stepBNav_12(int v) __asm__("FUN_08e8e694");
int chainNav_12(int a, int b, int c, int d) __asm__("FUN_08e9558c");
int stepANav_8(int a, int b, int c, int d) __asm__("FUN_08e9bc98");
int stepBNav_13(int v) __asm__("FUN_08e9bf7c");
int chainNav_13(int a, int b, int c, int d) __asm__("FUN_08e9bf90");
int stepBNav_14(int v) __asm__("FUN_08e9c188");
int chainNav_14(int a, int b, int c, int d) __asm__("FUN_08e9c2e0");
int stepANav_9(int a, int b, int c, int d) __asm__("FUN_08234938");
int stepBNav_15(int v) __asm__("FUN_082345ec");
int chainNav_15(int a, int b, int c, int d) __asm__("FUN_08ebba40");
int stepBNav_16(int v) __asm__("FUN_082345c0");
int chainNav_16(int a, int b, int c, int d) __asm__("FUN_08ebba60");
int stepANav_10(int a, int b, int c, int d) __asm__("FUN_08ed6758");
int stepBNav_17(int v) __asm__("FUN_08ed686c");
int chainNav_17(int a, int b, int c, int d) __asm__("FUN_08ed68a8");
int stepANav_11(int a, int b, int c, int d) __asm__("FUN_08f3c968");
int stepBNav_18(int v) __asm__("FUN_09382ed8");
int chainNav_18(int a, int b, int c, int d) __asm__("FUN_08f3c9b8");
class CNavParam_29 {
public:
    CNavParam_29 &set(int b, int c, int d) __asm__("FUN_08e88e3c");
    int m_0;
};

class CNavProperty_29 {
public:
    int notify(int id) __asm__("FUN_09398298");
    int update(int b, int c, int d) __asm__("FUN_093982d0");
private:
    int m_pad;
    CNavParam_29 m_param;
};

int CNavProperty::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741815);
}

int CNavProperty_2::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741817);
}

int CNavProperty_3::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741822);
}

int CNavProperty_4::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741801);
}

int CNavProperty_5::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741818);
}

int CNavProperty_6::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741822);
}

int chainNav(int a, int b, int c, int d)
{
    return stepBNav(stepANav(a, b, c, d));
}

int chainNav_2(int a, int b, int c, int d)
{
    return stepBNav_2(stepANav(a, b, c, d));
}

int chainNav_3(int a, int b, int c, int d)
{
    return stepBNav_3(stepANav_2(a, b, c, d));
}

int chainNav_4(int a, int b, int c, int d)
{
    return stepBNav_4(stepANav_3(a, b, c, d));
}

int chainNav_5(int a, int b, int c, int d)
{
    return stepBNav_5(stepANav_4(a, b, c, d));
}

void *CNavStreamable::transfer(void *stream, int c, int d)
{
    streamOpNav(stream, &m_field, c, d);
    return stream;
}

void *CNavStreamable_2::transfer(void *stream, int c, int d)
{
    streamOpNav_2(stream, &m_field, c, d);
    return stream;
}

void *CNavStreamable_3::transfer(void *stream, int c, int d)
{
    streamOpNav(stream, &m_field, c, d);
    return stream;
}

void *CNavStreamable_4::transfer(void *stream, int c, int d)
{
    streamOpNav_2(stream, &m_field, c, d);
    return stream;
}

void *CNavStreamable_5::transfer(void *stream, int c, int d)
{
    streamOpNav(stream, &m_field, c, d);
    return stream;
}

void *CNavStreamable_6::transfer(void *stream, int c, int d)
{
    streamOpNav_2(stream, &m_field, c, d);
    return stream;
}

void *CNavStreamable_7::transfer(void *stream, int c, int d)
{
    streamOpNav(stream, &m_field, c, d);
    return stream;
}

void *CNavStreamable_8::transfer(void *stream, int c, int d)
{
    streamOpNav_2(stream, &m_field, c, d);
    return stream;
}

void *CNavStreamable_9::transfer(void *stream, int c, int d)
{
    streamOpNav(stream, &m_field, c, d);
    return stream;
}

void *CNavStreamable_10::transfer(void *stream, int c, int d)
{
    streamOpNav_2(stream, &m_field, c, d);
    return stream;
}

void *CNavStreamable_11::transfer(void *stream, int c, int d)
{
    streamOpNav_3(stream, &m_field, c, d);
    return stream;
}

void *CNavStreamable_12::transfer(void *stream, int c, int d)
{
    streamOpNav_4(stream, &m_field, c, d);
    return stream;
}

SNavStringPair &SNavStringPair::operator=(const SNavStringPair &other)
{
    m_text = other.m_text;
    m_4 = other.m_4;
    return *this;
}

int CNavProperty_7::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741822);
}

int CNavProperty_8::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741822);
}

int CNavProperty_9::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741818);
}

int CNavProperty_10::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741819);
}

int CNavProperty_11::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741820);
}

int CNavProperty_12::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741821);
}

int CNavProperty_13::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741822);
}

int CNavProperty_14::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741822);
}

int CNavProperty_15::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741824);
}

int CNavProperty_16::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741805);
}

int CNavProperty_17::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741808);
}

int CNavProperty_18::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741809);
}

int CNavProperty_19::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741816);
}

int CNavProperty_20::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741817);
}

int CNavProperty_21::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741806);
}

int CNavProperty_22::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741824);
}

int CNavProperty_23::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741816);
}

int CNavProperty_24::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741824);
}

int CNavProperty_25::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741823);
}

int CNavProperty_26::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741814);
}

int CNavProperty_27::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741820);
}

int CNavProperty_28::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741822);
}

SNavStringPair_2 &SNavStringPair_2::operator=(const SNavStringPair_2 &other)
{
    m_text = other.m_text;
    m_4 = other.m_4;
    return *this;
}

int chainNav_6(int a, int b, int c, int d)
{
    return stepBNav_6(stepANav_5(a, b, c, d));
}

int chainNav_7(int a, int b, int c, int d)
{
    return stepBNav_7(stepANav_6(a, b, c, d));
}

int chainNav_8(int a, int b, int c, int d)
{
    return stepBNav_8(stepANav_7(a, b, c, d));
}

int chainNav_9(int a, int b, int c, int d)
{
    return stepBNav_9(stepANav_7(a, b, c, d));
}

int chainNav_10(int a, int b, int c, int d)
{
    return stepBNav_10(stepANav_7(a, b, c, d));
}

int chainNav_11(int a, int b, int c, int d)
{
    return stepBNav_11(stepANav_7(a, b, c, d));
}

int chainNav_12(int a, int b, int c, int d)
{
    return stepBNav_12(stepANav_7(a, b, c, d));
}

int chainNav_13(int a, int b, int c, int d)
{
    return stepBNav_13(stepANav_8(a, b, c, d));
}

int chainNav_14(int a, int b, int c, int d)
{
    return stepBNav_14(stepANav_8(a, b, c, d));
}

int chainNav_15(int a, int b, int c, int d)
{
    return stepBNav_15(stepANav_9(a, b, c, d));
}

int chainNav_16(int a, int b, int c, int d)
{
    return stepBNav_16(stepANav_9(a, b, c, d));
}

int chainNav_17(int a, int b, int c, int d)
{
    return stepBNav_17(stepANav_10(a, b, c, d));
}

int chainNav_18(int a, int b, int c, int d)
{
    return stepBNav_18(stepANav_11(a, b, c, d));
}

int CNavProperty_29::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(0);
}
