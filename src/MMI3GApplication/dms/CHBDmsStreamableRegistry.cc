/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
#include "CHBDmsBaseStream.h"

class CHBDmsStreamableType {
public:
    static CHBDmsStreamableType *find(unsigned typeId) __asm__("FUN_083342c8");
    void write(CHBDmsOutputStream *stream, const CHBDmsStreamable *object) __asm__("FUN_083342ae");

    int m_0;
    unsigned m_id;
};

int writeStreamable(CHBDmsOutputStream *stream, const CHBDmsStreamable *object)
{
    int ok = 0;
    if (object) {
        CHBDmsStreamableType *type = CHBDmsStreamableType::find(object->typeId());
        if (type) {
            ok = stream->write(type->m_id);
            type->write(stream, object);
        }
    }
    return ok;
}
