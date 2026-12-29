/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z8hbMemsetPvij=0x0804b7cc _ZN12CAddressListC1Ev=0x0820e580 _ZN12CManeuverWayC1Ev=0x08227294 _ZN14CNavCoordinateC1Ev=0x0820827c _ZN20CVicinityDescriptionC1Ev=0x0820e5f0 _ZN8CWaySignC1ERK13CWayFlagEntry=0x08229752 */
void hbMemset(void *data, int value, unsigned size);

class CNavCoordinate {
public:
    CNavCoordinate();

private:
    int m_0[3];
};

struct CWayFlagEntry {
    int m_0[14];
};

struct SVicinityWay {
    SVicinityWay() { reset(); }
    void reset() { hbMemset(this, 0, sizeof(*this)); }

    int m_0[3];
    CWayFlagEntry m_flags;
};

class CWaySign {
public:
    CWaySign(const CWayFlagEntry &flags);

private:
    int m_0;
};

class CManeuverWay {
public:
    CManeuverWay();

private:
    int m_0[12];
};

class CAddressList {
public:
    CAddressList();

private:
    int m_0[97];
};

class CVicinityDescription {
public:
    CVicinityDescription();

private:
    CNavCoordinate m_position;
    SVicinityWay m_way;
    CWaySign m_sign;
    int m_84;
    CManeuverWay m_maneuver;
    CAddressList m_addresses;
    int m_524;
};

CVicinityDescription::CVicinityDescription() : m_sign(m_way.m_flags), m_84(0), m_524(0)
{
    m_way.reset();
}
