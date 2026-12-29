/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SCLwtAccessorAlphaTarget {
    int m_pad[1280];
    int m_5120;
};

class CLwtAccessorAlpha {
public:
    void copyTo(SCLwtAccessorAlphaTarget *target) const __asm__("FUN_08f05fd0");

private:
    int m_pad[941];
    int m_3764;
};

class CLwtAccessorBeta {
public:
    int value() const __asm__("FUN_08f100d4");
};

class CLwtAccessorGamma {
public:
    void reset() __asm__("FUN_08f1ac64");

private:
    int m_pad[1110];
    int m_4440;
};

class CLwtPoiRouteGeoSearcher {
public:
    void reset() __asm__("FUN_08f27070");

private:
    int m_pad[221];
    int m_884;
};

void CLwtAccessorAlpha::copyTo(SCLwtAccessorAlphaTarget *target) const
{
    target->m_5120 = m_3764;
}

int CLwtAccessorBeta::value() const
{
    return 9600;
}

void CLwtAccessorGamma::reset()
{
    m_4440 = -1;
}

void CLwtPoiRouteGeoSearcher::reset()
{
    m_884 = 1;
}
