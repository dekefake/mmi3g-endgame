/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGrmMostMsgReorder {
public:
    void reset() __asm__("FUN_08203ab4");

private:
    int m_pad[1024];
    int m_4096;
};

class CNavAccessorBeta {
public:
    void reset() __asm__("FUN_08216318");

private:
    int m_pad[286];
    int m_1144;
};

class CNavAccessorGamma {
public:
    void reset() __asm__("FUN_082226e0");

private:
    int m_pad[60];
    int m_240;
};

class CNavAccessorDelta {
public:
    void reset() __asm__("FUN_08224138");

private:
    int m_pad[3511];
    int m_14044;
};

class CNavAccessorEpsilon {
public:
    void reset() __asm__("FUN_0822bdec");

private:
    int m_pad[69];
    int m_276;
};

class CNavAccessorEta {
public:
    int value() const __asm__("FUN_0827e53c");
};

class CNavAccessorTheta {
public:
    void reset() __asm__("FUN_0829baec");

private:
    int m_pad[169];
    int m_676;
};

class CNavAccessorIota {
public:
    void setValue(const int &value) __asm__("FUN_082bd2cc");

private:
    int m_pad[442];
    int m_1768;
};

class CNavAccessorKappa {
public:
    void reset() __asm__("FUN_082bdae4");

private:
    int m_pad[171];
    int m_684;
};

class CNavAccessorLambda {
public:
    void reset() __asm__("FUN_082beb6c");

private:
    int m_pad[3593];
    int m_14372;
};

class CNavAccessorMu {
public:
    void reset() __asm__("FUN_082e7440");

private:
    int m_pad[113];
    int m_452;
};

class CGNavDevRTv2SM {
public:
    int value() const __asm__("FUN_08d68920");
};

class CGNavDevRGAlternativSM {
public:
    int value() const __asm__("FUN_08d70dd4");
};

class CGNavDevLANGDBSM {
public:
    int value() const __asm__("FUN_08d77390");
};

class CNavAccessorPi {
public:
    void reset() __asm__("FUN_08e9e364");

private:
    int m_pad[121];
    int m_484;
};

class CNavAccessorRho {
public:
    int value() const __asm__("FUN_08efa2fc");
};

struct SCNavAccessorSigmaTarget {
    int m_pad[6000];
    int m_24000;
};

class CNavAccessorSigma {
public:
    void copyTo(SCNavAccessorSigmaTarget *target) const __asm__("FUN_08f35d5c");

private:
    int m_pad[2];
    int m_8;
};

void CGrmMostMsgReorder::reset()
{
    m_4096 = 1;
}

void CNavAccessorBeta::reset()
{
    m_1144 = 0;
}

void CNavAccessorGamma::reset()
{
    m_240 = 0;
}

void CNavAccessorDelta::reset()
{
    m_14044 = 0;
}

void CNavAccessorEpsilon::reset()
{
    m_276 = 1;
}

int CNavAccessorEta::value() const
{
    return 128;
}

void CNavAccessorTheta::reset()
{
    m_676 = 0;
}

void CNavAccessorIota::setValue(const int &value)
{
    m_1768 = value;
}

void CNavAccessorKappa::reset()
{
    m_684 = 0;
}

void CNavAccessorLambda::reset()
{
    m_14372 = 0;
}

void CNavAccessorMu::reset()
{
    m_452 = 0;
}

int CGNavDevRTv2SM::value() const
{
    return 200;
}

int CGNavDevRGAlternativSM::value() const
{
    return 150;
}

int CGNavDevLANGDBSM::value() const
{
    return 150;
}

void CNavAccessorPi::reset()
{
    m_484 = 0;
}

int CNavAccessorRho::value() const
{
    return 1248;
}

void CNavAccessorSigma::copyTo(SCNavAccessorSigmaTarget *target) const
{
    target->m_24000 = m_8;
}
