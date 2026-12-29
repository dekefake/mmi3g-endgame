/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CMapStyleScalesDataBaseD2Ev=0x09274564 _ZN19CMapStyleScalesDataD1Ev=0x0927457c _ZN25CGlobeScaleLevelsBaseBaseD2Ev=0x09274428 _ZN21CGlobeScaleLevelsBaseD2Ev=0x0927460c */

class CGlobeScaleLevelsBaseBase {
public:
    ~CGlobeScaleLevelsBaseBase();

    int m_0;
};

class CGlobeScaleLevelsBase : public CGlobeScaleLevelsBaseBase {
public:
    ~CGlobeScaleLevelsBase();
};

class CMapStyleScalesDataBase {
public:
    ~CMapStyleScalesDataBase();

    int m_0;
};

class CMapStyleScalesData : public CMapStyleScalesDataBase {
public:
    ~CMapStyleScalesData();
};

CMapStyleScalesData::~CMapStyleScalesData()
{
}

CGlobeScaleLevelsBase::~CGlobeScaleLevelsBase()
{
}
