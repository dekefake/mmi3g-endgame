/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
struct SXacGlobals;
struct SStreetName;

SXacGlobals *xacInitLibrary() __asm__("FUN_0827ce48");
int xacGetVectorKinds(unsigned char *kinds) __asm__("FUN_08272798");
const char *plainText(const SStreetName *name) __asm__("FUN_08289e2c");
int readName(int id, const char *text, int size) __asm__("FUN_08279acc");
unsigned char vectorKinds() __asm__("FUN_082c292c");

enum { NAME_SIZE = 224 };

class CXacAccess {
public:
    int open() __asm__("FUN_082c28d0");
    int readStreetName(int id, const SStreetName *name) __asm__("FUN_082c2ae0");
    int readPlaceName(int id, const SStreetName *name) __asm__("FUN_082c2b14");

private:
    int m_0;
    int m_isOpen;
};

int CXacAccess::open()
{
    if (!xacInitLibrary())
        return 0;
    m_isOpen = 1;
    return 1;
}

unsigned char vectorKinds()
{
    unsigned char kinds;
    if (xacGetVectorKinds(&kinds))
        return 0;
    return kinds;
}

int CXacAccess::readStreetName(int id, const SStreetName *name)
{
    return readName(id, plainText(name), NAME_SIZE) == 0;
}

int CXacAccess::readPlaceName(int id, const SStreetName *name)
{
    return readName(id, plainText(name), NAME_SIZE) == 0;
}
