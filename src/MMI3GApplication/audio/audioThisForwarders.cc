/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAudioBase {
public:
    int call(int b, int c, int d) __asm__("FUN_08073e10");
};

class CAudioForwarder : public CAudioBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0807cb98");
};

class SAudioSortedMap1 {
public:
    int construct(int b, int c, int d) __asm__("FUN_0807ccfc");
};

class CAudioForwarder_2 : public SAudioSortedMap1 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0807cd14");
};

class CAudioBase_2 {
public:
    int call(int b, int c, int d) __asm__("FUN_0837a6a4");
};

class CAudioForwarder_3 : public CAudioBase_2 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0837af08");
};

class CAudioBase_3 {
public:
    int call(int b, int c, int d) __asm__("FUN_08439662");
};

class CAudioForwarder_4 : public CAudioBase_3 {
public:
    int forward(int b, int c, int d) __asm__("FUN_084396a0");
};

class Attribute440 {
public:
    int construct(int b, int c, int d) __asm__("FUN_0914b738");
};

class CAudioForwarder_5 : public Attribute440 {
public:
    int forward(int b, int c, int d) __asm__("FUN_090a5230");
};

class Attribute464 {
public:
    int construct(int b, int c, int d) __asm__("FUN_0914b7d0");
};

class CAudioForwarder_6 : public Attribute464 {
public:
    int forward(int b, int c, int d) __asm__("FUN_090a5244");
};

class CAudioBase_4 {
public:
    int call(int b, int c, int d) __asm__("FUN_0915496c");
};

class CAudioForwarder_7 : public CAudioBase_4 {
public:
    int forward(int b, int c, int d) __asm__("FUN_090ad5dc");
};

class Attribute140 {
public:
    int construct(int b, int c, int d) __asm__("FUN_091549ca");
};

class CAudioForwarder_8 : public Attribute140 {
public:
    int forward(int b, int c, int d) __asm__("FUN_090ad5f0");
};

class Attribute144 {
public:
    int construct(int b, int c, int d) __asm__("FUN_09154a74");
};

class CAudioForwarder_9 : public Attribute144 {
public:
    int forward(int b, int c, int d) __asm__("FUN_090ad604");
};

class Attribute180 {
public:
    int construct(int b, int c, int d) __asm__("FUN_09154c16");
};

class CAudioForwarder_10 : public Attribute180 {
public:
    int forward(int b, int c, int d) __asm__("FUN_090ad618");
};

class CAudioBase_5 {
public:
    int call(int b, int c, int d) __asm__("FUN_09154d70");
};

class CAudioForwarder_11 : public CAudioBase_5 {
public:
    int forward(int b, int c, int d) __asm__("FUN_090ad62c");
};

class Attribute244 {
public:
    int construct(int b, int c, int d) __asm__("FUN_09154dfe");
};

class CAudioForwarder_12 : public Attribute244 {
public:
    int forward(int b, int c, int d) __asm__("FUN_090ad640");
};

class CByteList {
public:
    int construct(int b, int c, int d) __asm__("FUN_08085636");
};

class CAudioForwarder_13 : public CByteList {
public:
    int forward(int b, int c, int d) __asm__("FUN_090c2f0c");
};

class E08086194 {
public:
    int construct(int b, int c, int d) __asm__("FUN_08085a24");
};

class CAudioForwarder_14 : public E08086194 {
public:
    int forward(int b, int c, int d) __asm__("FUN_090c3028");
};

class Attribute128 {
public:
    int construct(int b, int c, int d) __asm__("FUN_08774414");
};

class CAudioForwarder_15 : public Attribute128 {
public:
    int forward(int b, int c, int d) __asm__("FUN_090d4218");
};

class CBthsIntList {
public:
    int construct(int b, int c, int d) __asm__("FUN_08073e7c");
};

class CAudioForwarder_16 : public CBthsIntList {
public:
    int forward(int b, int c, int d) __asm__("FUN_090f0ad0");
};

class CAudioBase_6 {
public:
    int call(int b, int c, int d) __asm__("FUN_091a9f8c");
};

class CAudioForwarder_17 : public CAudioBase_6 {
public:
    int forward(int b, int c, int d) __asm__("FUN_091a9fac");
};

class CAudioBase_7 {
public:
    int call(int b, int c, int d) __asm__("FUN_091aa286");
};

class CAudioForwarder_18 : public CAudioBase_7 {
public:
    int forward(int b, int c, int d) __asm__("FUN_091aa2a8");
};

class CAudioBase_8 {
public:
    int call(int b, int c, int d) __asm__("FUN_091aa362");
};

class CAudioForwarder_19 : public CAudioBase_8 {
public:
    int forward(int b, int c, int d) __asm__("FUN_091aa394");
};
int CAudioForwarder::forward(int b, int c, int d)
{
    return CAudioBase::call(b, c, d);
}

int CAudioForwarder_2::forward(int b, int c, int d)
{
    return SAudioSortedMap1::construct(b, c, d);
}

int CAudioForwarder_3::forward(int b, int c, int d)
{
    return CAudioBase_2::call(b, c, d);
}

int CAudioForwarder_4::forward(int b, int c, int d)
{
    return CAudioBase_3::call(b, c, d);
}

int CAudioForwarder_5::forward(int b, int c, int d)
{
    return Attribute440::construct(b, c, d);
}

int CAudioForwarder_6::forward(int b, int c, int d)
{
    return Attribute464::construct(b, c, d);
}

int CAudioForwarder_7::forward(int b, int c, int d)
{
    return CAudioBase_4::call(b, c, d);
}

int CAudioForwarder_8::forward(int b, int c, int d)
{
    return Attribute140::construct(b, c, d);
}

int CAudioForwarder_9::forward(int b, int c, int d)
{
    return Attribute144::construct(b, c, d);
}

int CAudioForwarder_10::forward(int b, int c, int d)
{
    return Attribute180::construct(b, c, d);
}

int CAudioForwarder_11::forward(int b, int c, int d)
{
    return CAudioBase_5::call(b, c, d);
}

int CAudioForwarder_12::forward(int b, int c, int d)
{
    return Attribute244::construct(b, c, d);
}

int CAudioForwarder_13::forward(int b, int c, int d)
{
    return CByteList::construct(b, c, d);
}

int CAudioForwarder_14::forward(int b, int c, int d)
{
    return E08086194::construct(b, c, d);
}

int CAudioForwarder_15::forward(int b, int c, int d)
{
    return Attribute128::construct(b, c, d);
}

int CAudioForwarder_16::forward(int b, int c, int d)
{
    return CBthsIntList::construct(b, c, d);
}

int CAudioForwarder_17::forward(int b, int c, int d)
{
    return CAudioBase_6::call(b, c, d);
}

int CAudioForwarder_18::forward(int b, int c, int d)
{
    return CAudioBase_7::call(b, c, d);
}

int CAudioForwarder_19::forward(int b, int c, int d)
{
    return CAudioBase_8::call(b, c, d);
}
