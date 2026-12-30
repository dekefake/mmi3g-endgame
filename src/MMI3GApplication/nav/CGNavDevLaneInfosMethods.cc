/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMemoryStream;
class CNavDataBuffer;

class CLaneList {
public:
    int readFromStream(const CNavDataBuffer &payload) __asm__("FUN_08e3c8c4");

    int m_0;
};

class CGNavDevLaneInfos : public CLaneList {
public:
    int read(const CNavDataBuffer &buffer) __asm__("FUN_08e3c9b0");
};

class CLaneEntry {
public:
    int readFromStream(const CNavDataBuffer &payload) __asm__("FUN_08e3c620");
    int read(const CNavDataBuffer &buffer) __asm__("FUN_08e3c698");
};

class CNavGpsTime {
public:
    int read(const CNavDataBuffer &stream) __asm__("FUN_08e3cb60");

    int m_0;
};

class CNavKindData {
public:
    void doReadContainer() __asm__("FUN_08e3d770");
    void readContainer() __asm__("FUN_08e3d7d8");
};

class CNavManeuverValue {
public:
    void doVf08() __asm__("FUN_08e3cd44");
    void vf08() __asm__("FUN_08e3cdd0");
};

class CNavRouteOptions {
public:
    int parse(const CHBMemoryStream &payload) __asm__("FUN_08e3cfb8");

    int m_0;
};

class CTripChange : public CNavRouteOptions {
public:
    int parse(const CHBMemoryStream &payload) __asm__("FUN_08e3d060");
};

class SNavGpsPosition : public CNavGpsTime {
public:
    int read(const CNavDataBuffer &buffer) __asm__("FUN_08e3cbbc");
};

int CLaneEntry::read(const CNavDataBuffer &buffer)
{
    return readFromStream(buffer);
}

int CGNavDevLaneInfos::read(const CNavDataBuffer &buffer)
{
    return readFromStream(buffer);
}

int SNavGpsPosition::read(const CNavDataBuffer &buffer)
{
    return CNavGpsTime::read(buffer);
}

void CNavManeuverValue::vf08()
{
    doVf08();
}

int CTripChange::parse(const CHBMemoryStream &payload)
{
    return CNavRouteOptions::parse(payload);
}

void CNavKindData::readContainer()
{
    doReadContainer();
}
