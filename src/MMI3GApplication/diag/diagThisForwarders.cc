/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDiagBase {
public:
    int call(int b, int c, int d) __asm__("FUN_085f97d0");
};

class CDiagForwarder : public CDiagBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_085f97fc");
};

class CDiagBase_2 {
public:
    int call(int b, int c, int d) __asm__("FUN_08953fe0");
};

class CDiagForwarder_2 : public CDiagBase_2 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08954068");
};

class CDiagForwarder_3 : public CDiagBase_2 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0895407c");
};

class CDiagBase_3 {
public:
    int call(int b, int c, int d) __asm__("FUN_08fd4250");
};

class CDiagForwarder_4 : public CDiagBase_3 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08fd42b8");
};

class CDiagBase_4 {
public:
    int call(int b, int c, int d) __asm__("FUN_08fd42cc");
};

class CDiagForwarder_5 : public CDiagBase_4 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08fd4334");
};

class CDiagBase_5 {
public:
    int call(int b, int c, int d) __asm__("FUN_08fd78e0");
};

class CDiagForwarder_6 : public CDiagBase_5 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08fd7920");
};

class CDiagBase_6 {
public:
    int call(int b, int c, int d) __asm__("FUN_08305d20");
};

class CDiagForwarder_7 : public CDiagBase_6 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08fda80c");
};

class CDiagBase_7 {
public:
    int call(int b, int c, int d) __asm__("FUN_0821e0e0");
};

class CDiagForwarder_8 : public CDiagBase_7 {
public:
    int forward(int b, int c, int d) __asm__("FUN_093a47cc");
};

class CDiagBase_8 {
public:
    int call(int b, int c, int d) __asm__("FUN_093a7db4");
};

class CDiagForwarder_9 : public CDiagBase_8 {
public:
    int forward(int b, int c, int d) __asm__("FUN_093a7df4");
};
int CDiagForwarder::forward(int b, int c, int d)
{
    return CDiagBase::call(b, c, d);
}

int CDiagForwarder_2::forward(int b, int c, int d)
{
    return CDiagBase_2::call(b, c, d);
}

int CDiagForwarder_3::forward(int b, int c, int d)
{
    return CDiagBase_2::call(b, c, d);
}

int CDiagForwarder_4::forward(int b, int c, int d)
{
    return CDiagBase_3::call(b, c, d);
}

int CDiagForwarder_5::forward(int b, int c, int d)
{
    return CDiagBase_4::call(b, c, d);
}

int CDiagForwarder_6::forward(int b, int c, int d)
{
    return CDiagBase_5::call(b, c, d);
}

int CDiagForwarder_7::forward(int b, int c, int d)
{
    return CDiagBase_6::call(b, c, d);
}

int CDiagForwarder_8::forward(int b, int c, int d)
{
    return CDiagBase_7::call(b, c, d);
}

int CDiagForwarder_9::forward(int b, int c, int d)
{
    return CDiagBase_8::call(b, c, d);
}
