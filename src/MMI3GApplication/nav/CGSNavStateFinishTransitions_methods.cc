/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN6SData7D1Ev=0x08db89f4 _ZN9CHBStringD1Ev=0x08077774 printf=0x08048fc4 */
#include "CHBString.h"

class CLocation;

class CNavLocation {
public:
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_0834498c");

    char m_data[4];
};

class SData5 {
public:
    SData5 &operator=(const SData5 &other) __asm__("FUN_08db37a4");

    CNavLocation m_0;
};

class SData6 {
public:
    SData6 &operator=(const SData6 &other) __asm__("FUN_08db3d20");

    short m_0;
    char m_unused2[2];
    int m_4;
    CHBString m_8;
};

class CGSNavStreetFirstTown {
public:
    void filter(const CLocation &location) __asm__("FUN_08db8100");
};

class CGSNavTownFirstTown {
public:
    void filter2(const CLocation &location) __asm__("FUN_08db8160");
};

class CGSNavStreetFirstStreet {
public:
    void filter3(const CLocation &location) __asm__("FUN_08db81b4");
};

class CGSNavTownFirstStreet {
public:
    void filter4(const CLocation &location) __asm__("FUN_08db8208");
};

class CGSNavPlaceLocation {
public:
    void filter5(const CLocation &location) __asm__("FUN_08db8268");
};

class CGSNavStreetFirstHouseNumber {
public:
    void filter6(const CLocation &location) __asm__("FUN_08db8314");
};

class SData7 {
public:
    ~SData7();

    CHBString m_0;
    char m_unused4[4];
    CHBString m_8;
};

class CGSNavStepsAttribute {
public:
    int set(int) __asm__("FUN_08db73a8");

    char m_data[4];
};

class SData {
public:
    char m_unused0[156];
    CGSNavStepsAttribute m_156;
};

class SData2 {
public:
    int m_0;
};

class SData3 {
public:
    char m_unused0[12];
    int m_12;
};

class SData4 {
public:
    char m_unused0[12];
    int m_12;
};

class CLocation {
public:
    int removeWithAssociation(int) const __asm__("FUN_083446a8");
    int update(int) const __asm__("FUN_08344734");
};

extern const char s_signalWithSessionIdD[] __asm__("s_0984fcf4");

extern "C" {
int printf(const char *, int);
}

int set2(SData *data, SData2 *object) __asm__("FUN_08db7530");
int hbPrintf(SData3 *object) __asm__("FUN_08db7f1c");
int hbPrintf2(SData4 *object) __asm__("FUN_08db7f38");

SData5 &SData5::operator=(const SData5 &other)
{
    m_0 = other.m_0;
    return *this;
}

SData6 &SData6::operator=(const SData6 &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    return *this;
}

int set2(SData *data, SData2 *object)
{
    return data->m_156.set(object->m_0);
}

int hbPrintf(SData3 *object)
{
    return printf(s_signalWithSessionIdD, object->m_12);
}

int hbPrintf2(SData4 *object)
{
    return printf(s_signalWithSessionIdD, object->m_12);
}

void CGSNavStreetFirstTown::filter(const CLocation &location)
{
    location.removeWithAssociation(16);
    location.removeWithAssociation(3);
    location.update(4);
    location.update(5);
    location.update(6);
    location.update(124);
    location.update(383);
    location.update(123);
    location.removeWithAssociation(2);
}

void CGSNavTownFirstTown::filter2(const CLocation &location)
{
    location.removeWithAssociation(16);
    location.update(5);
    location.update(6);
    location.update(124);
    location.update(383);
    location.update(123);
    location.removeWithAssociation(2);
}

void CGSNavStreetFirstStreet::filter3(const CLocation &location)
{
    location.removeWithAssociation(16);
    location.update(4);
    location.update(5);
    location.removeWithAssociation(3);
    location.update(124);
    location.update(383);
    location.update(123);
}

void CGSNavTownFirstStreet::filter4(const CLocation &location)
{
    location.removeWithAssociation(16);
    location.update(4);
    location.update(5);
    location.update(124);
    location.update(383);
    location.update(123);
    location.update(6);
    location.removeWithAssociation(2);
    location.removeWithAssociation(3);
}

void CGSNavPlaceLocation::filter5(const CLocation &location)
{
    location.removeWithAssociation(16);
    location.update(5);
    location.update(6);
    location.removeWithAssociation(2);
    location.update(383);
    location.update(123);
}

void CGSNavStreetFirstHouseNumber::filter6(const CLocation &location)
{
    location.removeWithAssociation(16);
    location.removeWithAssociation(3);
    location.update(4);
    location.update(5);
    location.removeWithAssociation(2);
    location.update(6);
    location.update(124);
    location.update(383);
    location.update(123);
}

SData7::~SData7()
{
}
