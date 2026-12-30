/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

class CHBDmsBaseStreamListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual int v14(int, const int *);
};

class CHBDmsBaseStreamListener2 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual int v14(int, const int *);
};

class CHBDmsBaseStreamListener3 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual int v14(int, const int *);
};

int set(CHBDmsBaseStreamListener *dmsBaseStreamListener, int value) __asm__("FUN_0832b78e");
int set2(CHBDmsBaseStreamListener2 *dmsBaseStreamListener2, int value) __asm__("FUN_0832b7c0");
int set3(CHBDmsBaseStreamListener3 *dmsBaseStreamListener3, int value) __asm__("FUN_0832b7de");

int set(CHBDmsBaseStreamListener *dmsBaseStreamListener, int value)
{
    return dmsBaseStreamListener->v14(8, &value);
}

int set2(CHBDmsBaseStreamListener2 *dmsBaseStreamListener2, int value)
{
    return dmsBaseStreamListener2->v14(4, &value);
}

int set3(CHBDmsBaseStreamListener3 *dmsBaseStreamListener3, int value)
{
    return dmsBaseStreamListener3->v14(8, &value);
}
