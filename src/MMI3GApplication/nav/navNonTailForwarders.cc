/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class S08159a18 {
public:
    void destroy(int b, int c, int d) __asm__("FUN_08153f00");
};

class CNavNosibForwarder : public S08159a18 {
public:
    void forward(int b, int c, int d) __asm__("FUN_08153f58");
};

class CNavNosibBase_3 {
public:
    void call(int b, int c, int d) __asm__("FUN_0861dbac");
};

class CNavNosibForwarder_7 : public CNavNosibBase_3 {
public:
    void forward(int b, int c, int d) __asm__("FUN_0861dc14");
};

class CSNavDialogueCurrentLDData3 {
public:
    void destroy(int b, int c, int d) __asm__("FUN_08db703e");
};

class CNavNosibForwarder_8 : public CSNavDialogueCurrentLDData3 {
public:
    void forward(int b, int c, int d) __asm__("FUN_08db70d0");
};

class CNavNosibForwarder_27 : public CSNavDialogueCurrentLDData3 {
public:
    void forward(int b, int c, int d) __asm__("FUN_08dbf000");
};

void CNavNosibForwarder::forward(int b, int c, int d)
{
    S08159a18::destroy(b, c, d);
}

void CNavNosibForwarder_7::forward(int b, int c, int d)
{
    CNavNosibBase_3::call(b, c, d);
}

void CNavNosibForwarder_8::forward(int b, int c, int d)
{
    CSNavDialogueCurrentLDData3::destroy(b, c, d);
}

void CNavNosibForwarder_27::forward(int b, int c, int d)
{
    CSNavDialogueCurrentLDData3::destroy(b, c, d);
}
