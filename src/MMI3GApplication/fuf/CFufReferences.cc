/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CBitMatrixD1Ev=0x08e7646c _ZN11CBottomTypeD1Ev=0x08e747f0 _ZN11CFeatureRefD1Ev=0x08e5a73c _ZN11CNormalTypeD1Ev=0x08e754dc _ZN11CQuotedTypeD1Ev=0x08e73dcc _ZN12CNodeMarkSetD1Ev=0x08e72208 _ZN12CPatternPartD1Ev=0x08e668c4 _ZN13CInternalTypeD1Ev=0x08e74db4 _ZN14CFeatureResultD1Ev=0x08e73800 _ZN14CPatternSourceD1Ev=0x08e6697c _ZN15CGrammarNodeRefD1Ev=0x08e5ba18 _ZN15CPatternItemRefD1Ev=0x08e66738 _ZN17CFeatureStringRefD1Ev=0x08e5c0c0 _ZN8CAnyTypeD1Ev=0x08e758ac _ZN8CPathRefD1Ev=0x08e655e0 _ZN8CTopTypeD1Ev=0x08e7451c _ZN9CNoneTypeD1Ev=0x08e75168 _ZdaPv=0x0807e79c */
class CFufReferenceCounter {
public:
    void release() __asm__("FUN_08e5a5f4");
};

class CFeatureRef {
public:
    ~CFeatureRef();

private:
    CFufReferenceCounter *m_object;
};

class CGrammarNodeRef {
public:
    ~CGrammarNodeRef();

private:
    CFufReferenceCounter *m_object;
};

class CFeatureStringRef {
public:
    ~CFeatureStringRef();

private:
    CFufReferenceCounter *m_object;
};

class CPathRef {
public:
    ~CPathRef();

private:
    CFufReferenceCounter *m_object;
};

class CPatternItemRef {
public:
    ~CPatternItemRef();

private:
    CFufReferenceCounter *m_object;
};

class CPatternPart {
public:
    ~CPatternPart();

private:
    CFufReferenceCounter *m_object;
};

class CPatternSource {
public:
    ~CPatternSource();

private:
    CFufReferenceCounter *m_object;
};

class CFeatureResult {
public:
    ~CFeatureResult();

private:
    CFufReferenceCounter *m_object;
};

class CQuotedType {
public:
    ~CQuotedType();

private:
    CFufReferenceCounter *m_object;
};

class CTopType {
public:
    ~CTopType();

private:
    CFufReferenceCounter *m_object;
};

class CBottomType {
public:
    ~CBottomType();

private:
    CFufReferenceCounter *m_object;
};

class CInternalType {
public:
    ~CInternalType();

private:
    CFufReferenceCounter *m_object;
};

class CNoneType {
public:
    ~CNoneType();

private:
    CFufReferenceCounter *m_object;
};

class CNormalType {
public:
    ~CNormalType();

private:
    CFufReferenceCounter *m_object;
};

class CAnyType {
public:
    ~CAnyType();

private:
    CFufReferenceCounter *m_object;
};

class CBitMatrix {
public:
    ~CBitMatrix();

private:
    char *m_data;
};

class CNodeMarkSet {
public:
    ~CNodeMarkSet();

private:
    int m_0[3];
    char *m_data;
};

CFeatureRef::~CFeatureRef()
{
    if (m_object)
        m_object->release();
}

CGrammarNodeRef::~CGrammarNodeRef()
{
    if (m_object)
        m_object->release();
}

CFeatureStringRef::~CFeatureStringRef()
{
    if (m_object)
        m_object->release();
}

CPathRef::~CPathRef()
{
    if (m_object)
        m_object->release();
}

CPatternItemRef::~CPatternItemRef()
{
    if (m_object)
        m_object->release();
}

CPatternPart::~CPatternPart()
{
    if (m_object)
        m_object->release();
}

CPatternSource::~CPatternSource()
{
    if (m_object)
        m_object->release();
}

CNodeMarkSet::~CNodeMarkSet()
{
    if (m_data)
        delete[] m_data;
}

CFeatureResult::~CFeatureResult()
{
    if (m_object)
        m_object->release();
}

CQuotedType::~CQuotedType()
{
    if (m_object)
        m_object->release();
}

CTopType::~CTopType()
{
    if (m_object)
        m_object->release();
}

CBottomType::~CBottomType()
{
    if (m_object)
        m_object->release();
}

CInternalType::~CInternalType()
{
    if (m_object)
        m_object->release();
}

CNoneType::~CNoneType()
{
    if (m_object)
        m_object->release();
}

CNormalType::~CNormalType()
{
    if (m_object)
        m_object->release();
}

CAnyType::~CAnyType()
{
    if (m_object)
        m_object->release();
}

CBitMatrix::~CBitMatrix()
{
    if (m_data)
        delete[] m_data;
}
