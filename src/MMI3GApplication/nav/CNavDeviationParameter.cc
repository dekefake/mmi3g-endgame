/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBInputStream;

class CNavContainer {
public:
    int read(CHBInputStream &stream) __asm__("FUN_08e3efec");
};

class CNavDeviationParameter : public CNavContainer {
public:
    int readFromStream(CHBInputStream &stream) __asm__("FUN_08e3e890");
};

int CNavDeviationParameter::readFromStream(CHBInputStream &stream)
{
    return read(stream);
}
