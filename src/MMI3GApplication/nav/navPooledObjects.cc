/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBObjectRegistry {
public:
    void remove(void *object) __asm__("FUN_08076648");
};

class CNavPooledObject {
public:
    static void unregister(CNavPooledObject *object) __asm__("FUN_081b3e90");
};

class CNavPooledObject2 {
public:
    static void unregister(CNavPooledObject2 *object) __asm__("FUN_081b5364");
};

class CNavPooledObject3 {
public:
    static void unregister(CNavPooledObject3 *object) __asm__("FUN_081e6bc0");
};

class CNavPooledObject4 {
public:
    static void unregister(CNavPooledObject4 *object) __asm__("FUN_081ede68");
};

extern CHBObjectRegistry navPooledObjects __asm__("d_09a75e08");
extern CHBObjectRegistry navPooledObject2s __asm__("d_09a75e38");
extern CHBObjectRegistry navPooledObject3s __asm__("d_09a76620");
extern CHBObjectRegistry navPooledObject4s __asm__("d_09a76918");

void CNavPooledObject::unregister(CNavPooledObject *object)
{
    navPooledObjects.remove(object);
}

void CNavPooledObject2::unregister(CNavPooledObject2 *object)
{
    navPooledObject2s.remove(object);
}

void CNavPooledObject3::unregister(CNavPooledObject3 *object)
{
    navPooledObject3s.remove(object);
}

void CNavPooledObject4::unregister(CNavPooledObject4 *object)
{
    navPooledObject4s.remove(object);
}
