/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CSwdlNosibBase {
public:
    void call(int b, int c, int d) __asm__("FUN_0866c998");
};

class CSwdlNosibForwarder : public CSwdlNosibBase {
public:
    void forward(int b, int c, int d) __asm__("FUN_0866d93c");
};

class CSwdlNosibBase_2 {
public:
    void call(int b, int c, int d) __asm__("FUN_086bcd8c");
};

class CSwdlNosibForwarder_2 : public CSwdlNosibBase_2 {
public:
    void forward(int b, int c, int d) __asm__("FUN_086bcdf4");
};

class CSwdlNosibBase_3 {
public:
    void call(int b, int c, int d) __asm__("FUN_086bcdf4");
};

class CSwdlNosibForwarder_3 : public CSwdlNosibBase_3 {
public:
    void forward(int b, int c, int d) __asm__("FUN_086bce0c");
};

class CSwdlNosibBase_4 {
public:
    void call(int b, int c, int d) __asm__("FUN_086ef2c8");
};

class CSwdlNosibForwarder_4 : public CSwdlNosibBase_4 {
public:
    void forward(int b, int c, int d) __asm__("FUN_086ef350");
};

class CSwdlNosibBase_5 {
public:
    void call(int b, int c, int d) __asm__("FUN_086ef350");
};

class CSwdlNosibForwarder_5 : public CSwdlNosibBase_5 {
public:
    void forward(int b, int c, int d) __asm__("FUN_086ef380");
};
void CSwdlNosibForwarder::forward(int b, int c, int d)
{
    CSwdlNosibBase::call(b, c, d);
}

void CSwdlNosibForwarder_2::forward(int b, int c, int d)
{
    CSwdlNosibBase_2::call(b, c, d);
}

void CSwdlNosibForwarder_3::forward(int b, int c, int d)
{
    CSwdlNosibBase_3::call(b, c, d);
}

void CSwdlNosibForwarder_4::forward(int b, int c, int d)
{
    CSwdlNosibBase_4::call(b, c, d);
}

void CSwdlNosibForwarder_5::forward(int b, int c, int d)
{
    CSwdlNosibBase_5::call(b, c, d);
}
