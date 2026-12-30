/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN11CRouteFlagsC1Ev=0x08220aa8 _ZN18CSegmentAttributesC1Ei=0x08220ae0 */

class CRouteFlags
{
public:
    CRouteFlags();
    void set(int flag) __asm__("FUN_08220aba");
    unsigned short value() const __asm__("FUN_08220ace");
    unsigned short m_0;
};

class CSegmentAttributes
{
public:
    CSegmentAttributes(int attributes);
    int has(int flag) const __asm__("FUN_08220af0");
    unsigned short m_0;
};

class CRouteSegment
{
public:
    int getType() const __asm__("FUN_082207a4");
    int isRamp() const __asm__("FUN_08220792");
    int getAttributes() const __asm__("FUN_08220852");
};

class CWay
{
public:
    int number() const __asm__("FUN_08228526");
    int isAlternative() const __asm__("FUN_08228a5c");
    int getState() const __asm__("FUN_08212c1c");
    int level() const __asm__("FUN_081fd08a");
};

class CRouteSegmentSender
{
public:
    unsigned short getIcon(const CRouteSegment *segment, int unused, const CWay *way) __asm__("FUN_08220b08");
};

CRouteFlags::CRouteFlags() : m_0(0)
{
}

CSegmentAttributes::CSegmentAttributes(int attributes) : m_0(attributes)
{
}

unsigned short CRouteSegmentSender::getIcon(const CRouteSegment *segment, int unused, const CWay *way)
{
    CRouteFlags flags;
    flags.set(32768);
    if (way->number() > 3 && way->number() < 20) {
        flags.set(1024);
        return flags.value();
    }
    if (segment->getType() == 0) {
        if (segment->isRamp())
            return flags.value();
    } else if (segment->getType() == 1) {
        if (!way->isAlternative()) {
            if (way->getState() == 3)
                flags.set(8192);
            else if (way->getState() == 5)
                flags.set(2048);
            return flags.value();
        }
        if (way->level() == 0) {
            flags.set(8192);
            return flags.value();
        }
    }
    CSegmentAttributes attributes(segment->getAttributes());
    if (attributes.has(128))
        flags.set(32768);
    else
        flags.set(16384);
    return flags.value();
}
