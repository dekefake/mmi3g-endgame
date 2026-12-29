/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CISLitDatabaseIterator;
class CISLitSearchPool;
class CLwtTryBestMatchPlus;

class CLwtTryBestMatchPlus {
public:
    int isUtf8Interface() __asm__("FUN_08f102f4");
    int isUtf8Database() __asm__("FUN_08f10310");

    int m_0[2];
    CISLitSearchPool *m_8;
};

class CISLitSearchPool {
public:
    int getLowestValue(CISLitDatabaseIterator *iterator) __asm__("FUN_08cccc48");
};

int xacTextEncoding() __asm__("FUN_08277b88");

int CLwtTryBestMatchPlus::isUtf8Interface()
{
    return xacTextEncoding() == 4;
}

int CLwtTryBestMatchPlus::isUtf8Database()
{
    return ((unsigned)m_8->getLowestValue(0) >> 28) & 1;
}
