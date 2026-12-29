/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CScoutWayStream;

class CScoutWayStream {
public:
    static void skipAll(CScoutWayStream *stream, int first) __asm__("FUN_082498bc");
    static CScoutWayStream *next(CScoutWayStream *stream, int first) __asm__("FUN_082496e8");
};

void CScoutWayStream::skipAll(CScoutWayStream *stream, int first)
{
    stream = next(stream, first);
    while (stream)
        stream = next(stream, 1);
}
