/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CPatternTypeRefC1EP12CPatternType=0x08e6688c _ZN21CPatternItemTableBaseC2ERKii=0x08e66db0 _ZN16CPatternTextBaseC2ERKi=0x08e66e38 _ZN12CPatternTextC1Ev=0x08e66ed0 _ZN17CPatternItemTableC1Ei=0x08e67b90 _ZN14SSavedLocationC1ERKiPS0_=0x08e772c0 _ZN14SSavedLocationD1Ev=0x08e772d6 _ZTV12CPatternText=0x0986deac _ZTV17CPatternItemTable=0x0986df84 */
#pragma interface

class CPatternType;

class CPatternTextBase {
public:
    CPatternTextBase(const int &);
    CPatternTextBase();
    virtual void v0();

    int m_pad[18];
};

class CPatternText : public CPatternTextBase {
public:
    CPatternText();

    int m_value;
};

class CPatternItemTableBase {
public:
    CPatternItemTableBase(const int &, int);
    CPatternItemTableBase();
    virtual void v0();

    int m_pad[11];
};

class CPatternTypeRef {
public:
    CPatternTypeRef(CPatternType *);
    CPatternTypeRef();
};

class CPatternItemTable : public CPatternItemTableBase {
public:
    CPatternItemTable(int value);

    int m_value;
    CPatternTypeRef m_patternTypeRef;
};

class CNameList {
public:
    void append(const int *) __asm__("FUN_08e5c534");
};

class SSavedLocation {
public:
    SSavedLocation(const int &, const int *);
    ~SSavedLocation();

    int m_pad[2];
};

class CSavedLocations {
public:
    void append(const SSavedLocation &) __asm__("FUN_08e77934");
};

class CISpecialData {
public:
    int m_pad[3];
    CNameList *m_nameList;
    CSavedLocations m_savedLocations;
};

void append(CISpecialData *ciSpecialData, int value) __asm__("FUN_08e77a4c");

CPatternText::CPatternText()
    : CPatternTextBase(0)
{
    m_value = 0;
}

CPatternItemTable::CPatternItemTable(int value)
    : CPatternItemTableBase(0, value), m_value(0), m_patternTypeRef(0)
{
}

void append(CISpecialData *ciSpecialData, int value)
{
    ciSpecialData->m_nameList->append(&value);
    int value2 = 0;
    int value3 = 0;
    ciSpecialData->m_savedLocations.append(SSavedLocation(value2, &value3));
}
