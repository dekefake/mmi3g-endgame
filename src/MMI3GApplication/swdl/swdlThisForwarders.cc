/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSwdlBase {
public:
    int call(int b, int c, int d) __asm__("FUN_080765ac");
};

class CSwdlMessage : public CSwdlBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0804d400");
};

class CSwdlBase_2 {
public:
    int call(int b, int c, int d) __asm__("FUN_0806d7e8");
};

class CSwdlForwarder : public CSwdlBase_2 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08609cf4");
};

class CSwdlBase_3 {
public:
    int call(int b, int c, int d) __asm__("FUN_0813706c");
};

class CSwdlForwarder_2 : public CSwdlBase_3 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08609d08");
};

class CSwdlBase_4 {
public:
    int call(int b, int c, int d) __asm__("FUN_08305d20");
};

class CSwdlForwarder_3 : public CSwdlBase_4 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08612a0c");
};

class CSwdlForwarder_4 : public CSwdlBase_4 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08613d64");
};

class CSwdlForwarder_5 : public CSwdlBase_4 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0861e984");
};

class CSwdlBase_5 {
public:
    int call(int b, int c, int d) __asm__("FUN_0864c454");
};

class CSwdlForwarder_6 : public CSwdlBase_5 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0864ecfc");
};

class CSwdlBase_6 {
public:
    int call(int b, int c, int d) __asm__("FUN_08077918");
};

class CSwdlForwarder_7 : public CSwdlBase_6 {
public:
    int forward(int b, int c, int d) __asm__("FUN_086e47d8");
};

class CSwdlForwarder_8 : public CSwdlBase_5 {
public:
    int forward(int b, int c, int d) __asm__("FUN_086ec6d4");
};

class CSwdlBase_7 {
public:
    int call(int b, int c, int d) __asm__("FUN_08c7cb88");
};

class CSwdlForwarder_9 : public CSwdlBase_7 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08c7cc54");
};

class CSwdlBase_8 {
public:
    int call(int b, int c, int d) __asm__("FUN_08c7cbf4");
};

class CSwdlForwarder_10 : public CSwdlBase_8 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08c7cc68");
};

class R08fa516c {
public:
    int construct(int b, int c, int d) __asm__("FUN_08fa6788");
};

class CSwdlForwarder_11 : public R08fa516c {
public:
    int forward(int b, int c, int d) __asm__("FUN_08fa5e64");
};
int CSwdlMessage::forward(int b, int c, int d)
{
    return CSwdlBase::call(b, c, d);
}

int CSwdlForwarder::forward(int b, int c, int d)
{
    return CSwdlBase_2::call(b, c, d);
}

int CSwdlForwarder_2::forward(int b, int c, int d)
{
    return CSwdlBase_3::call(b, c, d);
}

int CSwdlForwarder_3::forward(int b, int c, int d)
{
    return CSwdlBase_4::call(b, c, d);
}

int CSwdlForwarder_4::forward(int b, int c, int d)
{
    return CSwdlBase_4::call(b, c, d);
}

int CSwdlForwarder_5::forward(int b, int c, int d)
{
    return CSwdlBase_4::call(b, c, d);
}

int CSwdlForwarder_6::forward(int b, int c, int d)
{
    return CSwdlBase_5::call(b, c, d);
}

int CSwdlForwarder_7::forward(int b, int c, int d)
{
    return CSwdlBase_6::call(b, c, d);
}

int CSwdlForwarder_8::forward(int b, int c, int d)
{
    return CSwdlBase_5::call(b, c, d);
}

int CSwdlForwarder_9::forward(int b, int c, int d)
{
    return CSwdlBase_7::call(b, c, d);
}

int CSwdlForwarder_10::forward(int b, int c, int d)
{
    return CSwdlBase_8::call(b, c, d);
}

int CSwdlForwarder_11::forward(int b, int c, int d)
{
    return R08fa516c::construct(b, c, d);
}
