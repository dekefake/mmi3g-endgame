/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CDtcpNosibBase {
public:
    void call(int b, int c, int d) __asm__("FUN_0843f694");
};

class CDtcpNosibForwarder : public CDtcpNosibBase {
public:
    void forward(int b, int c, int d) __asm__("FUN_0843f778");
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

class CSPHSwdlLoggingClientBaseBase {
public:
    void call(int b, int c, int d) __asm__("FUN_08070064");
};

class CDtcpDtorObj : public CSPHSwdlLoggingClientBaseBase {
public:
    void forward(int b, int c, int d) __asm__("FUN_0844fb38");
};

void CDtcpNosibForwarder::forward(int b, int c, int d)
{
    CDtcpNosibBase::call(b, c, d);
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
    CSPHSwdlLoggingClientBaseBase::call(b, c, d);
}
