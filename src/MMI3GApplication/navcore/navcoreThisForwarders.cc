/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavcoreBase {
public:
    int call(int b, int c, int d) __asm__("FUN_0825e4a8");
};

class CNavcoreForwarder : public CNavcoreBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0825e4c4");
};

class CNavcoreBase_2 {
public:
    int call(int b, int c, int d) __asm__("FUN_08e8401c");
};

class CNavcoreForwarder_2 : public CNavcoreBase_2 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e84340");
};

class CNavcoreBase_3 {
public:
    int call(int b, int c, int d) __asm__("FUN_08e85ad8");
};

class CNavcoreForwarder_3 : public CNavcoreBase_3 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e85b10");
};

class CNavcoreBase_4 {
public:
    int call(int b, int c, int d) __asm__("FUN_08e8848c");
};

class CNavcoreForwarder_4 : public CNavcoreBase_4 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e87a2c");
};

class CNavcoreBase_5 {
public:
    int call(int b, int c, int d) __asm__("FUN_08f4bd54");
};

class CNavcoreForwarder_5 : public CNavcoreBase_5 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e87a94");
};

class CNavcoreBase_6 {
public:
    int call(int b, int c, int d) __asm__("FUN_08e897d4");
};

class CNavcoreForwarder_6 : public CNavcoreBase_6 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e882c4");
};

class CNavcoreBase_7 {
public:
    int call(int b, int c, int d) __asm__("FUN_08e897f0");
};

class CNavcoreForwarder_7 : public CNavcoreBase_7 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e882d8");
};

class CNavcoreBase_8 {
public:
    int call(int b, int c, int d) __asm__("FUN_08095ec8");
};

class CNavcoreForwarder_8 : public CNavcoreBase_8 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e88454");
};

class CNavcoreBase_9 {
public:
    int call(int b, int c, int d) __asm__("FUN_080836a4");
};

class CNavcoreForwarder_9 : public CNavcoreBase_9 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e88658");
};

class CNavcoreBase_10 {
public:
    int call(int b, int c, int d) __asm__("FUN_08e94f8c");
};

class CNavcoreForwarder_10 : public CNavcoreBase_10 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e8c450");
};

class CNavcoreBase_11 {
public:
    int call(int b, int c, int d) __asm__("FUN_08e94fbc");
};

class CNavcoreForwarder_11 : public CNavcoreBase_11 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e8c464");
};
int CNavcoreForwarder::forward(int b, int c, int d)
{
    return CNavcoreBase::call(b, c, d);
}

int CNavcoreForwarder_2::forward(int b, int c, int d)
{
    return CNavcoreBase_2::call(b, c, d);
}

int CNavcoreForwarder_3::forward(int b, int c, int d)
{
    return CNavcoreBase_3::call(b, c, d);
}

int CNavcoreForwarder_4::forward(int b, int c, int d)
{
    return CNavcoreBase_4::call(b, c, d);
}

int CNavcoreForwarder_5::forward(int b, int c, int d)
{
    return CNavcoreBase_5::call(b, c, d);
}

int CNavcoreForwarder_6::forward(int b, int c, int d)
{
    return CNavcoreBase_6::call(b, c, d);
}

int CNavcoreForwarder_7::forward(int b, int c, int d)
{
    return CNavcoreBase_7::call(b, c, d);
}

int CNavcoreForwarder_8::forward(int b, int c, int d)
{
    return CNavcoreBase_8::call(b, c, d);
}

int CNavcoreForwarder_9::forward(int b, int c, int d)
{
    return CNavcoreBase_9::call(b, c, d);
}

int CNavcoreForwarder_10::forward(int b, int c, int d)
{
    return CNavcoreBase_10::call(b, c, d);
}

int CNavcoreForwarder_11::forward(int b, int c, int d)
{
    return CNavcoreBase_11::call(b, c, d);
}
