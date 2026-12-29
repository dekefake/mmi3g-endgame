/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CPatTypeRefC1EP8CPatType=0x08e60a28 _ZN7CSetRefC1EP9CCsetType=0x08e6ab78 */
class CCsetType;
class CPatType;
class CPatTypeRef;
class CReferenceCount;
class CSetRef;

class CReferenceCount {
public:
    void addRef() { m_4++; }

    int m_0;
    int m_4;
};

class CCsetType {
public:
    int m_0;
    CReferenceCount m_4;
};

class CPatType {
public:
    int m_0;
    CReferenceCount m_4;
};

class CPatTypeRef {
public:
    CPatTypeRef(CPatType *patType);

    CPatType *m_0;
};

class CSetRef {
public:
    CSetRef(CCsetType *csetType);

    CCsetType *m_0;
};

CPatTypeRef::CPatTypeRef(CPatType *patType)
{
    m_0 = patType;
    if (patType)
        patType->m_4.addRef();
}

CSetRef::CSetRef(CCsetType *csetType)
{
    m_0 = csetType;
    if (csetType)
        csetType->m_4.addRef();
}
