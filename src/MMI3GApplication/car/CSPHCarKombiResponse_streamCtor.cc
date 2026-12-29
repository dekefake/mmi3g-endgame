/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10SClockDateC1Ev=0x091549ca _ZN10SClockTimeC1Ev=0x09154a74 _ZN18SKombiValue9154844C1Ev=0x09154844 _ZN18SKombiValue91548d8C1Ev=0x091548d8 _ZN18SKombiValue9154b4eC1Ev=0x09154b4e _ZN18SKombiValue9154c16C1Ev=0x09154c16 _ZN18SKombiValue9154dfeC1Ev=0x09154dfe _ZN18SKombiValue9154e9aC1Ev=0x09154e9a _ZN18SKombiValue9154f1eC1Ev=0x09154f1e _ZN18SKombiValue9154fc2C1Ev=0x09154fc2 _ZN18SKombiValue91550dcC1Ev=0x091550dc _ZN20CSPHCarKombiResponseC1ER14CHBInputStream=0x09159128 _ZrsR14CHBInputStreamR20CSPHCarKombiResponse=0x09158f8c */
#include "CHBString.h"

class SKombiValue9154844 {
public:
    SKombiValue9154844();

    int m_0;
};

class SKombiValue91548d8 {
public:
    SKombiValue91548d8();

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

class SKombiValue9154b4e {
public:
    SKombiValue9154b4e();

    int m_0;
};

class SKombiValue9154c16 {
public:
    SKombiValue9154c16();

    int m_0;
};

class SKombiValue9154dfe {
public:
    SKombiValue9154dfe();

    int m_0;
};

class SKombiValue9154e9a {
public:
    SKombiValue9154e9a();

    int m_0;
};

class SKombiValue9154f1e {
public:
    SKombiValue9154f1e();

    int m_0;
};

class SKombiValue9154fc2 {
public:
    SKombiValue9154fc2();

    int m_0;
};

class SKombiValue91550dc {
public:
    SKombiValue91550dc();

    int m_0;
};

class CHBInputStream;
class CSPHCarKombiResponse;

CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarKombiResponse &data);

class CSPHCarKombiResponse {
public:
    CSPHCarKombiResponse(CHBInputStream &stream);

private:
    SKombiValue9154844 m_0;
    int m_4[4];
    SKombiValue91548d8 m_20;
    int m_24[4];
    SClockDate m_40;
    SClockTime m_44;
    int m_48;
    SKombiValue9154b4e m_52;
    int m_56[6];
    SKombiValue9154c16 m_80;
    int m_84[15];
    SKombiValue9154dfe m_144;
    int m_148[12];
    SKombiValue9154e9a m_196;
    int m_200[3];
    SKombiValue9154f1e m_212;
    int m_216[5];
    SKombiValue9154fc2 m_236;
    int m_240[11];
    SKombiValue91550dc m_284;
    int m_288[15];
    CHBString m_348;
};

CSPHCarKombiResponse::CSPHCarKombiResponse(CHBInputStream &stream)
{
    stream >> *this;
}
