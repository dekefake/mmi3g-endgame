/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CSortedEntry41C1ERK9CSWStringRKi=0x086ec46c _ZN9CSWStringC1ERKS_=0x08609b84 */
class CSWString {
public:
    CSWString(const CSWString &other);

    int m_0[3];
};

class CSortedEntry41 {
public:
    CSortedEntry41(const CSWString &key, const int &value);

private:
    CSWString m_key;
    int m_value;
};

CSortedEntry41::CSortedEntry41(const CSWString &key, const int &value) : m_key(key), m_value(value)
{
}
