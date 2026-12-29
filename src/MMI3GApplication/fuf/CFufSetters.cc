/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CAnyType;
class CAnyTypeData;
class CFeaturePointer;
class CFeaturePointerData;
class CFeatureStringRef;
class CFeatureStringRefData;
class CInternalType;
class CInternalTypeData;
class CNoneType;
class CNoneTypeData;
class CNormalType;
class CNormalTypeData;
class CPathRef;
class CPathRefData;
class CPatternItemRef;
class CPatternItemRefData;
class CPatternNodeRef;
class CPatternNodeRefData;
class CPatternSource;
class CPatternSourceData;
class CQuotedType;
class CQuotedTypeData;
class CTopType;
class CTopTypeData;
class CTypeNode;
class CTypeNodeData;

class CFeatureStringRef {
public:
    void setValue(CFeatureStringRefData *featureStringRefData) __asm__("FUN_08e5c0a4");

    CFeatureStringRefData *m_0;
};

class CFeatureStringRefData {
public:
    int m_0;
    int m_4;
};

class CFeaturePointer {
public:
    void setValue(CFeaturePointerData *featurePointerData) __asm__("FUN_08e5c164");

    CFeaturePointerData *m_0;
};

class CFeaturePointerData {
public:
    int m_0;
    int m_4;
};

class CPathRef {
public:
    void setValue(CPathRefData *pathRefData) __asm__("FUN_08e655c4");

    CPathRefData *m_0;
};

class CPathRefData {
public:
    int m_0;
    int m_4;
};

class CPatternItemRef {
public:
    void setValue(CPatternItemRefData *patternItemRefData) __asm__("FUN_08e6688c");

    CPatternItemRefData *m_0;
};

class CPatternItemRefData {
public:
    int m_0;
    int m_4;
};

class CPatternSource {
public:
    void setValue(CPatternSourceData *patternSourceData) __asm__("FUN_08e66960");

    CPatternSourceData *m_0;
};

class CPatternSourceData {
public:
    int m_0;
    int m_4;
};

class CPatternNodeRef {
public:
    void setValue(CPatternNodeRefData *patternNodeRefData) __asm__("FUN_08e66a6c");

    CPatternNodeRefData *m_0;
};

class CPatternNodeRefData {
public:
    int m_0;
    int m_4;
};

class CTypeNode {
public:
    void setValue(CTypeNodeData *typeNodeData) __asm__("FUN_08e739e0");

    CTypeNodeData *m_0;
};

class CTypeNodeData {
public:
    int m_0;
    int m_4;
};

class CQuotedType {
public:
    void setValue(CQuotedTypeData *quotedTypeData) __asm__("FUN_08e73db0");

    CQuotedTypeData *m_0;
};

class CQuotedTypeData {
public:
    int m_0;
    int m_4;
};

class CTopType {
public:
    void setValue(CTopTypeData *topTypeData) __asm__("FUN_08e74500");

    CTopTypeData *m_0;
};

class CTopTypeData {
public:
    int m_0;
    int m_4;
};

class CInternalType {
public:
    void setValue(CInternalTypeData *internalTypeData) __asm__("FUN_08e74d98");

    CInternalTypeData *m_0;
};

class CInternalTypeData {
public:
    int m_0;
    int m_4;
};

class CNoneType {
public:
    void setValue(CNoneTypeData *noneTypeData) __asm__("FUN_08e7514c");

    CNoneTypeData *m_0;
};

class CNoneTypeData {
public:
    int m_0;
    int m_4;
};

class CNormalType {
public:
    void setValue(CNormalTypeData *normalTypeData) __asm__("FUN_08e754c0");

    CNormalTypeData *m_0;
};

class CNormalTypeData {
public:
    int m_0;
    int m_4;
};

class CAnyType {
public:
    void setValue(CAnyTypeData *anyTypeData) __asm__("FUN_08e75890");

    CAnyTypeData *m_0;
};

class CAnyTypeData {
public:
    int m_0;
    int m_4;
};

void CFeatureStringRef::setValue(CFeatureStringRefData *featureStringRefData)
{
    m_0 = featureStringRefData;
    if (featureStringRefData)
        featureStringRefData->m_4 += 1;
}

void CFeaturePointer::setValue(CFeaturePointerData *featurePointerData)
{
    m_0 = featurePointerData;
    if (featurePointerData)
        featurePointerData->m_4 += 1;
}

void CPathRef::setValue(CPathRefData *pathRefData)
{
    m_0 = pathRefData;
    if (pathRefData)
        pathRefData->m_4 += 1;
}

void CPatternItemRef::setValue(CPatternItemRefData *patternItemRefData)
{
    m_0 = patternItemRefData;
    if (patternItemRefData)
        patternItemRefData->m_4 += 1;
}

void CPatternSource::setValue(CPatternSourceData *patternSourceData)
{
    m_0 = patternSourceData;
    if (patternSourceData)
        patternSourceData->m_4 += 1;
}

void CPatternNodeRef::setValue(CPatternNodeRefData *patternNodeRefData)
{
    m_0 = patternNodeRefData;
    if (patternNodeRefData)
        patternNodeRefData->m_4 += 1;
}

void CTypeNode::setValue(CTypeNodeData *typeNodeData)
{
    m_0 = typeNodeData;
    if (typeNodeData)
        typeNodeData->m_4 += 1;
}

void CQuotedType::setValue(CQuotedTypeData *quotedTypeData)
{
    m_0 = quotedTypeData;
    if (quotedTypeData)
        quotedTypeData->m_4 += 1;
}

void CTopType::setValue(CTopTypeData *topTypeData)
{
    m_0 = topTypeData;
    if (topTypeData)
        topTypeData->m_4 += 1;
}

void CInternalType::setValue(CInternalTypeData *internalTypeData)
{
    m_0 = internalTypeData;
    if (internalTypeData)
        internalTypeData->m_4 += 1;
}

void CNoneType::setValue(CNoneTypeData *noneTypeData)
{
    m_0 = noneTypeData;
    if (noneTypeData)
        noneTypeData->m_4 += 1;
}

void CNormalType::setValue(CNormalTypeData *normalTypeData)
{
    m_0 = normalTypeData;
    if (normalTypeData)
        normalTypeData->m_4 += 1;
}

void CAnyType::setValue(CAnyTypeData *anyTypeData)
{
    m_0 = anyTypeData;
    if (anyTypeData)
        anyTypeData->m_4 += 1;
}
