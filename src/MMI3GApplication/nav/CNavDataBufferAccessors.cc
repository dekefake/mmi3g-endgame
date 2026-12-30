/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMemoryStream;

class CCipherStatusProperty {
public:
    void setErrorCode(unsigned char code) __asm__("FUN_08099b74");

    int m_0;
};

class CMostRouteDataStream {
public:
    void setReadPosition(int position) __asm__("FUN_08df0478");

    int m_0;
};

class CNavDataBuffer : public CMostRouteDataStream {
public:
    void writeMode(int mode) __asm__("FUN_08df0498");
};

class CNavFblockProperty : public CCipherStatusProperty {
public:
    int send() __asm__("FUN_08099b1a");
    void setErrorData(const CHBMemoryStream &data) __asm__("FUN_08099bc4");
    void setTarget(int target) __asm__("FUN_08099c64");
    void sendError(int target, unsigned char code, const CHBMemoryStream &data) __asm__("FUN_08defd68");
};

void CNavFblockProperty::sendError(int target, unsigned char code, const CHBMemoryStream &data)
{
    setErrorCode(code);
    setErrorData(data);
    setTarget(target);
    send();
}

void CNavDataBuffer::writeMode(int mode)
{
    setReadPosition(mode);
}
