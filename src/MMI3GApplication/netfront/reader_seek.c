/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

int streamSeek(int offset, int size, void *stream) __asm__("FUN_08a62294");
int readerSeek(void *reader, int offset, int size) __asm__("FUN_08a74b54");

int readerSeek(void *reader, int offset, int size)
{
    int result = streamSeek(offset, size, reader) == 0;
    result--;
    return result;
}
