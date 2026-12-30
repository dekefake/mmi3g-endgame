/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CNavTripStartC1Ev=0x08e3a9fc _ZN18CNavTripDefinitionC1Ei=0x08e31f4c _ZN5CTripC1Ev=0x08e34a44 _ZTV5CTrip=0x09869054 */
#pragma interface

class CNavTripDefinition {
public:
    CNavTripDefinition(int capacity);

    int m_0[550];
};

class CNavTripStart {
public:
    CNavTripStart();

    int m_0;
};

class CTrip {
public:
    virtual void vf00();
    CTrip();

private:
    int m_4;
    CNavTripDefinition m_definition;
    int m_2208;
    CNavTripStart m_start;
};

CTrip::CTrip() : m_4(0), m_definition(8), m_2208(0)
{
    m_4 = 0;
    m_2208 = 1;
}
