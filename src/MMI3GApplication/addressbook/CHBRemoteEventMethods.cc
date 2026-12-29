/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBInputStream;

class CHBRemoteEvent {
public:
    CHBInputStream &readHeader(CHBInputStream &stream) __asm__("FUN_0807613c");
    void doReadHeader(CHBInputStream &stream) __asm__("FUN_080764ee");
};

CHBInputStream &CHBRemoteEvent::readHeader(CHBInputStream &stream)
{
    doReadHeader(stream);
    return stream;
}
