/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CHBMutex {
public:
    void destroy(int b, int c, int d) __asm__("FUN_08081b8c");
};

class CBrowserNosibForwarder : public CHBMutex {
public:
    void forward(int b, int c, int d) __asm__("FUN_083a786c");
};

class CBrowserNosibForwarder_2 : public CHBMutex {
public:
    void forward(int b, int c, int d) __asm__("FUN_083a7b70");
};
void CBrowserNosibForwarder::forward(int b, int c, int d)
{
    CHBMutex::destroy(b, c, d);
}

void CBrowserNosibForwarder_2::forward(int b, int c, int d)
{
    CHBMutex::destroy(b, c, d);
}
