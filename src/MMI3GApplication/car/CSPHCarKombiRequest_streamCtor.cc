/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10SClockDateC1Ev=0x091549ca _ZN10SClockTimeC1Ev=0x09154a74 _ZN18SKombiValue915496cC1Ev=0x0915496c _ZN18SKombiValue9154c16C1Ev=0x09154c16 _ZN18SKombiValue9154d70C1Ev=0x09154d70 _ZN18SKombiValue9154dfeC1Ev=0x09154dfe _ZN19CSPHCarKombiRequestC1ER14CHBInputStream=0x091598ac _ZrsR14CHBInputStreamR19CSPHCarKombiRequest=0x09159768 */
#include "CHBString.h"

class SKombiValue915496c {
public:
    SKombiValue915496c();

    int m_0;
};

class SClockDate {
public:
    SClockDate();

    int m_0;
};

class SClockTime {
public:
    SClockTime();

    int m_0;
};

class SKombiValue9154c16 {
public:
    SKombiValue9154c16();

    int m_0;
};

class SKombiValue9154d70 {
public:
    SKombiValue9154d70();

    int m_0;
};

class SKombiValue9154dfe {
public:
    SKombiValue9154dfe();

    int m_0;
};

class CHBInputStream;
class CSPHCarKombiRequest;

CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarKombiRequest &data);

class CSPHCarKombiRequest {
public:
    CSPHCarKombiRequest(CHBInputStream &stream);

private:
    SKombiValue915496c m_0;
    int m_4[3];
    SClockDate m_16;
    SClockTime m_20;
    int m_24[2];
    SKombiValue9154c16 m_32;
    int m_36[15];
    SKombiValue9154d70 m_96;
    int m_100[11];
    SKombiValue9154dfe m_144;
    int m_148[12];
    CHBString m_196;
};

CSPHCarKombiRequest::CSPHCarKombiRequest(CHBInputStream &stream)
{
    stream >> *this;
}
