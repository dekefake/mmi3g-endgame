#ifndef NET_FILE_VERSION_RESPONSE_CLASS_H
#define NET_FILE_VERSION_RESPONSE_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "net_file_packet_class.h"

struct CNvNetFileBasicCommand : INvNetFilePacket {
    virtual void Write() __asm__("FUN_08283ce0");
    virtual void Read() __asm__("FUN_08283d60");
    virtual ~CNvNetFileBasicCommand();
};

struct CNvNetFileOpenCommand : INvNetFilePacket {
    virtual void Write() __asm__("FUN_08283a60");
    virtual void Read() __asm__("FUN_08283b40");
    virtual void Virtual2() __asm__("FUN_08283c00");
    virtual ~CNvNetFileOpenCommand();
};

struct CNvNetFileCloseCommand : CNvNetFileBasicCommand {
    virtual void Virtual2() __asm__("FUN_08283c20");
    virtual ~CNvNetFileCloseCommand();
};

struct CNvNetFileReadCommand : INvNetFilePacket {
    virtual void Write() __asm__("FUN_08283e80");
    virtual void Read() __asm__("FUN_08283f00");
    virtual void Virtual2() __asm__("FUN_08283f80");
    virtual ~CNvNetFileReadCommand();
};

struct CNvNetFileWriteCommand : INvNetFilePacket {
    virtual void Write() __asm__("FUN_08284040");
    virtual void Read() __asm__("FUN_082840c0");
    virtual void Virtual2() __asm__("FUN_08284140");
    virtual ~CNvNetFileWriteCommand();
};

struct CNvNetFileSeekCommand : INvNetFilePacket {
    virtual void Write() __asm__("FUN_08284200");
    virtual void Read() __asm__("FUN_082842a0");
    virtual void Virtual2() __asm__("FUN_08284340");
    virtual ~CNvNetFileSeekCommand();
};

struct CNvNetFileFlushCommand : CNvNetFileBasicCommand {
    virtual void Virtual2() __asm__("FUN_08284ae0");
    virtual ~CNvNetFileFlushCommand();
};

struct CNvNetFilePosCommand : INvNetFilePacket {
    virtual void Write() __asm__("FUN_08284400");
    virtual void Read() __asm__("FUN_08284480");
    virtual void Virtual2() __asm__("FUN_08284500");
    virtual ~CNvNetFilePosCommand();
};

struct CNvNetFileSizeCommand : INvNetFilePacket {
    virtual void Write() __asm__("FUN_082845c0");
    virtual void Read() __asm__("FUN_08284640");
    virtual void Virtual2() __asm__("FUN_082846c0");
    virtual ~CNvNetFileSizeCommand();
};

struct CNvNetFileDisconnectCommand : INvNetFilePacket {
    virtual void Write() __asm__("FUN_08284780");
    virtual void Read() __asm__("FUN_08284800");
    virtual void Virtual2() __asm__("FUN_08284880");
    virtual ~CNvNetFileDisconnectCommand();
};

struct CNvNetFileResponse : INvNetFilePacket {
    virtual void Write() __asm__("FUN_08284980");
    virtual void Read() __asm__("FUN_08284a20");
    virtual void Virtual2() __asm__("FUN_08284ac0");
    virtual ~CNvNetFileResponse();
};

struct CNvNetFileVersionRequest : INvNetFilePacket {
    virtual void Write() __asm__("FUN_08284ba0");
    virtual void Read() __asm__("FUN_08284c20");
    virtual void Virtual2() __asm__("FUN_08284ca0");
    virtual ~CNvNetFileVersionRequest();
};

struct CNvNetFileVersionResponse : INvNetFilePacket {
    virtual void Write() __asm__("FUN_08284da0");
    virtual void Read() __asm__("FUN_08284e20");
    virtual void Virtual2() __asm__("FUN_08284ea0");
    virtual ~CNvNetFileVersionResponse();
};

#endif
