/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN17CLogDevClientListC1Ev=0x09038b34 _ZN11SMostItem54C1Ev=0x09038c54 _ZN24CLogDevControllerMapBaseD2Ev=0x09038c8c _ZN20CLogDevControllerMapD1Ev=0x09038ca4 */

class CGPointerListBase {
public:
    CGPointerListBase();

    int m_0[3];
};

class CLogDevClientList : public CGPointerListBase {
public:
    CLogDevClientList();

    int m_12;
};

class CLogDevControllerMapBase {
public:
    ~CLogDevControllerMapBase();

    int m_0;
};

class CLogDevControllerMap : public CLogDevControllerMapBase {
public:
    ~CLogDevControllerMap();
};

class SMostItem54 {
public:
    SMostItem54();

    short m_0;
    short m_2;
    int m_4;
};

CLogDevClientList::CLogDevClientList()
{
    m_12 = 0;
}

SMostItem54::SMostItem54()
{
    m_0 = 0;
    m_4 = 0;
}

CLogDevControllerMap::~CLogDevControllerMap()
{
}
