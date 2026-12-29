/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class L08484938 {
public:
    void destroy(int b, int c, int d) __asm__("FUN_08484938");
};

class CBtNosibForwarder : public L08484938 {
public:
    void forward(int b, int c, int d) __asm__("FUN_08484a8c");
};

class CBtNosibBase {
public:
    void call(int b, int c, int d) __asm__("FUN_08484a8c");
};

class CBtNosibForwarder_2 : public CBtNosibBase {
public:
    void forward(int b, int c, int d) __asm__("FUN_084859b4");
};

class L08f89efc {
public:
    void destroy(int b, int c, int d) __asm__("FUN_08f89efc");
};

class CBtNosibForwarder_3 : public L08f89efc {
public:
    void forward(int b, int c, int d) __asm__("FUN_08f8a050");
};

class CBtNosibBase_2 {
public:
    void call(int b, int c, int d) __asm__("FUN_08f8a050");
};

class CBtNosibForwarder_4 : public CBtNosibBase_2 {
public:
    void forward(int b, int c, int d) __asm__("FUN_08f8c0a8");
};
void CBtNosibForwarder::forward(int b, int c, int d)
{
    L08484938::destroy(b, c, d);
}

void CBtNosibForwarder_2::forward(int b, int c, int d)
{
    CBtNosibBase::call(b, c, d);
}

void CBtNosibForwarder_3::forward(int b, int c, int d)
{
    L08f89efc::destroy(b, c, d);
}

void CBtNosibForwarder_4::forward(int b, int c, int d)
{
    CBtNosibBase_2::call(b, c, d);
}
