/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CAudioNosibBase {
public:
    void call(int b, int c, int d) __asm__("FUN_0807cbe0");
};

class CAudioNosibForwarder : public CAudioNosibBase {
public:
    void forward(int b, int c, int d) __asm__("FUN_0807cc38");
};

class CAudioNosibBase_6 {
public:
    void call(int b, int c, int d) __asm__("FUN_085d5950");
};

class CAudioNosibForwarder_6 : public CAudioNosibBase_6 {
public:
    void forward(int b, int c, int d) __asm__("FUN_085d70d0");
};
void CAudioNosibForwarder::forward(int b, int c, int d)
{
    CAudioNosibBase::call(b, c, d);
}

void CAudioNosibForwarder_6::forward(int b, int c, int d)
{
    CAudioNosibBase_6::call(b, c, d);
}
