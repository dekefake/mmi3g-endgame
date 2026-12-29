/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15CTunerItem6DataC1Ev=0x0834b9d4 _ZN12STunerEntry2C1ERKiRK15CTunerItem6Data=0x0834ba30 _ZN12STunerEntry2D1Ev=0x0834ba60 */

class CTunerItem6Data {
public:
    CTunerItem6Data();
    ~CTunerItem6Data() {}

private:
    int m_data[2];
};

struct STunerEntry2 {
    STunerEntry2(const int &key, const CTunerItem6Data &data);
    ~STunerEntry2();

    int m_key;
    CTunerItem6Data m_data;
};

class CTunerItem6Map {
public:
    int find(const int &key) const __asm__("FUN_0834c1e8");

private:
    int indexOf(const STunerEntry2 &entry) const __asm__("FUN_0834c190");
};

int CTunerItem6Map::find(const int &key) const
{
    return indexOf(STunerEntry2(key, CTunerItem6Data()));
}

struct STunerRegion;

class CTunerRegionMap {
public:
    int find(const int &key) const __asm__("FUN_0834c3c0");
    const STunerRegion &valueAt(int index) const __asm__("FUN_0834c048");
};

class CGAMFMTunerConfig {
public:
    const STunerRegion &getRegion(const int &region) const __asm__("FUN_0834c428");

private:
    int m_0[78];
    CTunerRegionMap m_regions;
};

const STunerRegion &CGAMFMTunerConfig::getRegion(const int &region) const
{
    int key = region;
    return m_regions.valueAt(m_regions.find(key));
}
