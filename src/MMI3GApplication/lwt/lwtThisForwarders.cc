/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLwtBase {
public:
    int call(int b, int c, int d) __asm__("FUN_08f067e8");
};

class CLwtForwarder : public CLwtBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_08f06800");
};

class CLwtBase_2 {
public:
    int call(int b, int c, int d) __asm__("FUN_08f06800");
};

class CLwtForwarder_2 : public CLwtBase_2 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08f068c8");
};

class CLwtBase_3 {
public:
    int call(int b, int c, int d) __asm__("FUN_08f09580");
};

class CLwtForwarder_3 : public CLwtBase_3 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08f09610");
};

class CLwtBase_4 {
public:
    int call(int b, int c, int d) __asm__("FUN_08f0dc28");
};

class CLwtForwarder_4 : public CLwtBase_4 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08f0dc58");
};

class CLwtBase_5 {
public:
    int call(int b, int c, int d) __asm__("FUN_08ccbe80");
};

class CLwtForwarder_5 : public CLwtBase_5 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08f0dd74");
};

class CLwtBase_6 {
public:
    int call(int b, int c, int d) __asm__("FUN_08f12cd4");
};

class CLwtForwarder_6 : public CLwtBase_6 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08f12ce8");
};

class CLwtBase_7 {
public:
    int call(int b, int c, int d) __asm__("FUN_08f14020");
};

class CLwtForwarder_7 : public CLwtBase_7 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08f140c8");
};

class CLwtBase_8 {
public:
    int call(int b, int c, int d) __asm__("FUN_09382fc4");
};

class CLwtForwarder_8 : public CLwtBase_8 {
public:
    int forward(int b, int c, int d) __asm__("FUN_09382ffc");
};

class CDetailHeadBase {
public:
    int construct(int b, int c, int d) __asm__("FUN_08f1e5ec");
};

class CLwtForwarder_9 : public CDetailHeadBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0938a99c");
};

class CLwtForwarder_10 : public CDetailHeadBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0938a9ec");
};

class CLwtForwarder_11 : public CDetailHeadBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0938aa3c");
};

class CLwtForwarder_12 : public CDetailHeadBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0938ac98");
};

class CLwtForwarder_13 : public CDetailHeadBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0938ad08");
};
int CLwtForwarder::forward(int b, int c, int d)
{
    return CLwtBase::call(b, c, d);
}

int CLwtForwarder_2::forward(int b, int c, int d)
{
    return CLwtBase_2::call(b, c, d);
}

int CLwtForwarder_3::forward(int b, int c, int d)
{
    return CLwtBase_3::call(b, c, d);
}

int CLwtForwarder_4::forward(int b, int c, int d)
{
    return CLwtBase_4::call(b, c, d);
}

int CLwtForwarder_5::forward(int b, int c, int d)
{
    return CLwtBase_5::call(b, c, d);
}

int CLwtForwarder_6::forward(int b, int c, int d)
{
    return CLwtBase_6::call(b, c, d);
}

int CLwtForwarder_7::forward(int b, int c, int d)
{
    return CLwtBase_7::call(b, c, d);
}

int CLwtForwarder_8::forward(int b, int c, int d)
{
    return CLwtBase_8::call(b, c, d);
}

int CLwtForwarder_9::forward(int b, int c, int d)
{
    return CDetailHeadBase::construct(b, c, d);
}

int CLwtForwarder_10::forward(int b, int c, int d)
{
    return CDetailHeadBase::construct(b, c, d);
}

int CLwtForwarder_11::forward(int b, int c, int d)
{
    return CDetailHeadBase::construct(b, c, d);
}

int CLwtForwarder_12::forward(int b, int c, int d)
{
    return CDetailHeadBase::construct(b, c, d);
}

int CLwtForwarder_13::forward(int b, int c, int d)
{
    return CDetailHeadBase::construct(b, c, d);
}
