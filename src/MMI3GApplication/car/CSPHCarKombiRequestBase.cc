/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SSPHCarKombiArgument1 {
public:
    SSPHCarKombiArgument1 &operator=(const SSPHCarKombiArgument1 &other) __asm__("FUN_09154984");
};

class CSPHCarKombiRequestBase : public SSPHCarKombiArgument1 {
public:
    SSPHCarKombiArgument1 &forward(const SSPHCarKombiArgument1 &other) __asm__("FUN_091549a8");
};

SSPHCarKombiArgument1 &CSPHCarKombiRequestBase::forward(const SSPHCarKombiArgument1 &other)
{
    return SSPHCarKombiArgument1::operator=(other);
}
