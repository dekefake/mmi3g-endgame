/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcBase {
public:
    int call(int b, int c, int d) __asm__("FUN_080f8500");
};

class CTmcForwarder : public CTmcBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_080f8538");
};

class CTmcBase_2 {
public:
    int call(int b, int c, int d) __asm__("FUN_080f854c");
};

class CTmcForwarder_2 : public CTmcBase_2 {
public:
    int forward(int b, int c, int d) __asm__("FUN_080f8584");
};

class CTmcBase_3 {
public:
    int call(int b, int c, int d) __asm__("FUN_0824b030");
};

class CTmcForwarder_3 : public CTmcBase_3 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0824b0c4");
};

class CTmcBase_4 {
public:
    int call(int b, int c, int d) __asm__("FUN_08264b74");
};

class CTmcForwarder_4 : public CTmcBase_4 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0825015c");
};

class CTmcBase_5 {
public:
    int call(int b, int c, int d) __asm__("FUN_0825421c");
};

class CTmcForwarder_5 : public CTmcBase_5 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08254580");
};

class CTmcBase_6 {
public:
    int call(int b, int c, int d) __asm__("FUN_08258c3c");
};

class CTmcForwarder_6 : public CTmcBase_6 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08258c64");
};

class CTmcBase_7 {
public:
    int call(int b, int c, int d) __asm__("FUN_08258ea0");
};

class CTmcForwarder_7 : public CTmcBase_7 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0826219c");
};

class CTmcBase_8 {
public:
    int call(int b, int c, int d) __asm__("FUN_08258ed0");
};

class CTmcForwarder_8 : public CTmcBase_8 {
public:
    int forward(int b, int c, int d) __asm__("FUN_082621b0");
};

class CTmcBase_9 {
public:
    int call(int b, int c, int d) __asm__("FUN_08262120");
};

class CTmcForwarder_9 : public CTmcBase_9 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08263f9c");
};

class CTmcBase_10 {
public:
    int call(int b, int c, int d) __asm__("FUN_08256ba8");
};

class CTmcForwarder_10 : public CTmcBase_10 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0826ce4c");
};
int CTmcForwarder::forward(int b, int c, int d)
{
    return CTmcBase::call(b, c, d);
}

int CTmcForwarder_2::forward(int b, int c, int d)
{
    return CTmcBase_2::call(b, c, d);
}

int CTmcForwarder_3::forward(int b, int c, int d)
{
    return CTmcBase_3::call(b, c, d);
}

int CTmcForwarder_4::forward(int b, int c, int d)
{
    return CTmcBase_4::call(b, c, d);
}

int CTmcForwarder_5::forward(int b, int c, int d)
{
    return CTmcBase_5::call(b, c, d);
}

int CTmcForwarder_6::forward(int b, int c, int d)
{
    return CTmcBase_6::call(b, c, d);
}

int CTmcForwarder_7::forward(int b, int c, int d)
{
    return CTmcBase_7::call(b, c, d);
}

int CTmcForwarder_8::forward(int b, int c, int d)
{
    return CTmcBase_8::call(b, c, d);
}

int CTmcForwarder_9::forward(int b, int c, int d)
{
    return CTmcBase_9::call(b, c, d);
}

int CTmcForwarder_10::forward(int b, int c, int d)
{
    return CTmcBase_10::call(b, c, d);
}
