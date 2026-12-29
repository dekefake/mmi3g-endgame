/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN14SG3DTextureKeyC1ERK9SG3DPointP20CPersistenceIntArray=0x092fa978 _ZN20CPersistenceIntArrayC1ERKS_=0x0831b288 _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN5SDataC1Ev=0x09301398 */
class SG3DPoint;

class CPersistenceIntArray {
public:
    CPersistenceIntArray();
    CPersistenceIntArray(const CPersistenceIntArray &other);

    char m_data[4];
};

class SG3DTextureKey {
public:
    SG3DTextureKey(const SG3DPoint &object, CPersistenceIntArray *persistenceIntArray);

    int m_0;
    int m_4;
    CPersistenceIntArray m_8;
};

class SData {
public:
    SData();

    int m_0;
    int m_4;
    CPersistenceIntArray m_8;
};

class SG3DPoint {
public:
    int m_0;
    int m_4;
};

SG3DTextureKey::SG3DTextureKey(const SG3DPoint &object, CPersistenceIntArray *persistenceIntArray)
    : m_0(object.m_0), m_4(object.m_4), m_8(*persistenceIntArray)
{
}

SData::SData()
    : m_0(0), m_4(0)
{
}
