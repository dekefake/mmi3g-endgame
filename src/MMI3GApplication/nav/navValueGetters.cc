/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CSyncSourceMapC1ERKS_=0x081c4e1c _ZN11CGSegmentIdC1ERKS_=0x081b034c _ZN12CNavLocationC1ERKS_=0x08343194 _ZN13CGNavPositionC1ERKS_=0x08d65b88 _ZN17CInterfaceVersionC1ERKS_=0x08084d7e */
class CSyncSourceMap {
public:
    CSyncSourceMap(const CSyncSourceMap &other);

    int m_0[4];
};

class CNavEntry {
public:
    CSyncSourceMap syncSourceMap() const __asm__("FUN_081cbcc8");

    int m_0[4];
    CSyncSourceMap m_syncSourceMap;
};

class CGSegmentId {
public:
    CGSegmentId(const CGSegmentId &other);

    int m_0[4];
};

class CNavEntry2 {
public:
    CGSegmentId segmentId() const __asm__("FUN_08d660fc");

    int m_0[2];
    CGSegmentId m_segmentId;
};

class CNavLocation {
public:
    CNavLocation(const CNavLocation &other);

    int m_0[4];
};

class CGNavDevDetailGet {
public:
    CNavLocation navLocation() const __asm__("FUN_08d8e6d0");

    int m_0[11];
    CNavLocation m_navLocation;
};

class CGNavDevTransformGet {
public:
    CNavLocation navLocation() const __asm__("FUN_08da4730");

    int m_0[11];
    CNavLocation m_navLocation;
};

class CGNavPosition {
public:
    CGNavPosition(const CGNavPosition &other);

    int m_0[4];
};

class CNavEntry3 {
public:
    CGNavPosition navPosition() const __asm__("FUN_08da5340");

    int m_0[25];
    CGNavPosition m_navPosition;
};

class CNavEntry4 {
public:
    CNavLocation navLocation() const __asm__("FUN_08da7d68");

    int m_0[27];
    CNavLocation m_navLocation;
};

class CNavEntry5 {
public:
    CNavLocation navLocation() const __asm__("FUN_08da7dbc");

    int m_0[19];
    CNavLocation m_navLocation;
};

class CInterfaceVersion {
public:
    CInterfaceVersion(const CInterfaceVersion &other);

    short m_0[8];
};

class CNavEntry6 {
public:
    CInterfaceVersion interfaceVersion() const __asm__("FUN_08e5b904");

    int m_0[1];
    char m_4[2];
    CInterfaceVersion m_interfaceVersion;
};

class CNavEntry7 {
public:
    CInterfaceVersion interfaceVersion() const __asm__("FUN_08e5b928");

    int m_0[3];
    CInterfaceVersion m_interfaceVersion;
};

CSyncSourceMap CNavEntry::syncSourceMap() const
{
    return m_syncSourceMap;
}

CGSegmentId CNavEntry2::segmentId() const
{
    return m_segmentId;
}

CNavLocation CGNavDevDetailGet::navLocation() const
{
    return m_navLocation;
}

CNavLocation CGNavDevTransformGet::navLocation() const
{
    return m_navLocation;
}

CGNavPosition CNavEntry3::navPosition() const
{
    return m_navPosition;
}

CNavLocation CNavEntry4::navLocation() const
{
    return m_navLocation;
}

CNavLocation CNavEntry5::navLocation() const
{
    return m_navLocation;
}

CInterfaceVersion CNavEntry6::interfaceVersion() const
{
    return m_interfaceVersion;
}

CInterfaceVersion CNavEntry7::interfaceVersion() const
{
    return m_interfaceVersion;
}
