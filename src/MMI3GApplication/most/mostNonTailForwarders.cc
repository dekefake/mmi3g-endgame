/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CTunerSessionListBase {
public:
    void destroy(int b, int c, int d) __asm__("FUN_0808b204");
};

class CMostNosibForwarder : public CTunerSessionListBase {
public:
    void forward(int b, int c, int d) __asm__("FUN_0808c1ec");
};

class CMostNosibBase_2 {
public:
    void call(int b, int c, int d) __asm__("FUN_08744a50");
};

class CMostNosibForwarder_3 : public CMostNosibBase_2 {
public:
    void forward(int b, int c, int d) __asm__("FUN_08744c80");
};

class CMostNosibBase_3 {
public:
    void call(int b, int c, int d) __asm__("FUN_08744c80");
};

class CMostNosibForwarder_4 : public CMostNosibBase_3 {
public:
    void forward(int b, int c, int d) __asm__("FUN_08744cb0");
};

class CDTCPJobList {
public:
    void destroy(int b, int c, int d) __asm__("FUN_0805f374");
};

class CMostNosibForwarder_5 : public CDTCPJobList {
public:
    void forward(int b, int c, int d) __asm__("FUN_08c59008");
};

class CMostNosibBase_8 {
public:
    void call(int b, int c, int d) __asm__("FUN_090469f4");
};

class CMostNosibForwarder_10 : public CMostNosibBase_8 {
public:
    void forward(int b, int c, int d) __asm__("FUN_0904701c");
};
void CMostNosibForwarder::forward(int b, int c, int d)
{
    CTunerSessionListBase::destroy(b, c, d);
}

void CMostNosibForwarder_3::forward(int b, int c, int d)
{
    CMostNosibBase_2::call(b, c, d);
}

void CMostNosibForwarder_4::forward(int b, int c, int d)
{
    CMostNosibBase_3::call(b, c, d);
}

void CMostNosibForwarder_5::forward(int b, int c, int d)
{
    CDTCPJobList::destroy(b, c, d);
}

void CMostNosibForwarder_10::forward(int b, int c, int d)
{
    CMostNosibBase_8::call(b, c, d);
}
