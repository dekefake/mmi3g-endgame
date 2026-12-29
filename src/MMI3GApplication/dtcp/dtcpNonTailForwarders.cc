/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CDtcpNosibBase {
public:
    void call(int b, int c, int d) __asm__("FUN_0843f694");
};

class CDtcpNosibForwarder : public CDtcpNosibBase {
public:
    void forward(int b, int c, int d) __asm__("FUN_0843f778");
};

class CDtcpNosibBase_2 {
public:
    void call(int b, int c, int d) __asm__("FUN_0843f778");
};

class CDtcpNosibForwarder_2 : public CDtcpNosibBase_2 {
public:
    void forward(int b, int c, int d) __asm__("FUN_0843f790");
};

class CDtcpNosibBase_3 {
public:
    void call(int b, int c, int d) __asm__("FUN_0843f6ec");
};

class CDtcpNosibForwarder_3 : public CDtcpNosibBase_3 {
public:
    void forward(int b, int c, int d) __asm__("FUN_0843f7a8");
};

class CDtcpNosibBase_4 {
public:
    void call(int b, int c, int d) __asm__("FUN_0843f7a8");
};

class CDtcpNosibForwarder_4 : public CDtcpNosibBase_4 {
public:
    void forward(int b, int c, int d) __asm__("FUN_0843f7c0");
};

class CDtcpNosibBase_5 {
public:
    void call(int b, int c, int d) __asm__("FUN_08070064");
};

class CDtcpDtorObj : public CDtcpNosibBase_5 {
public:
    void forward(int b, int c, int d) __asm__("FUN_0844fb38");
};

class CDtcpDtorObj_2 : public CDtcpNosibBase_5 {
public:
    void forward(int b, int c, int d) __asm__("FUN_0844fb64");
};

class CDtcpDtorObj_3 : public CDtcpNosibBase_5 {
public:
    void forward(int b, int c, int d) __asm__("FUN_0844fb7c");
};

class CDtcpDtorObj_4 : public CDtcpNosibBase_5 {
public:
    void forward(int b, int c, int d) __asm__("FUN_0844fb94");
};

class CDtcpDtorObj_5 : public CDtcpNosibBase_5 {
public:
    void forward(int b, int c, int d) __asm__("FUN_0844fbac");
};
void CDtcpNosibForwarder::forward(int b, int c, int d)
{
    CDtcpNosibBase::call(b, c, d);
}

void CDtcpNosibForwarder_2::forward(int b, int c, int d)
{
    CDtcpNosibBase_2::call(b, c, d);
}

void CDtcpNosibForwarder_3::forward(int b, int c, int d)
{
    CDtcpNosibBase_3::call(b, c, d);
}

void CDtcpNosibForwarder_4::forward(int b, int c, int d)
{
    CDtcpNosibBase_4::call(b, c, d);
}

void CDtcpDtorObj::forward(int b, int c, int d)
{
    CDtcpNosibBase_5::call(b, c, d);
}

void CDtcpDtorObj_2::forward(int b, int c, int d)
{
    CDtcpNosibBase_5::call(b, c, d);
}

void CDtcpDtorObj_3::forward(int b, int c, int d)
{
    CDtcpNosibBase_5::call(b, c, d);
}

void CDtcpDtorObj_4::forward(int b, int c, int d)
{
    CDtcpNosibBase_5::call(b, c, d);
}

void CDtcpDtorObj_5::forward(int b, int c, int d)
{
    CDtcpNosibBase_5::call(b, c, d);
}
