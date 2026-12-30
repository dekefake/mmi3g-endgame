/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CPayloadBase0C2Ev=0x08defd08 _ZN13CPayloadBase1C2Ev=0x08469bc8 _ZN13CPayloadBase2C2Ev=0x08f7e2e8 _ZN13CPayloadBase3C2Ev=0x084298e4 _ZN13CPayloadBase4C2Ev=0x08f514c0 _ZN13CPayloadBase5C2Ev=0x085f97b4 _ZN13CPayloadBase6C2Ev=0x08343ed8 _ZN13CPayloadBase7C2Ev=0x080631c8 _ZN13CPayloadBase8C2Ev=0x084a6594 _ZN13CPayloadBase9C2Ev=0x08073e7c _ZN14CPayloadBase10C2Ev=0x083d07e8 _ZN15CStreamPayload0C1ER14CHBInputStream=0x081d2768 _ZN15CStreamPayload1C1ER14CHBInputStream=0x0846a730 _ZN15CStreamPayload2C1ER14CHBInputStream=0x084735b0 _ZN15CStreamPayload3C1ER14CHBInputStream=0x0847b530 _ZN15CStreamPayload4C1ER14CHBInputStream=0x0847b894 _ZN15CStreamPayload5C1ER14CHBInputStream=0x0853f620 _ZN15CStreamPayload6C1ER14CHBInputStream=0x08540628 _ZN15CStreamPayload7C1ER14CHBInputStream=0x085fa8d0 _ZN15CStreamPayload8C1ER14CHBInputStream=0x08dce3d8 _ZN15CStreamPayload9C1ER14CHBInputStream=0x08def800 _ZN16CStreamPayload10C1ER14CHBInputStream=0x08fbaa58 _ZN16CStreamPayload11C1ER14CHBInputStream=0x0902e96c _ZN16CStreamPayload12C1ER14CHBInputStream=0x091d4258 */

class CHBInputStream;

class CPayloadBase0 {
public:
    CPayloadBase0();
    int m_0;
};

class CStreamPayload0 : public CPayloadBase0 {
public:
    CStreamPayload0(CHBInputStream &stream);
};
CHBInputStream &operator>>(CHBInputStream &stream, CStreamPayload0 &payload) __asm__("FUN_081d2728");

class CPayloadBase1 {
public:
    CPayloadBase1();
    int m_0;
};

class CStreamPayload1 : public CPayloadBase1 {
public:
    CStreamPayload1(CHBInputStream &stream);
};
CHBInputStream &operator>>(CHBInputStream &stream, CStreamPayload1 &payload) __asm__("FUN_0846a6d8");

class CPayloadBase2 {
public:
    CPayloadBase2();
    int m_0;
};

class CStreamPayload2 : public CPayloadBase2 {
public:
    CStreamPayload2(CHBInputStream &stream);
};
CHBInputStream &operator>>(CHBInputStream &stream, CStreamPayload2 &payload) __asm__("FUN_08473590");

class CPayloadBase3 {
public:
    CPayloadBase3();
    int m_0;
};

class CStreamPayload3 : public CPayloadBase3 {
public:
    CStreamPayload3(CHBInputStream &stream);
};
CHBInputStream &operator>>(CHBInputStream &stream, CStreamPayload3 &payload) __asm__("FUN_0847b4b8");

class CStreamPayload4 : public CPayloadBase3 {
public:
    CStreamPayload4(CHBInputStream &stream);
};
CHBInputStream &operator>>(CHBInputStream &stream, CStreamPayload4 &payload) __asm__("FUN_0847b83c");

class CPayloadBase4 {
public:
    CPayloadBase4();
    int m_0;
};

class CStreamPayload5 : public CPayloadBase4 {
public:
    CStreamPayload5(CHBInputStream &stream);
};
CHBInputStream &operator>>(CHBInputStream &stream, CStreamPayload5 &payload) __asm__("FUN_0853f600");

class CStreamPayload6 : public CPayloadBase4 {
public:
    CStreamPayload6(CHBInputStream &stream);
};
CHBInputStream &operator>>(CHBInputStream &stream, CStreamPayload6 &payload) __asm__("FUN_08540608");

class CPayloadBase5 {
public:
    CPayloadBase5();
    int m_0;
};

class CStreamPayload7 : public CPayloadBase5 {
public:
    CStreamPayload7(CHBInputStream &stream);
};
CHBInputStream &operator>>(CHBInputStream &stream, CStreamPayload7 &payload) __asm__("FUN_085fa8b0");

class CPayloadBase6 {
public:
    CPayloadBase6();
    int m_0;
};

class CStreamPayload8 : public CPayloadBase6 {
public:
    CStreamPayload8(CHBInputStream &stream);
};
CHBInputStream &operator>>(CHBInputStream &stream, CStreamPayload8 &payload) __asm__("FUN_08dce234");

class CPayloadBase7 {
public:
    CPayloadBase7();
    int m_0;
};

class CStreamPayload9 : public CPayloadBase7 {
public:
    CStreamPayload9(CHBInputStream &stream);
};
CHBInputStream &operator>>(CHBInputStream &stream, CStreamPayload9 &payload) __asm__("FUN_08def7e0");

class CPayloadBase8 {
public:
    CPayloadBase8();
    int m_0;
};

class CStreamPayload10 : public CPayloadBase8 {
public:
    CStreamPayload10(CHBInputStream &stream);
};
CHBInputStream &operator>>(CHBInputStream &stream, CStreamPayload10 &payload) __asm__("FUN_08fbaa00");

class CPayloadBase9 {
public:
    CPayloadBase9();
    int m_0;
};

class CStreamPayload11 : public CPayloadBase9 {
public:
    CStreamPayload11(CHBInputStream &stream);
};
CHBInputStream &operator>>(CHBInputStream &stream, CStreamPayload11 &payload) __asm__("FUN_0902e900");

class CPayloadBase10 {
public:
    CPayloadBase10();
    int m_0;
};

class CStreamPayload12 : public CPayloadBase10 {
public:
    CStreamPayload12(CHBInputStream &stream);
};
CHBInputStream &operator>>(CHBInputStream &stream, CStreamPayload12 &payload) __asm__("FUN_091d4200");

CStreamPayload0::CStreamPayload0(CHBInputStream &stream)
{
    stream >> *this;
}

CStreamPayload1::CStreamPayload1(CHBInputStream &stream)
{
    stream >> *this;
}

CStreamPayload2::CStreamPayload2(CHBInputStream &stream)
{
    stream >> *this;
}

CStreamPayload3::CStreamPayload3(CHBInputStream &stream)
{
    stream >> *this;
}

CStreamPayload4::CStreamPayload4(CHBInputStream &stream)
{
    stream >> *this;
}

CStreamPayload5::CStreamPayload5(CHBInputStream &stream)
{
    stream >> *this;
}

CStreamPayload6::CStreamPayload6(CHBInputStream &stream)
{
    stream >> *this;
}

CStreamPayload7::CStreamPayload7(CHBInputStream &stream)
{
    stream >> *this;
}

CStreamPayload8::CStreamPayload8(CHBInputStream &stream)
{
    stream >> *this;
}

CStreamPayload9::CStreamPayload9(CHBInputStream &stream)
{
    stream >> *this;
}

CStreamPayload10::CStreamPayload10(CHBInputStream &stream)
{
    stream >> *this;
}

CStreamPayload11::CStreamPayload11(CHBInputStream &stream)
{
    stream >> *this;
}

CStreamPayload12::CStreamPayload12(CHBInputStream &stream)
{
    stream >> *this;
}
