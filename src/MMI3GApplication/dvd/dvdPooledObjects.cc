/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBObjectRegistry {
public:
    void remove(void *object) __asm__("FUN_08076648");
};

class CDvdPooledObject {
public:
    static void unregister(CDvdPooledObject *object) __asm__("FUN_085e0aec");
};

extern CHBObjectRegistry dvdPooledObjects __asm__("d_09ce1dc4");

void CDvdPooledObject::unregister(CDvdPooledObject *object)
{
    dvdPooledObjects.remove(object);
}
