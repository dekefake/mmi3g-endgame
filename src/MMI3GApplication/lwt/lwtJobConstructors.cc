/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CLwtJobBaseC2Ev=0x08f0d8fc _ZN14CISLitLocationC1Ev=0x0822c3c6 _ZN18CLwtCountryDetailsC1Ev=0x08f14e84 _ZN20CLwtSDSDataCollectorC1EP12CISLitSearchPKci=0x08f22988 _ZN24CLwtSDSDataCollectorBaseC2Ev=0x08f20780 _ZTV18CLwtCountryDetails=0x0991fa10 _ZTV20CLwtSDSDataCollector=0x09921fac */
#pragma interface

class CLwtJobBase {
public:
    CLwtJobBase();
    virtual void vf00();

    int m_4[3];
};

class CLwtSDSDataCollectorBase {
public:
    CLwtSDSDataCollectorBase();
    virtual void vf00();
};

class CISLitLocation {
public:
    CISLitLocation();
    void reset() __asm__("FUN_08cc734a");

private:
    int m_offset;
    int m_size;
};

class CISLitSearch;

class CLwtCountryDetails : public CLwtJobBase {
public:
    CLwtCountryDetails();

private:
    CISLitLocation m_location;
    char m_24[16];
    char m_40[16];
    char m_56[16];
    char m_72[16];
    char m_88[120];
    char m_208[120];
    int m_328;
};

CLwtCountryDetails::CLwtCountryDetails()
{
    m_location.reset();
    m_24[0] = 0;
    m_40[0] = 0;
    m_56[0] = 0;
    m_72[0] = 0;
    m_88[0] = 0;
    m_208[0] = 0;
    m_328 = 0;
}

class CLwtSDSDataCollector : public CLwtSDSDataCollectorBase {
public:
    CLwtSDSDataCollector(CISLitSearch *search, const char *text, int value);

private:
    CISLitSearch *m_4;
    int m_8;
    char m_12;
    int m_16[63];
    CISLitLocation m_268;
    CISLitLocation m_276;
    int m_284;
    const char *m_288;
};

CLwtSDSDataCollector::CLwtSDSDataCollector(CISLitSearch *search, const char *text, int value)
{
    m_4 = search;
    m_8 = 0;
    m_284 = value;
    m_12 = 0;
    m_288 = text;
}
