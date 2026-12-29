/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBObjectRegistry {
public:
    void add(void *object) __asm__("FUN_080765f8");
};

class CKeypanelPooledObject {
public:
    static void enroll(CKeypanelPooledObject *object) __asm__("FUN_085fd744");
};

extern CHBObjectRegistry keypanelPooledObjects __asm__("d_09ce2d70");

void CKeypanelPooledObject::enroll(CKeypanelPooledObject *object)
{
    keypanelPooledObjects.add(object);
}
