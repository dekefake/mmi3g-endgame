/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CSNCNavSpeechOutputProxy10newRequestEi=0x081ce594 _ZN24CSNCNavSpeechOutputProxy8request4Ev=0x081ce70c */
#include "CHBRequestProxy.h"

class CSNCNavSpeechOutputProxy : public CHBRequestProxy {
public:
    void request4();

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSNCNavSpeechOutputProxy::request4()
{
    post(newRequest(4));
}
