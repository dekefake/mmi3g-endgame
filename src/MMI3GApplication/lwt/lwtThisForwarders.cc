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

class CLwtBase_6 {
public:
    int call(int b, int c, int d) __asm__("FUN_08f12cd4");
};

class CLwtForwarder_6 : public CLwtBase_6 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08f12ce8");
};

int CLwtForwarder::forward(int b, int c, int d)
{
    return CLwtBase::call(b, c, d);
}

int CLwtForwarder_2::forward(int b, int c, int d)
{
    return CLwtBase_2::call(b, c, d);
}

int CLwtForwarder_6::forward(int b, int c, int d)
{
    return CLwtBase_6::call(b, c, d);
}
