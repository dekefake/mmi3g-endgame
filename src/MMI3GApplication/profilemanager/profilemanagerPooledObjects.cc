/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBObjectRegistry {
public:
    void add(void *object) __asm__("FUN_080765f8");
};

class CProfilemanagerPooledObject {
public:
    static void enroll(CProfilemanagerPooledObject *object) __asm__("FUN_08305fb0");
};

extern CHBObjectRegistry profilemanagerPooledObjects __asm__("d_09cd8bf0");

void CProfilemanagerPooledObject::enroll(CProfilemanagerPooledObject *object)
{
    profilemanagerPooledObjects.add(object);
}
