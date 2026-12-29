/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBObject;

class CHBMOSTClient {
public:
    static CHBMOSTClient *cast(CHBObject *object, const int &type) __asm__("FUN_080604b4");
};

class CHBObject {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual CHBMOSTClient *v2(const int &type) = 0;
};

CHBMOSTClient *CHBMOSTClient::cast(CHBObject *object, const int &type)
{
    return object->v2(type);
}
