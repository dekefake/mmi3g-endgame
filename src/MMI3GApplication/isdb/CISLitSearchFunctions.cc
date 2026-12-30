/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
class CISLitLocation;
class CPoiQuery;

class CPoiTextBuffer {
public:
    const char *getName() __asm__("FUN_0822c3dc");
    int seek(CPoiQuery *, int, int) __asm__("FUN_0822c434");
};

class CISLitSearch {
public:
    const char *getText(CISLitLocation *isLitLocation) __asm__("FUN_08cd2ba4");

    int m_pad[1891];
    CPoiTextBuffer m_poiTextBuffer;
};

class CPoiQuery {
public:
};

class CISLitLocation : public CPoiQuery {
public:
};

const char *CISLitSearch::getText(CISLitLocation *isLitLocation)
{
    if (m_poiTextBuffer.seek(isLitLocation, 0, 0))
        return m_poiTextBuffer.getName();
    return 0;
}
