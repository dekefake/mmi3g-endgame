/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGNavMetaDataStream {
public:
    int m_0;
};

class CGNavMetaData {
public:
    int m_0;
    CGNavMetaDataStream m_4;
};

class CGNavMetaDataMap {
public:
    CGNavMetaData &operator[](int index) const __asm__("FUN_081537bc");
    const CGNavMetaDataStream &valueAt(int index) const __asm__("FUN_081537f4");
};

const CGNavMetaDataStream &CGNavMetaDataMap::valueAt(int index) const
{
    return operator[](index).m_4;
}
