/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CLaneWidgetData;
class CLaneWidgetImage;
class CLimLocation;
class CLimLocationPart;
class CUbxNavSatellites;
class CUbxSatellite;
class CUbxSatelliteMessage;

class CLaneWidgetImage {
public:
    void release() __asm__("FUN_08289b40");

    int m_0;
};

class CLaneWidgetData {
public:
    void setImage(const CLaneWidgetImage &image) __asm__("FUN_08289b54");

    int m_0[11];
    CLaneWidgetImage m_44;
};

class CLimLocationPart {
public:
    virtual int type();
};

class CLimLocation {
public:
    int partType() __asm__("FUN_08f09c38");
    CLimLocationPart &part() { return m_268; }

    int m_0[67];
    CLimLocationPart m_268;
};

class CUbxNavSatellites {
public:
    short pseudoRange(int index) const __asm__("FUN_08e790b4");

    int m_0;
    CUbxSatelliteMessage *m_4;
};

class CUbxSatellite {
public:
    char m_0[6];
    char m_6[6];
};

class CUbxSatelliteMessage {
public:
    char m_0[8];
    CUbxSatellite m_8[1];
};

int readShort(const char *) __asm__("FUN_08e7d1c0");

void CLaneWidgetData::setImage(const CLaneWidgetImage &image)
{
    m_44.release();
    m_44 = image;
}

short CUbxNavSatellites::pseudoRange(int index) const
{
    return readShort(m_4->m_8[index].m_6);
}

int CLimLocation::partType()
{
    return part().type();
}
