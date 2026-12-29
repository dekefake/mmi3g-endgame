/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRGWidgetCollector;
class SIManeuverScreen2Table;
class SIManeuverScreen3Table;
class SIManeuverScreenTable;
class SLaneSetObject2Table;
class SManeuverScreenTable;

class CIManeuverScreen {
public:
    const SIManeuverScreenTable *vf14() const __asm__("FUN_082bd140");
};

class CIManeuverScreen2 {
public:
    const SIManeuverScreen2Table *vf14() const __asm__("FUN_082bd6b4");
};

class CIManeuverScreen3 {
public:
    const SIManeuverScreen3Table *vf14() const __asm__("FUN_082beebc");
};

class CLaneSetObject2 {
public:
    const SLaneSetObject2Table *vf14() const __asm__("FUN_082bd968");
};

class CManeuverScreen {
public:
    const SManeuverScreenTable *vf14() const __asm__("FUN_082bc830");
};

class CRGWidgetCollectorData {
public:
    unsigned char activateAll(CRGWidgetCollector *owner) __asm__("FUN_082bf410");

    int m_0;
};

class CRGWidgetCollector {
public:
    unsigned char activateAll() __asm__("FUN_082bf440");

    int m_0[22];
    CRGWidgetCollectorData m_88;
};

extern const SManeuverScreenTable maneuverScreenTableObject __asm__("d_09cb93c4");
extern const SIManeuverScreenTable iManeuverScreenTableObject __asm__("d_09cb94c4");
extern const SIManeuverScreen2Table iManeuverScreen2TableObject __asm__("d_09cb95c4");
extern const SLaneSetObject2Table laneSetObject2TableObject __asm__("d_09cb96c4");
extern const SIManeuverScreen3Table iManeuverScreen3TableObject __asm__("d_09cb97c8");

const SManeuverScreenTable *CManeuverScreen::vf14() const
{
    return &maneuverScreenTableObject;
}

const SIManeuverScreenTable *CIManeuverScreen::vf14() const
{
    return &iManeuverScreenTableObject;
}

const SIManeuverScreen2Table *CIManeuverScreen2::vf14() const
{
    return &iManeuverScreen2TableObject;
}

const SLaneSetObject2Table *CLaneSetObject2::vf14() const
{
    return &laneSetObject2TableObject;
}

const SIManeuverScreen3Table *CIManeuverScreen3::vf14() const
{
    return &iManeuverScreen3TableObject;
}

unsigned char CRGWidgetCollector::activateAll()
{
    return m_88.activateAll(this);
}
