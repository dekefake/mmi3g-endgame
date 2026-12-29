/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CManPointFinder;
class CNavCharacterSetsFufObject;
class CNavCharacterSetsFufObjectType;
class CNavMessageHandlers;
class SNavDatabase;

class CManPointFinder {
public:
    int finish() __asm__("FUN_0829439c");

    int m_0[138];
    int m_552;
};

class CNavCharacterSetsFufObjectType {
public:
};

class CNavCharacterSetsFufObject {
public:
    CNavCharacterSetsFufObject *vf08(CNavCharacterSetsFufObjectType *data) __asm__("FUN_08e3f7f8");
};

class SNavDatabase {
public:
    int m_0;
    int m_4;
};

class CNavMessageHandlers {
public:
    int value() __asm__("FUN_08ea3de0");
};

extern SNavDatabase *navDatabase __asm__("d_09a5be94");
extern short isXacLoaded __asm__("d_09a5bea4");
extern CNavCharacterSetsFufObjectType objectType __asm__("d_09a6b5e4");
extern CNavCharacterSetsFufObjectType streamObjectType __asm__("d_09d11128");

int CManPointFinder::finish()
{
    return m_552 == 1;
}

CNavCharacterSetsFufObject *CNavCharacterSetsFufObject::vf08(CNavCharacterSetsFufObjectType *data)
{
    CNavCharacterSetsFufObject *result = 0;
    if (data == &streamObjectType) {
        result = this;
    } else if (data == &objectType) {
        result = this;
    }
    return result;
}

int CNavMessageHandlers::value()
{
    return !isXacLoaded ? -1 : navDatabase->m_4;
}
