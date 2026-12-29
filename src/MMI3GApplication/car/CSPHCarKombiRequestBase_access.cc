/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class SSPHCarKombiArgument1;

class CSPHCarKombiRequestBase {
public:
    SSPHCarKombiArgument1 &callForward(const SSPHCarKombiArgument1 &other) __asm__("FUN_090b0a1c");
    SSPHCarKombiArgument1 &forward(const SSPHCarKombiArgument1 &other) __asm__("FUN_091549a8");
};

SSPHCarKombiArgument1 &CSPHCarKombiRequestBase::callForward(const SSPHCarKombiArgument1 &other)
{
    return forward(other);
}
