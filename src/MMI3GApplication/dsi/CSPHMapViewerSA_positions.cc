/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: .LC0=0x099869b8 */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

class CDSILock;

extern CDSILock enumLock __asm__("d_09cf5e04");
int lockStatus(CDSILock *lock) __asm__("FUN_086fb6d4");

class CDSIStream {
public:
    int readInt() __asm__("FUN_086ffbb4");
    void writeInt(int value) __asm__("FUN_0870018c");
};

struct ScreenPosition {
    int m_x;
    int m_y;
};

struct CarPosition {
    int m_x;
    int m_y;
};

struct MapPosition {
    int m_x;
    int m_y;
};

int readPosition(CDSIStream *stream, ScreenPosition &value) __asm__("FUN_0905507c");
int writePosition(CDSIStream *stream, const CarPosition &value) __asm__("FUN_090550ec");
int readPosition(CDSIStream *stream, MapPosition &value) __asm__("FUN_0905526c");
int writePosition(CDSIStream *stream, const MapPosition &value) __asm__("FUN_090552dc");

int readPosition(CDSIStream *stream, ScreenPosition &value)
{
    if (stream == 0)
        hbAssertFailed(1039, "CSPHMapViewerSA.cpp");
    int x = stream->readInt();
    int status = lockStatus(&enumLock);
    if (status != -1)
        return status;
    value.m_x = x;
    int y = stream->readInt();
    status = lockStatus(&enumLock);
    if (status != -1)
        return status;
    value.m_y = y;
    return status;
}

int writePosition(CDSIStream *stream, const CarPosition &value)
{
    if (stream == 0)
        hbAssertFailed(1064, "CSPHMapViewerSA.cpp");
    stream->writeInt(value.m_x);
    int status = lockStatus(&enumLock);
    if (status != -1)
        return status;
    stream->writeInt(value.m_y);
    return lockStatus(&enumLock);
}

int readPosition(CDSIStream *stream, MapPosition &value)
{
    if (stream == 0)
        hbAssertFailed(1173, "CSPHMapViewerSA.cpp");
    int x = stream->readInt();
    int status = lockStatus(&enumLock);
    if (status != -1)
        return status;
    value.m_x = x;
    int y = stream->readInt();
    status = lockStatus(&enumLock);
    if (status != -1)
        return status;
    value.m_y = y;
    return status;
}

int writePosition(CDSIStream *stream, const MapPosition &value)
{
    if (stream == 0)
        hbAssertFailed(1198, "CSPHMapViewerSA.cpp");
    stream->writeInt(value.m_x);
    int status = lockStatus(&enumLock);
    if (status != -1)
        return status;
    stream->writeInt(value.m_y);
    return lockStatus(&enumLock);
}
