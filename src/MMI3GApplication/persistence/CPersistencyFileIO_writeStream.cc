/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern "C" {
int mapFirst() __asm__("FUN_08c7bdbc");
int mapNext(const void *map, int pos) __asm__("FUN_08c7bd84");
int mapValueAt(const void *map, int pos) __asm__("FUN_0851b6ec");
void streamInit(void *stream) __asm__("FUN_0807dd08");
void streamDestroy(void *stream) __asm__("FUN_0807d524");
int streamWriteEntry(void *stream, int value) __asm__("FUN_0807d6b4");
int streamAppendBuffer(void *dst, void *src) __asm__("FUN_0807d92c");
}

struct CPersistencyStream {
    int m_0;
    int m_buffer;
};

void persistencyWriteStream(const void *self, CPersistencyStream *stream) __asm__("FUN_085224ac");
void persistencyWriteStream(const void *self, CPersistencyStream *stream)
{
    int pos = mapFirst();
    int entry[6];
    streamInit(entry);
    while (pos) {
        int val = mapValueAt(self, pos);
        streamWriteEntry(entry, val);
        streamAppendBuffer(&stream->m_buffer, entry);
        pos = mapNext(self, pos);
    }
    streamDestroy(entry);
}
