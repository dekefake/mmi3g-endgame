/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CNavTripDefinition=0x09868ca0 _ZN22CNavTripDefinitionDataD1Ev=0x081d388c _ZN15CNavTripSegmentD1Ev=0x08e31ae4 _ZN18CNavTripDefinitionD1Ev=0x08e322b0 */

#pragma interface

class CNavTripDefinitionData {
public:
    ~CNavTripDefinitionData();

    int m_0;
};

class CNavTripSegment {
public:
    ~CNavTripSegment();

    int m_0;
};

class CNavTripDefinition {
public:
    virtual ~CNavTripDefinition();
    void clear() __asm__("FUN_08e32248");

private:
    CNavTripSegment m_4;
    int m_8[272];
    CNavTripDefinitionData m_1096;
};

CNavTripDefinition::~CNavTripDefinition()
{
    clear();
}
