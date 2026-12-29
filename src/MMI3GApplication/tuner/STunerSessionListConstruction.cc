/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CTunerFocusStatesC1Ev=0x08347dec _ZN21CTunerSessionListBaseD2Ev=0x0808b204 _ZN17STunerSessionListD1Ev=0x0834904c _ZN11STunerItem4C1Ev=0x0834907c _ZN13CTunerSinkMapC1Ev=0x08349688 */

class CTunerFocusStates {
public:
    CTunerFocusStates();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CTunerSessionListBase {
public:
    ~CTunerSessionListBase();

    int m_0;
};

class CTunerSinkMap {
public:
    CTunerSinkMap();
    void init(int value7) __asm__("FUN_08349658");
};

class STunerItem4 {
public:
    STunerItem4();

    int m_0;
    CTunerFocusStates m_4;
};

class STunerSessionList : public CTunerSessionListBase {
public:
    ~STunerSessionList();
};

CTunerFocusStates::CTunerFocusStates()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

STunerSessionList::~STunerSessionList()
{
}

STunerItem4::STunerItem4()
    : m_0(0)
{
}

CTunerSinkMap::CTunerSinkMap()
{
    init(0);
}
