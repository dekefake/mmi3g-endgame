/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CAudioNosibBase {
public:
    void call(int b, int c, int d) __asm__("FUN_0807cbe0");
};

class CAudioNosibForwarder : public CAudioNosibBase {
public:
    void forward(int b, int c, int d) __asm__("FUN_0807cc38");
};

class CAudioNosibBase_2 {
public:
    void call(int b, int c, int d) __asm__("FUN_0807cc38");
};

class CAudioNosibForwarder_2 : public CAudioNosibBase_2 {
public:
    void forward(int b, int c, int d) __asm__("FUN_0807cc50");
};

class CAudioNosibBase_3 {
public:
    void call(int b, int c, int d) __asm__("FUN_0807cc50");
};

class CAudioNosibForwarder_3 : public CAudioNosibBase_3 {
public:
    void forward(int b, int c, int d) __asm__("FUN_0807cc68");
};

class CAudioNosibBase_4 {
public:
    void call(int b, int c, int d) __asm__("FUN_085d58f8");
};

class CAudioNosibForwarder_4 : public CAudioNosibBase_4 {
public:
    void forward(int b, int c, int d) __asm__("FUN_085d70a0");
};

class CAudioNosibBase_5 {
public:
    void call(int b, int c, int d) __asm__("FUN_085d70a0");
};

class CAudioNosibForwarder_5 : public CAudioNosibBase_5 {
public:
    void forward(int b, int c, int d) __asm__("FUN_085d70b8");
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

void CAudioNosibForwarder_2::forward(int b, int c, int d)
{
    CAudioNosibBase_2::call(b, c, d);
}

void CAudioNosibForwarder_3::forward(int b, int c, int d)
{
    CAudioNosibBase_3::call(b, c, d);
}

void CAudioNosibForwarder_4::forward(int b, int c, int d)
{
    CAudioNosibBase_4::call(b, c, d);
}

void CAudioNosibForwarder_5::forward(int b, int c, int d)
{
    CAudioNosibBase_5::call(b, c, d);
}

void CAudioNosibForwarder_6::forward(int b, int c, int d)
{
    CAudioNosibBase_6::call(b, c, d);
}
