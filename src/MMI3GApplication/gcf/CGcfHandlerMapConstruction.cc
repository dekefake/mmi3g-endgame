/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CGcfMessage=0x09931fb8 _ZN11CGcfMessageC1Ev=0x08f710f0 _ZN9CHBStringD2Ev=0x08077774 _ZN15CGcfHandlerPairD1Ev=0x08f71e74 _ZN11CGcfPendingC1ERKS_=0x08f71b98 _ZN15CGcfPendingPairC1ERKiRK11CGcfPending=0x08f71e8c _ZN18CGcfHandlerMapBaseD2Ev=0x08f71f44 _ZN14CGcfHandlerMapD1Ev=0x08f71f5c _ZN18CGcfPendingMapBaseD2Ev=0x08f7219c _ZN14CGcfPendingMapD1Ev=0x08f721b4 */

#pragma interface

class CGcfHandlerMapBase {
public:
    ~CGcfHandlerMapBase();

    int m_0;
};

class CGcfHandlerMap : public CGcfHandlerMapBase {
public:
    ~CGcfHandlerMap();
};

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class CGcfHandlerPair : public CHBString {
public:
    ~CGcfHandlerPair();
};

class CGcfMessage {
public:
    CGcfMessage();
    virtual ~CGcfMessage();

    int m_gcf;
    int m_8;
};

class CGcfPending {
public:
    CGcfPending(const CGcfPending &other);

    int m_0;
};

class CGcfPendingMapBase {
public:
    ~CGcfPendingMapBase();

    int m_0;
};

class CGcfPendingMap : public CGcfPendingMapBase {
public:
    ~CGcfPendingMap();
};

class CGcfPendingPair {
public:
    CGcfPendingPair(const int &value, const CGcfPending &gcfPending);

    int m_0;
    CGcfPending m_4;
};

CGcfMessage::CGcfMessage()
{
    m_gcf = 0;
    m_8 = 0;
}

CGcfHandlerPair::~CGcfHandlerPair()
{
}

CGcfPendingPair::CGcfPendingPair(const int &value, const CGcfPending &gcfPending)
    : m_0(value), m_4(gcfPending)
{
}

CGcfHandlerMap::~CGcfHandlerMap()
{
}

CGcfPendingMap::~CGcfPendingMap()
{
}
