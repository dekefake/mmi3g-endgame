/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CTunerRegionListC1Ev=0x08445cec _ZN18CTunerRegionValuesC1ERKS_=0x08445e28 _ZN18CTunerRegionValuesC1Ev=0x08445d98 _ZN18CTunerRegionValuesaSERKS_=0x08445dd0 */
class CTunerRegionList {
public:
    CTunerRegionList();
    ~CTunerRegionList() {}

private:
    int m_data[4];
};

class CTunerRegionValues {
public:
    CTunerRegionValues();
    CTunerRegionValues(const CTunerRegionValues &values);
    CTunerRegionValues &operator=(const CTunerRegionValues &values);

private:
    CTunerRegionList m_fm;
    CTunerRegionList m_am;
    CTunerRegionList m_mw;
    CTunerRegionList m_lw;
    CTunerRegionList m_dab;
};

CTunerRegionValues::CTunerRegionValues()
{
}

CTunerRegionValues::CTunerRegionValues(const CTunerRegionValues &values)
{
    *this = values;
}
