/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CatalogValueP;

class CHBReportData {
public:
    CHBReportData &operator=(const CHBReportData &other) __asm__("FUN_08086194");

    int m_0;
};

class CNavLocationDescriptor {
public:
    CNavLocationDescriptor &operator=(const CatalogValueP &other) __asm__("FUN_085655c4");

    int m_0[26];
};

class CatalogValueP : public CNavLocationDescriptor {
public:
    CatalogValueP &operator=(const CatalogValueP &other) __asm__("FUN_0870cffc");

private:
    CHBReportData m_104;
};

CatalogValueP &CatalogValueP::operator=(const CatalogValueP &other)
{
    CNavLocationDescriptor::operator=(other);
    m_104 = other.m_104;
    return *this;
}
