/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x0991e310 */
class CLimLocation;
class SNavPoint;

class SNavPoint {
public:
    int m_0[3];
};

class CLimLocation {
public:
    const SNavPoint *getPoint(unsigned index) const __asm__("FUN_08f09c84");
    int isDistrict() const __asm__("FUN_08f09cec");
    int isPlace() const __asm__("FUN_08f09d04");
    int isDestination() const __asm__("FUN_08f09d36");
    int isPosition() const __asm__("FUN_08f09d4e");
    int getPoiType() const __asm__("FUN_08f09c70");
    unsigned getPointAmount() const __asm__("FUN_08f09cc8");

    int m_0[199];
    int m_796;
    SNavPoint m_800[1];
    int m_812[93];
    unsigned m_1184;
    int m_pad1188[4];
    int m_poiType;
};

void assertFailed(int, const char *, int) __asm__("FUN_08e8ba78");

const SNavPoint *CLimLocation::getPoint(unsigned index) const
{
    if (index >= m_1184)
        assertFailed(0, "Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\lwt\\private\\/LocationDescriptionScanner.hpp", 47);
    return &m_800[index];
}

int CLimLocation::isDistrict() const
{
    return m_796 == 4;
}

int CLimLocation::isPlace() const
{
    return m_796 == 5;
}

int CLimLocation::isDestination() const
{
    return m_796 == 7;
}

int CLimLocation::isPosition() const
{
    return m_796 == 1;
}

int CLimLocation::getPoiType() const
{
    return m_poiType;
}

unsigned CLimLocation::getPointAmount() const
{
    return m_1184;
}
