/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN15CBrowserEfiDataC1ERKS_=0x083b267c _ZN23CBrowserLeaveSecureDataC1ERKS_=0x083b663c _ZN20CBrowserResolveEventC1ERKS_=0x083c45a4 */
class CHBString {
public:
    CHBString(const CHBString &other);

    int m_0[1];
};

class CBrowserEfiData {
public:
    CBrowserEfiData(const CBrowserEfiData &other);

    int m_key;
    CHBString m_value;
};

class CBrowserLeaveSecureData {
public:
    CBrowserLeaveSecureData(const CBrowserLeaveSecureData &other);

    int m_key;
    CHBString m_value;
};

class CBrowserResolveEvent {
public:
    CBrowserResolveEvent(const CBrowserResolveEvent &other);

    int m_key;
    CHBString m_value;
};

CBrowserEfiData::CBrowserEfiData(const CBrowserEfiData &other) : m_key(other.m_key), m_value(other.m_value)
{
}

CBrowserLeaveSecureData::CBrowserLeaveSecureData(const CBrowserLeaveSecureData &other) : m_key(other.m_key), m_value(other.m_value)
{
}

CBrowserResolveEvent::CBrowserResolveEvent(const CBrowserResolveEvent &other) : m_key(other.m_key), m_value(other.m_value)
{
}
