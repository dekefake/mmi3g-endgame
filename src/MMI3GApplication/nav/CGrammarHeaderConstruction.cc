/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CLinearizerC1ER15CFeatureBuilder=0x08e5b2ac _ZN9CHBStringD1Ev=0x08077774 _ZN11CLinearizerD1Ev=0x08e5b2c4 _ZN10CHBVersionC1Eiii=0x08084d2c _ZN14CGrammarHeaderC1Ev=0x08e5b834 _ZN18CGrammarReaderDataD1Ev=0x08e5cecc _ZN12CMostPayloadD1Ev=0x0807d524 _ZN14CGrammarReaderD1Ev=0x08e5cf08 _ZN19CFeatureBuilderBaseD2Ev=0x08e5a6f0 _ZN15CFeatureBuilderD1Ev=0x08e5da48 _ZN12CUnifyEngineC1Ev=0x08e5dd2c _ZN23CFeatureCounterIteratorC1EPK15CFeatureCounter=0x08e5dfb2 */
#include "CHBString.h"

class CFeatureCounter;

class CFeatureBuilderBase {
public:
    ~CFeatureBuilderBase();

    int m_0;
};

class CFeatureBuilder : public CFeatureBuilderBase {
public:
    ~CFeatureBuilder();
};

class CFeatureCounterIterator {
public:
    CFeatureCounterIterator(const CFeatureCounter *featureCounter);

    const CFeatureCounter *m_0;
};

class CHBVersion {
public:
    CHBVersion(int value1, int value2, int value3);

    short m_0;
};

class CGrammarHeader {
public:
    CGrammarHeader();

    CHBVersion m_0;
    short m_2[2];
    CHBVersion m_6;
    int m_8;
    CHBVersion m_12;
    short m_14[3];
    CHBString m_20;
};

class CGrammarReaderData {
public:
    ~CGrammarReaderData();

    int m_0;
};

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CGrammarReader {
public:
    ~CGrammarReader();

    int m_0[4];
    CMostPayload m_16;
    int m_20[5];
    CGrammarReaderData m_40;
};

class CLinearizer {
public:
    CLinearizer(CFeatureBuilder &featureBuilder);
    ~CLinearizer();

    CFeatureBuilder *m_0;
    CHBString m_4;
};

class CUnifyEngine {
public:
    CUnifyEngine();

    int m_0;
    int m_4;
    int m_failures;
};

CLinearizer::CLinearizer(CFeatureBuilder &featureBuilder)
{
    m_0 = &featureBuilder;
}

CLinearizer::~CLinearizer()
{
}

CGrammarHeader::CGrammarHeader()
    : m_0(0, 0, 0), m_6(0, 0, 0), m_12(0, 0, 0)
{
}

CGrammarReader::~CGrammarReader()
{
}

CFeatureBuilder::~CFeatureBuilder()
{
}

CUnifyEngine::CUnifyEngine()
{
    m_0 = 0;
    m_4 = 0;
    m_failures = 0;
}

CFeatureCounterIterator::CFeatureCounterIterator(const CFeatureCounter *featureCounter)
{
    m_0 = featureCounter;
}
