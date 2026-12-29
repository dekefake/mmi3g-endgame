/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSaBase {
public:
    int call(int b, int c, int d) __asm__("FUN_0914b774");
};

class CSaForwarder : public CSaBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_090a9214");
};

class CSaBase_2 {
public:
    int call(int b, int c, int d) __asm__("FUN_0914b800");
};

class CSaForwarder_2 : public CSaBase_2 {
public:
    int forward(int b, int c, int d) __asm__("FUN_090a9228");
};

class E08780c34 {
public:
    int construct(int b, int c, int d) __asm__("FUN_08780498");
};

class CSaForwarder_3 : public E08780c34 {
public:
    int forward(int b, int c, int d) __asm__("FUN_090d0f0c");
};

class CSaForwarder_4 : public E08780c34 {
public:
    int forward(int b, int c, int d) __asm__("FUN_090d4f24");
};

class Y0906abd4 {
public:
    int construct(int b, int c, int d) __asm__("FUN_080bbb08");
};

class CSaForwarder_5 : public Y0906abd4 {
public:
    int forward(int b, int c, int d) __asm__("FUN_090f17f8");
};

class E08732c08 {
public:
    int construct(int b, int c, int d) __asm__("FUN_08732b74");
};

class CSaForwarder_6 : public E08732c08 {
public:
    int forward(int b, int c, int d) __asm__("FUN_09111538");
};

class E08732d9c {
public:
    int construct(int b, int c, int d) __asm__("FUN_08732d08");
};

class CSaForwarder_7 : public E08732d9c {
public:
    int forward(int b, int c, int d) __asm__("FUN_0911154c");
};

class X0906abd4 {
public:
    int construct(int b, int c, int d) __asm__("FUN_0831b288");
};

class CSaForwarder_8 : public X0906abd4 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0911c5d8");
};

class CSaBase_3 {
public:
    int call(int b, int c, int d) __asm__("FUN_091a5ea8");
};

class CSaForwarder_9 : public CSaBase_3 {
public:
    int forward(int b, int c, int d) __asm__("FUN_091a5ec8");
};
int CSaForwarder::forward(int b, int c, int d)
{
    return CSaBase::call(b, c, d);
}

int CSaForwarder_2::forward(int b, int c, int d)
{
    return CSaBase_2::call(b, c, d);
}

int CSaForwarder_3::forward(int b, int c, int d)
{
    return E08780c34::construct(b, c, d);
}

int CSaForwarder_4::forward(int b, int c, int d)
{
    return E08780c34::construct(b, c, d);
}

int CSaForwarder_5::forward(int b, int c, int d)
{
    return Y0906abd4::construct(b, c, d);
}

int CSaForwarder_6::forward(int b, int c, int d)
{
    return E08732c08::construct(b, c, d);
}

int CSaForwarder_7::forward(int b, int c, int d)
{
    return E08732d9c::construct(b, c, d);
}

int CSaForwarder_8::forward(int b, int c, int d)
{
    return X0906abd4::construct(b, c, d);
}

int CSaForwarder_9::forward(int b, int c, int d)
{
    return CSaBase_3::call(b, c, d);
}
