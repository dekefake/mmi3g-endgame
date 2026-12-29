/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CBrowserBarConfigC1Ev=0x08f66940 _ZN21CBrowserSelectionBaseC2Ev=0x08f667dc _ZN23CBrowserScrollbarConfigC1ERKS_=0x08f66b20 _ZN9Browser7GC1ERKS_=0x08f668c4 */
class CHBVariant;

class CDmsMultiStatementPtr {
public:
    void reserve(const CHBVariant *) __asm__("FUN_08315480");

    char m_data0[12];
};

class SData {
public:
    int update(const CHBVariant *) __asm__("FUN_08f62dcc");

    char m_data[4];
};

class CHBDmsSqlClientTransaction {
public:
    int bindNamed(const CHBVariant &value) __asm__("FUN_08f62e24");

    char m_unused0[40];
    CDmsMultiStatementPtr m_40;
    SData m_52;
};

class CBrowserSelectionBase {
public:
    CBrowserSelectionBase();
    ~CBrowserSelectionBase();

    char m_data[4];
};

class Browser7G : public CBrowserSelectionBase {
public:
    Browser7G(const Browser7G &other);
};

class CBrowserBarConfig {
public:
    CBrowserBarConfig();
    ~CBrowserBarConfig();

    char m_data0[132];
};

class CBrowserScrollbarConfig {
public:
    CBrowserScrollbarConfig(const CBrowserScrollbarConfig &other);
    CBrowserScrollbarConfig &operator=(const CBrowserScrollbarConfig &other) __asm__("FUN_08f66ad4");

    CBrowserBarConfig m_0;
    CBrowserBarConfig m_132;
};

int update2(Browser7G *, const Browser7G *) __asm__("FUN_08f6686c");

int CHBDmsSqlClientTransaction::bindNamed(const CHBVariant &value)
{
    m_40.reserve(&value);
    return m_52.update(&value);
}

Browser7G::Browser7G(const Browser7G &other)
    : CBrowserSelectionBase()
{
    update2(this, &other);
}

CBrowserScrollbarConfig::CBrowserScrollbarConfig(const CBrowserScrollbarConfig &other)
{
    *this = other;
}
