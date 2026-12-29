/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class Attribute244 {
public:
    int construct(int b, int c, int d) __asm__("FUN_08560c58");
};

class CDsiForwarder : public Attribute244 {
public:
    int forward(int b, int c, int d) __asm__("FUN_09056a64");
};

class CNaviContainer {
public:
    int construct(int b, int c, int d) __asm__("FUN_085cfef0");
};

class CDsiForwarder_2 : public CNaviContainer {
public:
    int forward(int b, int c, int d) __asm__("FUN_09056b08");
};

class CDsiForwarder_3 : public CNaviContainer {
public:
    int forward(int b, int c, int d) __asm__("FUN_09056b1c");
};
int CDsiForwarder::forward(int b, int c, int d)
{
    return Attribute244::construct(b, c, d);
}

int CDsiForwarder_2::forward(int b, int c, int d)
{
    return CNaviContainer::construct(b, c, d);
}

int CDsiForwarder_3::forward(int b, int c, int d)
{
    return CNaviContainer::construct(b, c, d);
}
