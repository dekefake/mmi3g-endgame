/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CTmcFilterListD1Ev=0x080d5120 _ZN21CTmcLocationTableListD1Ev=0x080e40d4 _ZN15CTmcCountryNameD1Ev=0x080f16a4 _ZN20CTmcCommandParameterD1Ev=0x080f365c */

class CTmcFilterList {
public:
    ~CTmcFilterList();

    int m_0;
};

class CTmcLocationTableList {
public:
    ~CTmcLocationTableList();

    int m_0;
};

class CTmcCountryName {
public:
    ~CTmcCountryName();

    int m_0;
};

class CTmcCommandParameter {
public:
    ~CTmcCommandParameter();

private:
    int m_0;
    CTmcCountryName m_4;
    int m_8[2];
    CTmcLocationTableList m_16;
    int m_20[9];
    CTmcFilterList m_56;
};

CTmcCommandParameter::~CTmcCommandParameter()
{
}
