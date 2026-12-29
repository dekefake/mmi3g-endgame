/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDTCPPersistentData;

class CPersistentData {
public:
    CPersistentData &operator=(const CDTCPPersistentData &other) __asm__("FUN_0836bf20");

    int m_0[6];
};

class CHBByteBuffer {
public:
    CHBByteBuffer &operator=(const CHBByteBuffer &other) __asm__("FUN_0807d6b4");

    int m_0;
};

class CDTCPPersistentData : public CPersistentData {
public:
    CDTCPPersistentData &operator=(const CDTCPPersistentData &data) __asm__("FUN_08441ee4");

private:
    CHBByteBuffer m_24;
    int m_28[5];
    CHBByteBuffer m_48;
    int m_52[5];
    CHBByteBuffer m_72;
};

CDTCPPersistentData &CDTCPPersistentData::operator=(const CDTCPPersistentData &data)
{
    CPersistentData::operator=(data);
    m_24 = data.m_24;
    m_48 = data.m_48;
    m_72 = data.m_72;
    return *this;
}
