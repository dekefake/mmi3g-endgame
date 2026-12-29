/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CHbNosibBase {
public:
    void call(int b, int c, int d) __asm__("FUN_08070170");
};

class CHbNosibForwarder : public CHbNosibBase {
public:
    void forward(int b, int c, int d) __asm__("FUN_08070c64");
};

class CHbNosibBase_2 {
public:
    void call(int b, int c, int d) __asm__("FUN_0808273c");
};

class CHbNosibForwarder_2 : public CHbNosibBase_2 {
public:
    void forward(int b, int c, int d) __asm__("FUN_08082d10");
};

class CHBProxySubscriptionCopy {
public:
    void destroy(int b, int c, int d) __asm__("FUN_080934d0");
};

class CHbNosibForwarder_3 : public CHBProxySubscriptionCopy {
public:
    void forward(int b, int c, int d) __asm__("FUN_080934f8");
};

class CHbNosibBase_3 {
public:
    void call(int b, int c, int d) __asm__("FUN_081c47a0");
};

class CHbNosibForwarder_4 : public CHbNosibBase_3 {
public:
    void forward(int b, int c, int d) __asm__("FUN_081c47f8");
};

class L08419c5c {
public:
    void destroy(int b, int c, int d) __asm__("FUN_08419c5c");
};

class CHbNosibForwarder_5 : public L08419c5c {
public:
    void forward(int b, int c, int d) __asm__("FUN_08419d10");
};

class CCKEKey {
public:
    void destroy(int b, int c, int d) __asm__("FUN_08436fa2");
};

class CHbNosibForwarder_6 : public CCKEKey {
public:
    void forward(int b, int c, int d) __asm__("FUN_08437e50");
};

class CAKEKey {
public:
    void destroy(int b, int c, int d) __asm__("FUN_08436fc8");
};

class CHbNosibForwarder_7 : public CAKEKey {
public:
    void forward(int b, int c, int d) __asm__("FUN_08437e68");
};

class E0860ca4c {
public:
    void destroy(int b, int c, int d) __asm__("FUN_08609ae0");
};

class CHbNosibForwarder_8 : public E0860ca4c {
public:
    void forward(int b, int c, int d) __asm__("FUN_0864d01c");
};

class CHbNosibForwarder_9 : public E0860ca4c {
public:
    void forward(int b, int c, int d) __asm__("FUN_086ec494");
};

class CHbNosibBase_4 {
public:
    void call(int b, int c, int d) __asm__("FUN_08070064");
};

class CSPHSwdlLoggingClientBase : public CHbNosibBase_4 {
public:
    void forward(int b, int c, int d) __asm__("FUN_08722c10");
};

class CSPHSwdlLoggingClientBase_2 : public CHbNosibBase_4 {
public:
    void forward(int b, int c, int d) __asm__("FUN_08722c64");
};

class L088c8680 {
public:
    void destroy(int b, int c, int d) __asm__("FUN_088c8680");
};

class CHbNosibForwarder_10 : public L088c8680 {
public:
    void forward(int b, int c, int d) __asm__("FUN_088c8d40");
};

class CHbNosibBase_5 {
public:
    void call(int b, int c, int d) __asm__("FUN_088deb6c");
};

class CHbNosibForwarder_11 : public CHbNosibBase_5 {
public:
    void forward(int b, int c, int d) __asm__("FUN_088dec80");
};

class CHbNosibBase_6 {
public:
    void call(int b, int c, int d) __asm__("FUN_088dec80");
};

class CHbNosibForwarder_12 : public CHbNosibBase_6 {
public:
    void forward(int b, int c, int d) __asm__("FUN_088dec98");
};

class UPD_ID_informationRipEvent : public CHbNosibBase_4 {
public:
    void forward(int b, int c, int d) __asm__("FUN_089bd7d4");
};

class CHbNosibBase_7 {
public:
    void call(int b, int c, int d) __asm__("FUN_0904aee4");
};

class CHbNosibForwarder_13 : public CHbNosibBase_7 {
public:
    void forward(int b, int c, int d) __asm__("FUN_0904af3c");
};

class CHbNosibBase_8 {
public:
    void call(int b, int c, int d) __asm__("FUN_0904af3c");
};

class CHbNosibForwarder_14 : public CHbNosibBase_8 {
public:
    void forward(int b, int c, int d) __asm__("FUN_0904af54");
};

class L090e4a78 {
public:
    void destroy(int b, int c, int d) __asm__("FUN_08574bf8");
};

class CHbNosibForwarder_15 : public L090e4a78 {
public:
    void forward(int b, int c, int d) __asm__("FUN_090e3de4");
};

class CHbNosibBase_9 {
public:
    void call(int b, int c, int d) __asm__("FUN_093b4144");
};

class CHbNosibForwarder_16 : public CHbNosibBase_9 {
public:
    void forward(int b, int c, int d) __asm__("FUN_093b4244");
};
void CHbNosibForwarder::forward(int b, int c, int d)
{
    CHbNosibBase::call(b, c, d);
}

void CHbNosibForwarder_2::forward(int b, int c, int d)
{
    CHbNosibBase_2::call(b, c, d);
}

void CHbNosibForwarder_3::forward(int b, int c, int d)
{
    CHBProxySubscriptionCopy::destroy(b, c, d);
}

void CHbNosibForwarder_4::forward(int b, int c, int d)
{
    CHbNosibBase_3::call(b, c, d);
}

void CHbNosibForwarder_5::forward(int b, int c, int d)
{
    L08419c5c::destroy(b, c, d);
}

void CHbNosibForwarder_6::forward(int b, int c, int d)
{
    CCKEKey::destroy(b, c, d);
}

void CHbNosibForwarder_7::forward(int b, int c, int d)
{
    CAKEKey::destroy(b, c, d);
}

void CHbNosibForwarder_8::forward(int b, int c, int d)
{
    E0860ca4c::destroy(b, c, d);
}

void CHbNosibForwarder_9::forward(int b, int c, int d)
{
    E0860ca4c::destroy(b, c, d);
}

void CSPHSwdlLoggingClientBase::forward(int b, int c, int d)
{
    CHbNosibBase_4::call(b, c, d);
}

void CSPHSwdlLoggingClientBase_2::forward(int b, int c, int d)
{
    CHbNosibBase_4::call(b, c, d);
}

void CHbNosibForwarder_10::forward(int b, int c, int d)
{
    L088c8680::destroy(b, c, d);
}

void CHbNosibForwarder_11::forward(int b, int c, int d)
{
    CHbNosibBase_5::call(b, c, d);
}

void CHbNosibForwarder_12::forward(int b, int c, int d)
{
    CHbNosibBase_6::call(b, c, d);
}

void UPD_ID_informationRipEvent::forward(int b, int c, int d)
{
    CHbNosibBase_4::call(b, c, d);
}

void CHbNosibForwarder_13::forward(int b, int c, int d)
{
    CHbNosibBase_7::call(b, c, d);
}

void CHbNosibForwarder_14::forward(int b, int c, int d)
{
    CHbNosibBase_8::call(b, c, d);
}

void CHbNosibForwarder_15::forward(int b, int c, int d)
{
    L090e4a78::destroy(b, c, d);
}

void CHbNosibForwarder_16::forward(int b, int c, int d)
{
    CHbNosibBase_9::call(b, c, d);
}
