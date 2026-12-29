/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPersistenceBase {
public:
    int call(int b, int c, int d) __asm__("FUN_0807e348");
};

class CPersistenceForwarder : public CPersistenceBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0807e3b0");
};

class CPersistencyFileHeader {
public:
    CPersistencyFileHeader &operator=(const CPersistencyFileHeader &header) __asm__("FUN_08518df0");
};

class CPersistenceForwarder_2 : public CPersistencyFileHeader {
public:
    CPersistencyFileHeader &forward(const CPersistencyFileHeader &header) __asm__("FUN_0851fc54");
};
int CPersistenceForwarder::forward(int b, int c, int d)
{
    return CPersistenceBase::call(b, c, d);
}

CPersistencyFileHeader &CPersistenceForwarder_2::forward(const CPersistencyFileHeader &header)
{
    return CPersistencyFileHeader::operator=(header);
}
