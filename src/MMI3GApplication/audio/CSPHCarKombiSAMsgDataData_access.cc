/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CSPHCarKombiRequestValue;

class CSPHCarKombiSAMsgDataData {
public:
    CSPHCarKombiRequestValue &callForward(const CSPHCarKombiRequestValue &other) __asm__("FUN_090b0a6c");
    CSPHCarKombiRequestValue &forward(const CSPHCarKombiRequestValue &other) __asm__("FUN_09154ddc");
};

CSPHCarKombiRequestValue &CSPHCarKombiSAMsgDataData::callForward(const CSPHCarKombiRequestValue &other)
{
    return forward(other);
}
