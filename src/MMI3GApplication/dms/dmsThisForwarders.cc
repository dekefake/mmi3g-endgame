/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDmsBase {
public:
    int call(int b, int c, int d) __asm__("FUN_08305d20");
};

class CDmsForwarder : public CDmsBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0830d544");
};

class CDmsForwarder_2 : public CDmsBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0830d930");
};

class CDmsBase_2 {
public:
    int call(int b, int c, int d) __asm__("FUN_0830b07c");
};

class CDmsForwarder_3 : public CDmsBase_2 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08316634");
};

class CDmsBase_3 {
public:
    int call(int b, int c, int d) __asm__("FUN_08327200");
};

class CDmsForwarder_4 : public CDmsBase_3 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08327314");
};

class CDmsBase_4 {
public:
    int call(int b, int c, int d) __asm__("FUN_08327f38");
};

class CDmsForwarder_5 : public CDmsBase_4 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08327f50");
};

class CDmsForwarder_6 : public CDmsBase_3 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08327f64");
};

class CDmsBase_5 {
public:
    int call(int b, int c, int d) __asm__("FUN_08328c8c");
};

class CDmsForwarder_7 : public CDmsBase_5 {
public:
    int forward(int b, int c, int d) __asm__("FUN_083298b8");
};

class E08333b70 {
public:
    int construct(int b, int c, int d) __asm__("FUN_0832b36c");
};

class CDmsForwarder_8 : public E08333b70 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0832b3a0");
};

class CDmsForwarder_9 : public CDmsBase_3 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0832c0a8");
};

class CDmsForwarder_10 : public CDmsBase_4 {
public:
    int forward(int b, int c, int d) __asm__("FUN_083337d4");
};

class CDmsForwarder_11 : public CDmsBase_3 {
public:
    int forward(int b, int c, int d) __asm__("FUN_083337e8");
};

class CDmsBase_6 {
public:
    int call(int b, int c, int d) __asm__("FUN_085ca0ec");
};

class CDmsForwarder_12 : public CDmsBase_6 {
public:
    int forward(int b, int c, int d) __asm__("FUN_085ca124");
};

class CDmsForwarder_13 : public CDmsBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_085ca170");
};
int CDmsForwarder::forward(int b, int c, int d)
{
    return CDmsBase::call(b, c, d);
}

int CDmsForwarder_2::forward(int b, int c, int d)
{
    return CDmsBase::call(b, c, d);
}

int CDmsForwarder_3::forward(int b, int c, int d)
{
    return CDmsBase_2::call(b, c, d);
}

int CDmsForwarder_4::forward(int b, int c, int d)
{
    return CDmsBase_3::call(b, c, d);
}

int CDmsForwarder_5::forward(int b, int c, int d)
{
    return CDmsBase_4::call(b, c, d);
}

int CDmsForwarder_6::forward(int b, int c, int d)
{
    return CDmsBase_3::call(b, c, d);
}

int CDmsForwarder_7::forward(int b, int c, int d)
{
    return CDmsBase_5::call(b, c, d);
}

int CDmsForwarder_8::forward(int b, int c, int d)
{
    return E08333b70::construct(b, c, d);
}

int CDmsForwarder_9::forward(int b, int c, int d)
{
    return CDmsBase_3::call(b, c, d);
}

int CDmsForwarder_10::forward(int b, int c, int d)
{
    return CDmsBase_4::call(b, c, d);
}

int CDmsForwarder_11::forward(int b, int c, int d)
{
    return CDmsBase_3::call(b, c, d);
}

int CDmsForwarder_12::forward(int b, int c, int d)
{
    return CDmsBase_6::call(b, c, d);
}

int CDmsForwarder_13::forward(int b, int c, int d)
{
    return CDmsBase::call(b, c, d);
}
