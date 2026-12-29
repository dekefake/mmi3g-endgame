/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CTunerItem6DataC1Ev=0x0834b9d4 _ZN17STunerRegionEntryC1ERKiRK18CTunerRegionValues=0x0834bbc4 _ZN15CTunerBlockListC1Ev=0x0834bc6c _ZN16CTunerRegionListC1Ev=0x0834bdf0 */

class CTunerRegionValues;

class CTunerBlockList {
public:
    CTunerBlockList();
    void init(int value7) __asm__("FUN_0834bc3c");
};

class CTunerItem6Data {
public:
    CTunerItem6Data();

    int m_0;
    int m_4;
};

class CTunerRegionEntryData {
public:
    void init(const CTunerRegionValues &tunerRegionValues) __asm__("FUN_08445e28");

    int m_0;
};

class CTunerRegionList {
public:
    CTunerRegionList();
    void init(int value7) __asm__("FUN_0834bdbc");
};

class STunerRegionEntry {
public:
    STunerRegionEntry(const int &value, const CTunerRegionValues &tunerRegionValues);

    int m_0;
    CTunerRegionEntryData m_4;
};

CTunerItem6Data::CTunerItem6Data()
{
    m_0 = 0;
    m_4 = 0;
}

STunerRegionEntry::STunerRegionEntry(const int &value, const CTunerRegionValues &tunerRegionValues)
{
    m_0 = value;
    m_4.init(tunerRegionValues);
}

CTunerBlockList::CTunerBlockList()
{
    init(0);
}

CTunerRegionList::CTunerRegionList()
{
    init(0);
}
