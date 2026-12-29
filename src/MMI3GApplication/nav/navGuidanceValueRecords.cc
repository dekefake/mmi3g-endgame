/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN20CManoeuvreDescriptorC1ERKS_=0x0833ff3c _ZN10CPart680acC1ERKS_=0x08d680ac _ZN19CReceivedManoeuvresC1ERKS_=0x08d681f0 */

struct CParta4358 {
    CParta4358 &operator=(const CParta4358 &other) __asm__("FUN_082a4358");

    int m_data[444];
};

struct SWidgetSlots {
    SWidgetSlots &operator=(const SWidgetSlots &other) __asm__("FUN_082bf3e4");

    int m_data[21];
};

struct CParte8894 {
    CParte8894 &operator=(const CParte8894 &other) __asm__("FUN_082e8894");

    int m_data[33];
};

struct CHBPairList {
    CHBPairList &operator=(const CHBPairList &other) __asm__("FUN_080b1208");

    int m_data[4];
};

struct CPart15ddc {
    CPart15ddc &operator=(const CPart15ddc &other) __asm__("FUN_08315ddc");

    int m_data[16];
};

struct CManoeuvreDescriptor {
    CManoeuvreDescriptor(const CManoeuvreDescriptor &other);

    int m_data[6];
};

struct CPart680ac {
    CPart680ac(const CPart680ac &other);

    int m_data;
};

struct CManeuverDisplay {
    CManeuverDisplay &operator=(const CManeuverDisplay &other) __asm__("FUN_082ab914");

    int m_0;
    CParta4358 m_4;
    int m_1780;
    int m_1784;
    int m_1788;
    int m_1792;
};

struct SWidgetSlotTable {
    SWidgetSlotTable &operator=(const SWidgetSlotTable &other) __asm__("FUN_082bf410");

    SWidgetSlots m_0;
    int m_84;
};

struct SGuidanceItem {
    SGuidanceItem &operator=(const SGuidanceItem &other) __asm__("FUN_082e8a08");

    CParte8894 m_0;
    int m_132;
};

struct SMapPairLists {
    SMapPairLists &operator=(const SMapPairLists &other) __asm__("FUN_08315e1c");

    CPart15ddc m_0;
    CHBPairList m_64;
    int m_80;
    int m_84;
    int m_88;
    int m_92;
};

struct CReceivedManoeuvres {
    CReceivedManoeuvres(const CReceivedManoeuvres &other);

    char m_0;
    int m_4;
    char m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    CManoeuvreDescriptor m_44;
    CPart680ac m_68;
};

CManeuverDisplay &CManeuverDisplay::operator=(const CManeuverDisplay &other)
{
    m_4 = other.m_4;
    m_1780 = other.m_1780;
    m_1784 = other.m_1784;
    m_1788 = other.m_1788;
    m_1792 = other.m_1792;
    return *this;
}

SWidgetSlotTable &SWidgetSlotTable::operator=(const SWidgetSlotTable &other)
{
    m_0 = other.m_0;
    m_84 = other.m_84;
    return *this;
}

SGuidanceItem &SGuidanceItem::operator=(const SGuidanceItem &other)
{
    m_0 = other.m_0;
    m_132 = other.m_132;
    return *this;
}

SMapPairLists &SMapPairLists::operator=(const SMapPairLists &other)
{
    if (&other != this) {
        m_64 = other.m_64;
        m_0 = other.m_0;
        m_80 = other.m_80;
        m_84 = other.m_84;
        m_88 = other.m_88;
        m_92 = other.m_92;
    }
    return *this;
}

CReceivedManoeuvres::CReceivedManoeuvres(const CReceivedManoeuvres &other)
    : m_0(other.m_0),
      m_4(other.m_4),
      m_8(other.m_8),
      m_12(other.m_12),
      m_16(other.m_16),
      m_20(other.m_20),
      m_24(other.m_24),
      m_28(other.m_28),
      m_32(other.m_32),
      m_36(other.m_36),
      m_40(other.m_40),
      m_44(other.m_44),
      m_68(other.m_68)
{
}
