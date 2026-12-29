/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CLogDevPendingMapBaseD2Ev=0x0808da64 _ZN19CHBLogDevPendingMapD1Ev=0x0808dabc _ZN18CLogDevKindMapBaseD2Ev=0x0808dad4 _ZN16CHBLogDevKindMapD1Ev=0x0808db2c _ZN11SMostItem14C1Ev=0x0808dbd4 _ZN21CLogDevAddressMapBaseD2Ev=0x0808de58 _ZN19CHBLogDevAddressMapD1Ev=0x0808de70 _ZN15CHBLogFuncEventC1Ei=0x0808e734 */

class CLogDevAddressMapBase {
public:
    ~CLogDevAddressMapBase();

    int m_0;
};

class CHBLogDevAddressMap : public CLogDevAddressMapBase {
public:
    ~CHBLogDevAddressMap();
};

class CLogDevKindMapBase {
public:
    ~CLogDevKindMapBase();

    int m_0;
};

class CHBLogDevKindMap : public CLogDevKindMapBase {
public:
    ~CHBLogDevKindMap();
};

class CLogDevPendingMapBase {
public:
    ~CLogDevPendingMapBase();

    int m_0;
};

class CHBLogDevPendingMap : public CLogDevPendingMapBase {
public:
    ~CHBLogDevPendingMap();
};

class CHBLogFuncEvent {
public:
    CHBLogFuncEvent(int value);

    int m_0;
    short m_4;
    short m_6;
    int m_8;
    int m_12;
    int m_16;
};

class SMostItem14 {
public:
    SMostItem14();

    signed char m_0;
    char m_1[3];
    int m_4;
};

CHBLogDevPendingMap::~CHBLogDevPendingMap()
{
}

CHBLogDevKindMap::~CHBLogDevKindMap()
{
}

SMostItem14::SMostItem14()
{
    m_0 = 0;
    m_4 = 0;
}

CHBLogDevAddressMap::~CHBLogDevAddressMap()
{
}

CHBLogFuncEvent::CHBLogFuncEvent(int value)
{
    m_4 = 0;
    m_6 = 0;
    m_8 = 0;
    m_12 = 0;
    m_0 = value;
    m_16 = 65535;
}
