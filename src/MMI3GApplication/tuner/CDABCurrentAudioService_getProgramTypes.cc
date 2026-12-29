/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CDABTunerPresCtrl.h"

class CDabParameter {
public:
    virtual void v0(), v1(), v2(), v3(), v4(), v5(), v6(), v7(), v8(), v9();
    virtual void v10(), v11(), v12(), v13(), v14(), v15(), v16(), v17(), v18(), v19();
    virtual void v20(), v21();
    virtual const CHBByteStream &stream();
};

CDabParameter *serviceParameter(CDABAttribute *service, int index, int position) __asm__("FUN_08c5e1f0");
const CHBByteStream &emptyStream() __asm__("FUN_08c7d244");

const CHBByteStream &CDABCurrentAudioService::getProgramTypes(int i)
{
    CDabParameter *types = serviceParameter(this, i, 9);
    if (!types)
        return emptyStream();
    return types->stream();
}
