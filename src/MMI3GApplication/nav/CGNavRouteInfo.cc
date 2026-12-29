/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBByteStream.h"
#include "CHBString.h"

extern const char metaDataPrefix[] __asm__("s_0948af6c");
extern const char metaDataFormat[] __asm__("s_0948af88");
extern const char metaDataSuffix[] __asm__("s_0948afbc");
extern const char routeInfoPrefix[] __asm__("s_0948afc0");
extern const char idFormat[] __asm__("s_0948afd0");
extern const char visibleFormat[] __asm__("s_0948afdc");
extern const char titleFormat[] __asm__("s_0948afec");
extern const char iconFormat[] __asm__("s_0948aff8");
extern const char destinationCountFormat[] __asm__("s_0948b008");
extern const char poiFormat[] __asm__("s_0948b018");
extern const char memoryFormat[] __asm__("s_0948b024");
extern const char trailFormat[] __asm__("s_0948b030");
extern const char routeInfoSuffix[] __asm__("s_0948b040");

CHBInputStream &operator>>(CHBInputStream &stream, CHBString &text) __asm__("FUN_0807809c");

class CGNavRouteMemoryRIdMDValue {
public:
    CHBString toString() __asm__("FUN_08339570");

private:
    int m_routeId;
    int m_metaDataKey;
    CHBInputStream m_metaDataValue;
};

class CGNavRouteInfo {
public:
    CHBString toString() const __asm__("FUN_083396b8");

private:
    unsigned m_id;
    CHBString m_title;
    int m_iconId;
    unsigned m_destinationCount;
    int m_isPoi;
    int m_isMemory;
    int m_isTrail;
    int m_28[4];
    int m_isVisible;
};

CHBString CGNavRouteMemoryRIdMDValue::toString()
{
    CHBString prefix(metaDataPrefix);
    CHBString keys;
    keys.format(metaDataFormat, m_routeId, m_metaDataKey);
    CHBString value;
    m_metaDataValue >> value;
    CHBString suffix(metaDataSuffix);
    return prefix + keys + value + suffix;
}

CHBString CGNavRouteInfo::toString() const
{
    CHBString part;
    CHBString text(routeInfoPrefix);
    part.format(idFormat, m_id);
    text.append(part);
    part.format(visibleFormat, m_isVisible);
    text.append(part);
    part.format(titleFormat, m_title.c_str());
    text.append(part);
    part.format(iconFormat, m_iconId);
    text.append(part);
    part.format(destinationCountFormat, m_destinationCount);
    text.append(part);
    part.format(poiFormat, m_isPoi);
    text.append(part);
    part.format(memoryFormat, m_isMemory);
    text.append(part);
    part.format(trailFormat, m_isTrail);
    text.append(part);
    text.append(CHBString(routeInfoSuffix));
    return text;
}
