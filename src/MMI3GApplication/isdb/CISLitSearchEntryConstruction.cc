/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */
/* asmtree-syms: _ZN14CISLitLocationC1Ev=0x0822c3c6 _ZN17CLwtPoiSearchAreaC1Ev=0x08301d74 _ZN17CISLitSearchEntryC1Ev=0x08cd1548 */

class CISLitLocation {
public:
    CISLitLocation();

    int m_0;
};

class CLwtPoiSearchArea {
public:
    CLwtPoiSearchArea();

    int m_0;
};

class CISLitSearchEntry {
public:
    CISLitSearchEntry();
    void reset() __asm__("FUN_08cd14a0");

private:
    int m_0[35];
    CISLitLocation m_140;
    int m_144;
    CISLitLocation m_148;
    int m_152;
    CISLitLocation m_156;
    int m_160;
    CISLitLocation m_164;
    int m_168;
    CISLitLocation m_172;
    int m_176[11];
    CLwtPoiSearchArea m_220;
};

CISLitSearchEntry::CISLitSearchEntry()
{
    reset();
}
