/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CPersistenceNosibBase {
public:
    void call(int b, int c, int d) __asm__("FUN_0851b0fc");
};

class CPersistenceNosibForwarder : public CPersistenceNosibBase {
public:
    void forward(int b, int c, int d) __asm__("FUN_0851b124");
};

class CPersistenceNosibAllocBase {
public:
    void release(int b, int c, int d) __asm__("FUN_0807e414");
};

class CPersistenceNosibForwarder_2 : public CPersistenceNosibAllocBase {
public:
    void forward(int b, int c, int d) __asm__("FUN_0851fbb4");
};
void CPersistenceNosibForwarder::forward(int b, int c, int d)
{
    CPersistenceNosibBase::call(b, c, d);
}

void CPersistenceNosibForwarder_2::forward(int b, int c, int d)
{
    CPersistenceNosibAllocBase::release(b, c, d);
}
