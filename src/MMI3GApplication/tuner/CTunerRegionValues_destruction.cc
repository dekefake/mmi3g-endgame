/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16STunerStringOwn2D1Ev=0x08445d40 _ZN18CTunerRegionValuesD1Ev=0x08445e74 */

class STunerStringOwn2 {
public:
    ~STunerStringOwn2();

    char m_data0[16];
};

class CTunerRegionValues {
public:
    ~CTunerRegionValues();

    STunerStringOwn2 m_0;
    STunerStringOwn2 m_16;
    STunerStringOwn2 m_32;
    STunerStringOwn2 m_48;
    STunerStringOwn2 m_64;
};

CTunerRegionValues::~CTunerRegionValues()
{
}
