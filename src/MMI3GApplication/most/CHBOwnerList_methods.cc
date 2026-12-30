/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class CHBOwnerList {
public:
    void doVf0c() __asm__("FUN_085566f0");
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual int vf0c();
};

SData *mostConfiguration(CHBOwnerList *) __asm__("FUN_0855666c");

void CHBOwnerList::doVf0c()
{
    SData *data = mostConfiguration(this);
    data->vf0c();
}
