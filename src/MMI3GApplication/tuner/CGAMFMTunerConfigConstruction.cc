/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CTunerRegionValuesD1Ev=0x08445e74 _ZN17STunerRegionEntryD1Ev=0x0834ba78 _ZN15CTunerItem6DataC1Ev=0x0834b9d4 _ZN11STunerItem6C1Ev=0x0834bbfc _ZN18CTunerRegionValuesC1Ev=0x08445d98 _ZN11STunerItem7C1Ev=0x0834bc84 _ZN20CTunerRegionComparerC1ERKS_=0x0834c000 _ZN19CTunerBlockListBaseC2Ev=0x0834c5d8 _ZN15CTunerBlockListC1ERKS_=0x0834c610 _ZN21CTunerRegionEntryListC2ERKS_=0x0834c75c _ZN16CTunerRegionListC1ERKS_=0x0834c79c */
#include "CHBString.h"

class CTunerBlockListBase {
public:
    CTunerBlockListBase();

    int m_0;
};

class CTunerBlockList : public CTunerBlockListBase {
public:
    CTunerBlockList(const CTunerBlockList &other);
};

class CTunerItem6Data {
public:
    CTunerItem6Data();

    int m_0;
};

class CTunerRegionComparer {
public:
    CTunerRegionComparer(const CTunerRegionComparer &other);
};

class CTunerRegionEntryList {
public:
    CTunerRegionEntryList(const CTunerRegionEntryList &other);

    int m_0;
};

class CTunerRegionList : public CTunerRegionEntryList {
public:
    CTunerRegionList(const CTunerRegionList &other);
};

class CTunerRegionValues {
public:
    CTunerRegionValues();
    ~CTunerRegionValues();

    int m_0;
};

class STunerItem6 {
public:
    STunerItem6();

    CHBString m_0;
    CTunerItem6Data m_4;
};

class STunerItem7 {
public:
    STunerItem7();

    int m_0;
    CTunerRegionValues m_4;
};

class STunerRegionEntry {
public:
    ~STunerRegionEntry();

    int m_0;
    CTunerRegionValues m_4;
};

STunerRegionEntry::~STunerRegionEntry()
{
}

STunerItem6::STunerItem6()
{
}

STunerItem7::STunerItem7()
    : m_0(0)
{
}

CTunerRegionComparer::CTunerRegionComparer(const CTunerRegionComparer &other)
{
}

CTunerBlockList::CTunerBlockList(const CTunerBlockList &other)
{
}

CTunerRegionList::CTunerRegionList(const CTunerRegionList &other)
    : CTunerRegionEntryList(other)
{
}
