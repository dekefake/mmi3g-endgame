/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CDirectoryPair;
class CDirectoryPairData;
class CDirectoryPairMember;

class CDirectoryPairMember {
public:
    int doIsEqual(void *) __asm__("FUN_09077e78");

    int m_0;
};

class CDirectoryPair {
public:
    bool isEqual(CDirectoryPairData *directoryPairData) __asm__("FUN_09077ea4");

    unsigned short m_0;
    char m_2[2];
    CDirectoryPairMember m_4;
};

class CDirectoryPairData {
public:
    unsigned short m_0;
    char m_2[2];
    int m_4;
};

bool CDirectoryPair::isEqual(CDirectoryPairData *directoryPairData)
{
    return m_0 == directoryPairData->m_0 && m_4.doIsEqual(&directoryPairData->m_4);
}
