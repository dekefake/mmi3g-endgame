/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHCarKombiRequestValue {
public:
    CSPHCarKombiRequestValue &operator=(const CSPHCarKombiRequestValue &other) __asm__("FUN_09154d98");
};

class CSPHCarKombiSAMsgDataData : public CSPHCarKombiRequestValue {
public:
    CSPHCarKombiRequestValue &forward(const CSPHCarKombiRequestValue &other) __asm__("FUN_09154ddc");
};

CSPHCarKombiRequestValue &CSPHCarKombiSAMsgDataData::forward(const CSPHCarKombiRequestValue &other)
{
    return CSPHCarKombiRequestValue::operator=(other);
}
