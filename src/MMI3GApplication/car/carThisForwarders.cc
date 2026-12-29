/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarBase {
public:
    int call(int b, int c, int d) __asm__("FUN_0870790a");
};

class CCarForwarder : public CCarBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0870792c");
};

class CCarBase_2 {
public:
    int call(int b, int c, int d) __asm__("FUN_08707966");
};

class CCarForwarder_2 : public CCarBase_2 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08707990");
};

class CCarBase_3 {
public:
    int call(int b, int c, int d) __asm__("FUN_0805e5e0");
};

class CCarForwarder_3 : public CCarBase_3 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0887d24c");
};

class CCarBase_4 {
public:
    int call(int b, int c, int d) __asm__("FUN_0914458e");
};

class CCarForwarder_4 : public CCarBase_4 {
public:
    int forward(int b, int c, int d) __asm__("FUN_091445c0");
};

class CCarBase_5 {
public:
    int call(int b, int c, int d) __asm__("FUN_09144654");
};

class CCarForwarder_5 : public CCarBase_5 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0914467c");
};

class CCarBase_6 {
public:
    int call(int b, int c, int d) __asm__("FUN_091446fa");
};

class CCarForwarder_6 : public CCarBase_6 {
public:
    int forward(int b, int c, int d) __asm__("FUN_09144720");
};

class CCarBase_7 {
public:
    int call(int b, int c, int d) __asm__("FUN_0914b750");
};

class CCarForwarder_7 : public CCarBase_7 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0914b774");
};

class CCarBase_8 {
public:
    int call(int b, int c, int d) __asm__("FUN_0914b7e4");
};

class CCarForwarder_8 : public CCarBase_8 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0914b800");
};

class CCarBase_9 {
public:
    int call(int b, int c, int d) __asm__("FUN_09154984");
};

class CCarForwarder_9 : public CCarBase_9 {
public:
    int forward(int b, int c, int d) __asm__("FUN_091549a8");
};

class CCarBase_10 {
public:
    int call(int b, int c, int d) __asm__("FUN_091549e8");
};

class CCarForwarder_10 : public CCarBase_10 {
public:
    int forward(int b, int c, int d) __asm__("FUN_09154a14");
};

class CCarBase_11 {
public:
    int call(int b, int c, int d) __asm__("FUN_09154a98");
};

class CCarForwarder_11 : public CCarBase_11 {
public:
    int forward(int b, int c, int d) __asm__("FUN_09154ad4");
};

class CCarBase_12 {
public:
    int call(int b, int c, int d) __asm__("FUN_09154b6c");
};

class CCarForwarder_12 : public CCarBase_12 {
public:
    int forward(int b, int c, int d) __asm__("FUN_09154b9c");
};

class CCarBase_13 {
public:
    int call(int b, int c, int d) __asm__("FUN_09154c46");
};

class CCarForwarder_13 : public CCarBase_13 {
public:
    int forward(int b, int c, int d) __asm__("FUN_09154c9c");
};

class CCarBase_14 {
public:
    int call(int b, int c, int d) __asm__("FUN_09154d98");
};

class CCarForwarder_14 : public CCarBase_14 {
public:
    int forward(int b, int c, int d) __asm__("FUN_09154ddc");
};

class CCarBase_15 {
public:
    int call(int b, int c, int d) __asm__("FUN_09154e16");
};

class CCarForwarder_15 : public CCarBase_15 {
public:
    int forward(int b, int c, int d) __asm__("FUN_09154e40");
};

class CCarBase_16 {
public:
    int call(int b, int c, int d) __asm__("FUN_09154fea");
};

class CCarForwarder_16 : public CCarBase_16 {
public:
    int forward(int b, int c, int d) __asm__("FUN_09155030");
};

class CCarBase_17 {
public:
    int call(int b, int c, int d) __asm__("FUN_09159d40");
};

class CCarForwarder_17 : public CCarBase_17 {
public:
    int forward(int b, int c, int d) __asm__("FUN_09159d6c");
};

class CCarBase_18 {
public:
    int call(int b, int c, int d) __asm__("FUN_09159dfc");
};

class CCarForwarder_18 : public CCarBase_18 {
public:
    int forward(int b, int c, int d) __asm__("FUN_09159e30");
};
int CCarForwarder::forward(int b, int c, int d)
{
    return CCarBase::call(b, c, d);
}

int CCarForwarder_2::forward(int b, int c, int d)
{
    return CCarBase_2::call(b, c, d);
}

int CCarForwarder_3::forward(int b, int c, int d)
{
    return CCarBase_3::call(b, c, d);
}

int CCarForwarder_4::forward(int b, int c, int d)
{
    return CCarBase_4::call(b, c, d);
}

int CCarForwarder_5::forward(int b, int c, int d)
{
    return CCarBase_5::call(b, c, d);
}

int CCarForwarder_6::forward(int b, int c, int d)
{
    return CCarBase_6::call(b, c, d);
}

int CCarForwarder_7::forward(int b, int c, int d)
{
    return CCarBase_7::call(b, c, d);
}

int CCarForwarder_8::forward(int b, int c, int d)
{
    return CCarBase_8::call(b, c, d);
}

int CCarForwarder_9::forward(int b, int c, int d)
{
    return CCarBase_9::call(b, c, d);
}

int CCarForwarder_10::forward(int b, int c, int d)
{
    return CCarBase_10::call(b, c, d);
}

int CCarForwarder_11::forward(int b, int c, int d)
{
    return CCarBase_11::call(b, c, d);
}

int CCarForwarder_12::forward(int b, int c, int d)
{
    return CCarBase_12::call(b, c, d);
}

int CCarForwarder_13::forward(int b, int c, int d)
{
    return CCarBase_13::call(b, c, d);
}

int CCarForwarder_14::forward(int b, int c, int d)
{
    return CCarBase_14::call(b, c, d);
}

int CCarForwarder_15::forward(int b, int c, int d)
{
    return CCarBase_15::call(b, c, d);
}

int CCarForwarder_16::forward(int b, int c, int d)
{
    return CCarBase_16::call(b, c, d);
}

int CCarForwarder_17::forward(int b, int c, int d)
{
    return CCarBase_17::call(b, c, d);
}

int CCarForwarder_18::forward(int b, int c, int d)
{
    return CCarBase_18::call(b, c, d);
}
