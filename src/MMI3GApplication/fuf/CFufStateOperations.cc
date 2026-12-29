/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CCsetType;
class CCsetTypeMember;
class CCsetTypeType;
class CPatType;
class CPatTypeMember;
class CPatTypeType;

class CCsetTypeMember {
public:
    CCsetType *doUpdate(CCsetTypeType *) __asm__("FUN_08e739a0");

    int m_0;
};

class CCsetType {
public:
    CCsetType *vf08(CCsetTypeType *csetTypeType) __asm__("FUN_08e6ab34");
    CCsetType *doUpdate(CCsetTypeType *) __asm__("FUN_08e77b20");

    int m_0;
    CCsetTypeMember m_4;
};

class CCsetTypeType {
public:
};

class CPatTypeMember {
public:
    CPatType *doUpdate(CPatTypeType *) __asm__("FUN_08e739a0");

    int m_0;
};

class CPatType {
public:
    CPatType *vf08(CPatTypeType *patTypeType) __asm__("FUN_08e66848");
    CPatType *doUpdate(CPatTypeType *) __asm__("FUN_08e77b20");

    int m_0;
    CPatTypeMember m_4;
};

class CPatTypeType {
public:
};

extern CCsetTypeType s_csetTypeValue __asm__("d_09d114f8");
extern CPatTypeType s_patTypeValue __asm__("d_09d114a8");

CPatType *CPatType::vf08(CPatTypeType *patTypeType)
{
    if (patTypeType == &s_patTypeValue)
        return this;
    CPatType *result = doUpdate(patTypeType);
    if (!result)
        result = m_4.doUpdate(patTypeType);
    return result;
}

CCsetType *CCsetType::vf08(CCsetTypeType *csetTypeType)
{
    if (csetTypeType == &s_csetTypeValue)
        return this;
    CCsetType *result = doUpdate(csetTypeType);
    if (!result)
        result = m_4.doUpdate(csetTypeType);
    return result;
}
