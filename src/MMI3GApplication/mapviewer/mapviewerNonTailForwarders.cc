/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CMapviewerNosibBase {
public:
    void call(int b, int c, int d) __asm__("FUN_080826a4");
};

class CMapviewerNosibForwarder : public CMapviewerNosibBase {
public:
    void forward(int b, int c, int d) __asm__("FUN_0808273c");
};

class CMapviewerNosibBase_2 {
public:
    void call(int b, int c, int d) __asm__("FUN_08d0d57c");
};

class CMapviewerNosibForwarder_2 : public CMapviewerNosibBase_2 {
public:
    void forward(int b, int c, int d) __asm__("FUN_08d0d5d4");
};

class CMapviewerNosibBase_3 {
public:
    void call(int b, int c, int d) __asm__("FUN_08d0d5d4");
};

class CMapviewerNosibForwarder_3 : public CMapviewerNosibBase_3 {
public:
    void forward(int b, int c, int d) __asm__("FUN_08d0d5ec");
};

class CMapviewerNosibBase_4 {
public:
    void call(int b, int c, int d) __asm__("FUN_08d10a34");
};

class CMapviewerNosibForwarder_4 : public CMapviewerNosibBase_4 {
public:
    void forward(int b, int c, int d) __asm__("FUN_08d10a5c");
};

class CMapviewerNosibBase_6 {
public:
    void call(int b, int c, int d) __asm__("FUN_08d132d8");
};

class CMapviewerNosibForwarder_6 : public CMapviewerNosibBase_6 {
public:
    void forward(int b, int c, int d) __asm__("FUN_08d13330");
};

class CMapviewerNosibBase_12 {
public:
    void call(int b, int c, int d) __asm__("FUN_092afc70");
};

class CMapviewerNosibForwarder_13 : public CMapviewerNosibBase_12 {
public:
    void forward(int b, int c, int d) __asm__("FUN_092aff50");
};

class CMapviewerNosibBase_13 {
public:
    void call(int b, int c, int d) __asm__("FUN_092aff50");
};

class CMapviewerNosibForwarder_14 : public CMapviewerNosibBase_13 {
public:
    void forward(int b, int c, int d) __asm__("FUN_092aff68");
};

void CMapviewerNosibForwarder::forward(int b, int c, int d)
{
    CMapviewerNosibBase::call(b, c, d);
}

void CMapviewerNosibForwarder_2::forward(int b, int c, int d)
{
    CMapviewerNosibBase_2::call(b, c, d);
}

void CMapviewerNosibForwarder_3::forward(int b, int c, int d)
{
    CMapviewerNosibBase_3::call(b, c, d);
}

void CMapviewerNosibForwarder_4::forward(int b, int c, int d)
{
    CMapviewerNosibBase_4::call(b, c, d);
}

void CMapviewerNosibForwarder_6::forward(int b, int c, int d)
{
    CMapviewerNosibBase_6::call(b, c, d);
}

void CMapviewerNosibForwarder_13::forward(int b, int c, int d)
{
    CMapviewerNosibBase_12::call(b, c, d);
}

void CMapviewerNosibForwarder_14::forward(int b, int c, int d)
{
    CMapviewerNosibBase_13::call(b, c, d);
}
