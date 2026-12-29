/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CHBAddressC1ERKS_=0x08072692 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN15CHBAddressEntryC1ERKS_=0x0806ebcc _ZN14CHBKeyedStringC1ERKS_=0x08082624 _ZN19CHBAddressEntryPairC1ERKiRK15CHBAddressEntry=0x0806ec1c _ZN18CHBKeyedStringPairC1ERKiRK14CHBKeyedString=0x0808264c _ZN17CHBByteBufferPairC1ERKiRK13CHBByteBuffer=0x08152f3c _ZN13CHBByteBufferC1ERKS_=0x0807d454 _ZN17CHBStringListPairC1ERKiRK13CHBStringList=0x08309afc _ZN13CHBStringListC1ERKS_=0x0806c508 _ZN22CHBDmsSourceChangePairC1ERKiRK18CHBDmsSourceChange=0x08309b30 _ZN18CHBDmsSourceChangeC1ERKS_=0x08330040 _ZN20CHBBrowserStringPairC1ERKiRK9CHBString=0x083a5de8 _ZN12CMcdRulePairC1ERKiRK8CMcdRule=0x083d19d4 _ZN8CMcdRuleC1ERKS_=0x084678d0 _ZN26CSwdlCurrentDeviceCopyPairC1ERKiRK22CSwdlCurrentDeviceCopy=0x0865bc78 _ZN22CSwdlCurrentDeviceCopyC1ERKS_=0x0865bb20 _ZN18CHBMediaStringPairC1ERKiRK9CHBString=0x0887d760 _ZN18CHBTunerStringPairC1ERKiRK9CHBString=0x088a207c _ZN18CGTmcPointListPairC1ERKiRK14CGTmcPointList=0x08d149a0 _ZN14CGTmcPointListC1ERKS_=0x08d14920 */

class CHBAddress {
public:
    CHBAddress(const CHBAddress &other);
};

class CHBString {
public:
    CHBString(const CHBString &other);
};

class CHBAddressEntry {
public:
    CHBAddressEntry(const CHBAddressEntry &other);
private:
    int m_node;
    int m_channel;
    CHBAddress m_address;
};

class CHBKeyedString {
public:
    CHBKeyedString(const CHBKeyedString &other);
private:
    CHBString m_value;
    int m_key;
};

class CHBByteBuffer {
public:
    CHBByteBuffer(const CHBByteBuffer &other);
};
class CHBStringList {
public:
    CHBStringList(const CHBStringList &other);
};
class CHBDmsSourceChange {
public:
    CHBDmsSourceChange(const CHBDmsSourceChange &other);
};
class CMcdRule {
public:
    CMcdRule(const CMcdRule &other);
};
class CSwdlCurrentDeviceCopy {
public:
    CSwdlCurrentDeviceCopy(const CSwdlCurrentDeviceCopy &other);
};
class CGTmcPointList {
public:
    CGTmcPointList(const CGTmcPointList &other);
};

CHBAddressEntry::CHBAddressEntry(const CHBAddressEntry &other) : m_node(other.m_node), m_channel(other.m_channel), m_address(other.m_address)
{
}

CHBKeyedString::CHBKeyedString(const CHBKeyedString &other) : m_value(other.m_value), m_key(other.m_key)
{
}

class CHBAddressEntryPair {
public:
    CHBAddressEntryPair(const int &key, const CHBAddressEntry &value);
private:
    int m_key;
    CHBAddressEntry m_value;
};

CHBAddressEntryPair::CHBAddressEntryPair(const int &key, const CHBAddressEntry &value) : m_key(key), m_value(value)
{
}

class CHBKeyedStringPair {
public:
    CHBKeyedStringPair(const int &key, const CHBKeyedString &value);
private:
    int m_key;
    CHBKeyedString m_value;
};

CHBKeyedStringPair::CHBKeyedStringPair(const int &key, const CHBKeyedString &value) : m_key(key), m_value(value)
{
}

class CHBByteBufferPair {
public:
    CHBByteBufferPair(const int &key, const CHBByteBuffer &value);
private:
    int m_key;
    CHBByteBuffer m_value;
};

CHBByteBufferPair::CHBByteBufferPair(const int &key, const CHBByteBuffer &value) : m_key(key), m_value(value)
{
}

class CHBStringListPair {
public:
    CHBStringListPair(const int &key, const CHBStringList &value);
private:
    int m_key;
    CHBStringList m_value;
};

CHBStringListPair::CHBStringListPair(const int &key, const CHBStringList &value) : m_key(key), m_value(value)
{
}

class CHBDmsSourceChangePair {
public:
    CHBDmsSourceChangePair(const int &key, const CHBDmsSourceChange &value);
private:
    int m_key;
    CHBDmsSourceChange m_value;
};

CHBDmsSourceChangePair::CHBDmsSourceChangePair(const int &key, const CHBDmsSourceChange &value) : m_key(key), m_value(value)
{
}

class CHBBrowserStringPair {
public:
    CHBBrowserStringPair(const int &key, const CHBString &value);
private:
    int m_key;
    CHBString m_value;
};

CHBBrowserStringPair::CHBBrowserStringPair(const int &key, const CHBString &value) : m_key(key), m_value(value)
{
}

class CMcdRulePair {
public:
    CMcdRulePair(const int &key, const CMcdRule &value);
private:
    int m_key;
    CMcdRule m_value;
};

CMcdRulePair::CMcdRulePair(const int &key, const CMcdRule &value) : m_key(key), m_value(value)
{
}

class CSwdlCurrentDeviceCopyPair {
public:
    CSwdlCurrentDeviceCopyPair(const int &key, const CSwdlCurrentDeviceCopy &value);
private:
    int m_key;
    CSwdlCurrentDeviceCopy m_value;
};

CSwdlCurrentDeviceCopyPair::CSwdlCurrentDeviceCopyPair(const int &key, const CSwdlCurrentDeviceCopy &value) : m_key(key), m_value(value)
{
}

class CHBMediaStringPair {
public:
    CHBMediaStringPair(const int &key, const CHBString &value);
private:
    int m_key;
    CHBString m_value;
};

CHBMediaStringPair::CHBMediaStringPair(const int &key, const CHBString &value) : m_key(key), m_value(value)
{
}

class CHBTunerStringPair {
public:
    CHBTunerStringPair(const int &key, const CHBString &value);
private:
    int m_key;
    CHBString m_value;
};

CHBTunerStringPair::CHBTunerStringPair(const int &key, const CHBString &value) : m_key(key), m_value(value)
{
}

class CGTmcPointListPair {
public:
    CGTmcPointListPair(const int &key, const CGTmcPointList &value);
private:
    int m_key;
    CGTmcPointList m_value;
};

CGTmcPointListPair::CGTmcPointListPair(const int &key, const CGTmcPointList &value) : m_key(key), m_value(value)
{
}

