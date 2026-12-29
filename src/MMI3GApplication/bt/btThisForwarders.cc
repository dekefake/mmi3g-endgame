/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBtBase {
public:
    int call(int b, int c, int d) __asm__("FUN_0848921e");
};

class CBtForwarder : public CBtBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0848923c");
};

class CBtBase_2 {
public:
    int call(int b, int c, int d) __asm__("FUN_0873678e");
};

class CBtForwarder_2 : public CBtBase_2 {
public:
    int forward(int b, int c, int d) __asm__("FUN_087367ac");
};

class CBtBase_3 {
public:
    int call(int b, int c, int d) __asm__("FUN_08305d20");
};

class CBtForwarder_3 : public CBtBase_3 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0881fe5c");
};

class CBtForwarder_4 : public CBtBase_3 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08f606d8");
};

class CBtBase_4 {
public:
    int call(int b, int c, int d) __asm__("FUN_08f6de00");
};

class CBtForwarder_5 : public CBtBase_4 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08f6de38");
};

class CBtBase_5 {
public:
    int call(int b, int c, int d) __asm__("FUN_08f6de4c");
};

class CBtForwarder_6 : public CBtBase_5 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08f6de84");
};

class CBtBase_6 {
public:
    int call(int b, int c, int d) __asm__("FUN_0805e9f6");
};

class CBtForwarder_7 : public CBtBase_6 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08f6ed38");
};

class CBtBase_7 {
public:
    int call(int b, int c, int d) __asm__("FUN_0805e9d8");
};

class CBtForwarder_8 : public CBtBase_7 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08f6ed4c");
};

class CBtBase_8 {
public:
    int call(int b, int c, int d) __asm__("FUN_08f7c156");
};

class CBtForwarder_9 : public CBtBase_8 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08f7c190");
};
int CBtForwarder::forward(int b, int c, int d)
{
    return CBtBase::call(b, c, d);
}

int CBtForwarder_2::forward(int b, int c, int d)
{
    return CBtBase_2::call(b, c, d);
}

int CBtForwarder_3::forward(int b, int c, int d)
{
    return CBtBase_3::call(b, c, d);
}

int CBtForwarder_4::forward(int b, int c, int d)
{
    return CBtBase_3::call(b, c, d);
}

int CBtForwarder_5::forward(int b, int c, int d)
{
    return CBtBase_4::call(b, c, d);
}

int CBtForwarder_6::forward(int b, int c, int d)
{
    return CBtBase_5::call(b, c, d);
}

int CBtForwarder_7::forward(int b, int c, int d)
{
    return CBtBase_6::call(b, c, d);
}

int CBtForwarder_8::forward(int b, int c, int d)
{
    return CBtBase_7::call(b, c, d);
}

int CBtForwarder_9::forward(int b, int c, int d)
{
    return CBtBase_8::call(b, c, d);
}
