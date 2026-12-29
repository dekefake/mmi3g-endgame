/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMostBase {
public:
    int call(int b, int c, int d) __asm__("FUN_080668dc");
};

class CMostForwarder : public CMostBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_08066914");
};

class CMostBase_2 {
public:
    int call(int b, int c, int d) __asm__("FUN_0808ee14");
};

class CMostForwarder_2 : public CMostBase_2 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0808ee64");
};

class CMostBase_3 {
public:
    int call(int b, int c, int d) __asm__("FUN_0808ef7c");
};

class CMostForwarder_3 : public CMostBase_3 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0808efb4");
};

class CMostBase_4 {
public:
    int call(int b, int c, int d) __asm__("FUN_0808efc8");
};

class CMostForwarder_4 : public CMostBase_4 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0808f000");
};

class CMostBase_5 {
public:
    int call(int b, int c, int d) __asm__("FUN_08744b18");
};

class CMostForwarder_5 : public CMostBase_5 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08744b50");
};

class CMostBase_6 {
public:
    int call(int b, int c, int d) __asm__("FUN_0806d7e8");
};

class CMostForwarder_6 : public CMostBase_6 {
public:
    int forward(int b, int c, int d) __asm__("FUN_089cc258");
};

class C080787e0 {
public:
    int construct(int b, int c, int d) __asm__("FUN_080787e0");
};

class CMostForwarder_7 : public C080787e0 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08c57bf4");
};

class CMostBase_7 {
public:
    int call(int b, int c, int d) __asm__("FUN_0874b424");
};

class CMostForwarder_8 : public CMostBase_7 {
public:
    int forward(int b, int c, int d) __asm__("FUN_09034054");
};

class CMostBase_8 {
public:
    int call(int b, int c, int d) __asm__("FUN_09046bdc");
};

class CGCRM : public CMostBase_8 {
public:
    int forward(int b, int c, int d) __asm__("FUN_09046cd4");
};

class CMostBase_9 {
public:
    int call(int b, int c, int d) __asm__("FUN_09211b94");
};

class CMostForwarder_9 : public CMostBase_9 {
public:
    int forward(int b, int c, int d) __asm__("FUN_09211bd0");
};

class CMostForwarder_10 : public CMostBase_9 {
public:
    int forward(int b, int c, int d) __asm__("FUN_09211c10");
};

class CMostForwarder_11 : public CMostBase_9 {
public:
    int forward(int b, int c, int d) __asm__("FUN_09211c50");
};

class CMostForwarder_12 : public CMostBase_9 {
public:
    int forward(int b, int c, int d) __asm__("FUN_09211c90");
};

class CMostBase_10 {
public:
    int call(int b, int c, int d) __asm__("FUN_0922b584");
};

class CMostForwarder_13 : public CMostBase_10 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0922b894");
};

class CMostBase_11 {
public:
    int call(int b, int c, int d) __asm__("FUN_080ae940");
};

class CHBFunctionMoveArrayWindow : public CMostBase_11 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0923fadc");
};

class CHBFunctionDynArrayIns : public CMostBase_11 {
public:
    int forward(int b, int c, int d) __asm__("FUN_09240cac");
};

class CHBFunctionDynArrayDel : public CMostBase_11 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0924159c");
};

class CHBFunctionDestroyArrayWindow : public CMostBase_11 {
public:
    int forward(int b, int c, int d) __asm__("FUN_09241a98");
};
int CMostForwarder::forward(int b, int c, int d)
{
    return CMostBase::call(b, c, d);
}

int CMostForwarder_2::forward(int b, int c, int d)
{
    return CMostBase_2::call(b, c, d);
}

int CMostForwarder_3::forward(int b, int c, int d)
{
    return CMostBase_3::call(b, c, d);
}

int CMostForwarder_4::forward(int b, int c, int d)
{
    return CMostBase_4::call(b, c, d);
}

int CMostForwarder_5::forward(int b, int c, int d)
{
    return CMostBase_5::call(b, c, d);
}

int CMostForwarder_6::forward(int b, int c, int d)
{
    return CMostBase_6::call(b, c, d);
}

int CMostForwarder_7::forward(int b, int c, int d)
{
    return C080787e0::construct(b, c, d);
}

int CMostForwarder_8::forward(int b, int c, int d)
{
    return CMostBase_7::call(b, c, d);
}

int CGCRM::forward(int b, int c, int d)
{
    return CMostBase_8::call(b, c, d);
}

int CMostForwarder_9::forward(int b, int c, int d)
{
    return CMostBase_9::call(b, c, d);
}

int CMostForwarder_10::forward(int b, int c, int d)
{
    return CMostBase_9::call(b, c, d);
}

int CMostForwarder_11::forward(int b, int c, int d)
{
    return CMostBase_9::call(b, c, d);
}

int CMostForwarder_12::forward(int b, int c, int d)
{
    return CMostBase_9::call(b, c, d);
}

int CMostForwarder_13::forward(int b, int c, int d)
{
    return CMostBase_10::call(b, c, d);
}

int CHBFunctionMoveArrayWindow::forward(int b, int c, int d)
{
    return CMostBase_11::call(b, c, d);
}

int CHBFunctionDynArrayIns::forward(int b, int c, int d)
{
    return CMostBase_11::call(b, c, d);
}

int CHBFunctionDynArrayDel::forward(int b, int c, int d)
{
    return CMostBase_11::call(b, c, d);
}

int CHBFunctionDestroyArrayWindow::forward(int b, int c, int d)
{
    return CMostBase_11::call(b, c, d);
}
