/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CNavConfigFile17constructGeoIndexEv=0x08f05fec */

extern const char geoIndexChannelName[] __asm__("d_0991d78c");

class CSensorChannel {
public:
    void setup(int, const char *, int, int, int, int, int, int) __asm__("FUN_08e833b0");

    int m_0[4];
};

struct SGeoIndexFlags {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

extern SGeoIndexFlags geoIndexFlags __asm__("d_09d46a44");

class CNavConfigFile {
public:
    void constructGeoIndex();

private:
    CSensorChannel m_channels[5];
    signed char m_80;
};

void CNavConfigFile::constructGeoIndex()
{
    m_80 = 0;
    geoIndexFlags.m_4 = 1;
    geoIndexFlags.m_0 = 1;
    geoIndexFlags.m_12 = 1;
    geoIndexFlags.m_8 = 1;
    m_channels[0].setup(5, geoIndexChannelName, 1, 1, 1, 0, 0, 1);
    m_channels[1].setup(5, geoIndexChannelName, 1, 1, 1, 0, 0, 1);
    m_channels[2].setup(5, geoIndexChannelName, 1, 1, 1, 0, 0, 1);
    m_channels[3].setup(5, geoIndexChannelName, 1, 1, 1, 0, 0, 1);
    m_channels[4].setup(5, geoIndexChannelName, 1, 1, 1, 0, 0, 1);
}
