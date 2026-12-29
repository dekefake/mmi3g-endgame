/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c(int, int);
    void slot0(int value) __asm__("FUN_0937bfcc");
};

void update() __asm__("FUN_0937e2dc");
int update2(int, int, int) __asm__("FUN_0937e300");
int query(int value) __asm__("FUN_0937e358");
void update3() __asm__("FUN_0937e3b0");
int update4(int, int, int) __asm__("FUN_0937e3e8");
int query2(int value) __asm__("FUN_0937e440");

void SData::slot0(int value)
{
    vf1c(value, 0);
}

int query(int value)
{
    update();
    update2(value, 3, 0);
    update2(value, 3, 1);
    update2(value, 4, 2);
    update2(value, 4, 5);
    update2(value, 5, 3);
    return update2(value, 5, 4);
}

int query2(int value)
{
    update3();
    update4(value, 3, 0);
    update4(value, 3, 1);
    update4(value, 4, 2);
    update4(value, 4, 5);
    update4(value, 5, 3);
    return update4(value, 5, 4);
}
