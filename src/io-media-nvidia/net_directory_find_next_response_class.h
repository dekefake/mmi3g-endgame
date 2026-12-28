#ifndef NET_DIRECTORY_FIND_NEXT_RESPONSE_CLASS_H
#define NET_DIRECTORY_FIND_NEXT_RESPONSE_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "net_directory_packet_class.h"

struct CNvNetDirectoryBasicCommand : INvNetDirectoryPacket {
    virtual void Virtual0() __asm__("FUN_08276560");
    virtual void Virtual1() __asm__("FUN_08276600");
    virtual ~CNvNetDirectoryBasicCommand();
};

struct CNvNetDirectoryCreateTreeRequest : CNvNetDirectoryBasicCommand {
    virtual void Virtual2() __asm__("FUN_08276680");
    virtual ~CNvNetDirectoryCreateTreeRequest();
};

struct CNvNetDirectoryDeleteTreeRequest : CNvNetDirectoryBasicCommand {
    virtual void Virtual2() __asm__("FUN_082766a0");
    virtual ~CNvNetDirectoryDeleteTreeRequest();
};

struct CNvNetDirectoryCleanPathRequest : CNvNetDirectoryBasicCommand {
    virtual void Virtual2() __asm__("FUN_08276880");
    virtual ~CNvNetDirectoryCleanPathRequest();
};

struct CNvNetDirectoryGenericResponse : INvNetDirectoryPacket {
    virtual void Virtual0() __asm__("FUN_08276760");
    virtual void Virtual1() __asm__("FUN_082767e0");
    virtual void Virtual2() __asm__("FUN_08276860");
    virtual ~CNvNetDirectoryGenericResponse();
};

struct CNvNetDirectoryExistsRequest : CNvNetDirectoryBasicCommand {
    virtual void Virtual2() __asm__("FUN_082768a0");
    virtual ~CNvNetDirectoryExistsRequest();
};

struct CNvNetDirectoryBoolResponse : INvNetDirectoryPacket {
    virtual void Virtual0() __asm__("FUN_08276960");
    virtual void Virtual1() __asm__("FUN_08276a00");
    virtual void Virtual2() __asm__("FUN_08276940");
    virtual ~CNvNetDirectoryBoolResponse();
};

struct CNvNetDirectoryIsFileRequest : CNvNetDirectoryBasicCommand {
    virtual void Virtual2() __asm__("FUN_082768c0");
    virtual ~CNvNetDirectoryIsFileRequest();
};

struct CNvNetDirectoryIsDirectoryRequest : CNvNetDirectoryBasicCommand {
    virtual void Virtual2() __asm__("FUN_082768e0");
    virtual ~CNvNetDirectoryIsDirectoryRequest();
};

struct CNvNetDirectoryEnumDirectoryRequest : INvNetDirectoryPacket {
    virtual void Virtual0() __asm__("FUN_08276aa0");
    virtual void Virtual1() __asm__("FUN_08276c20");
    virtual void Virtual2() __asm__("FUN_082771a0");
    virtual ~CNvNetDirectoryEnumDirectoryRequest();
};

struct CNvNetDirectoryEnumDirectoryResponse : INvNetDirectoryPacket {
    virtual void Virtual0() __asm__("FUN_082771c0");
    virtual void Virtual1() __asm__("FUN_08277380");
    virtual void Virtual2() __asm__("FUN_08277b20");
    virtual ~CNvNetDirectoryEnumDirectoryResponse();
};

struct CNvNetDirectorySharedFolderRequest : INvNetDirectoryPacket {
    virtual void Virtual0() __asm__("FUN_08277b40");
    virtual void Virtual1() __asm__("FUN_08277bc0");
    virtual void Virtual2() __asm__("FUN_08277c40");
    virtual ~CNvNetDirectorySharedFolderRequest();
};

struct CNvNetDirectorySharedFolderResponse : INvNetDirectoryPacket {
    virtual void Virtual0() __asm__("FUN_08277c60");
    virtual void Virtual1() __asm__("FUN_08277d40");
    virtual void Virtual2() __asm__("FUN_08278200");
    virtual ~CNvNetDirectorySharedFolderResponse();
};

struct CNvNetDirectoryFileInfoRequest : CNvNetDirectoryBasicCommand {
    virtual void Virtual2() __asm__("FUN_08278220");
    virtual ~CNvNetDirectoryFileInfoRequest();
};

struct CNvNetDirectoryFileInfoResponse : INvNetDirectoryPacket {
    virtual void Virtual0() __asm__("FUN_08278240");
    virtual void Virtual1() __asm__("FUN_08278340");
    virtual void Virtual2() __asm__("FUN_08278440");
    virtual ~CNvNetDirectoryFileInfoResponse();
};

struct CNvNetDirectoryFileSizeRequest : CNvNetDirectoryBasicCommand {
    virtual void Virtual2() __asm__("FUN_08278460");
    virtual ~CNvNetDirectoryFileSizeRequest();
};

struct CNvNetDirectoryFileSizeResponse : INvNetDirectoryPacket {
    virtual void Virtual0() __asm__("FUN_08278480");
    virtual void Virtual1() __asm__("FUN_08278520");
    virtual void Virtual2() __asm__("FUN_082785c0");
    virtual ~CNvNetDirectoryFileSizeResponse();
};

struct CNvNetDirectoryFileModificationTimeRequest : INvNetDirectoryPacket {
    virtual void Virtual0() __asm__("FUN_082785e0");
    virtual void Virtual1() __asm__("FUN_08278700");
    virtual void Virtual2() __asm__("FUN_08278800");
    virtual ~CNvNetDirectoryFileModificationTimeRequest();
};

struct CNvNetDirectoryFileModificationTimeResponse : CNvNetDirectoryGenericResponse {
    virtual void Virtual2() __asm__("FUN_08278820");
    virtual ~CNvNetDirectoryFileModificationTimeResponse();
};

struct CNvNetDirectoryCreatePathRequest : CNvNetDirectoryBasicCommand {
    virtual void Virtual2() __asm__("FUN_08278840");
    virtual ~CNvNetDirectoryCreatePathRequest();
};

struct CNvNetDirectoryCreatePathResponse : CNvNetDirectoryGenericResponse {
    virtual void Virtual2() __asm__("FUN_08278860");
    virtual ~CNvNetDirectoryCreatePathResponse();
};

struct CNvNetDirectoryDeletePathRequest : CNvNetDirectoryBasicCommand {
    virtual void Virtual2() __asm__("FUN_08278880");
    virtual ~CNvNetDirectoryDeletePathRequest();
};

struct CNvNetDirectoryDeletePathResponse : CNvNetDirectoryGenericResponse {
    virtual void Virtual2() __asm__("FUN_082788a0");
    virtual ~CNvNetDirectoryDeletePathResponse();
};

struct CNvNetDirectoryExpandPathRequest : INvNetDirectoryPacket {
    virtual void Virtual0() __asm__("FUN_082788c0");
    virtual void Virtual1() __asm__("FUN_08278980");
    virtual void Virtual2() __asm__("FUN_08278a20");
    virtual ~CNvNetDirectoryExpandPathRequest();
};

struct CNvNetDirectoryExpandPathResponse : INvNetDirectoryPacket {
    virtual void Virtual0() __asm__("FUN_08278a40");
    virtual void Virtual1() __asm__("FUN_08278ae0");
    virtual void Virtual2() __asm__("FUN_08278b80");
    virtual ~CNvNetDirectoryExpandPathResponse();
};

struct CNvNetDirectoryDeleteFileRequest : CNvNetDirectoryBasicCommand {
    virtual void Virtual2() __asm__("FUN_08278ba0");
    virtual ~CNvNetDirectoryDeleteFileRequest();
};

struct CNvNetDirectoryDeleteFileResponse : CNvNetDirectoryGenericResponse {
    virtual void Virtual2() __asm__("FUN_08278bc0");
    virtual ~CNvNetDirectoryDeleteFileResponse();
};

struct CNvNetDirectoryFileCopyRequest : INvNetDirectoryPacket {
    virtual void Virtual0() __asm__("FUN_08278be0");
    virtual void Virtual1() __asm__("FUN_08278ca0");
    virtual void Virtual2() __asm__("FUN_08278d40");
    virtual ~CNvNetDirectoryFileCopyRequest();
};

struct CNvNetDirectoryFileCopyResponse : CNvNetDirectoryGenericResponse {
    virtual void Virtual2() __asm__("FUN_08278d60");
    virtual ~CNvNetDirectoryFileCopyResponse();
};

struct CNvNetDirectoryVersionRequest : INvNetDirectoryPacket {
    virtual void Virtual0() __asm__("FUN_08278dc0");
    virtual void Virtual1() __asm__("FUN_08278e40");
    virtual void Virtual2() __asm__("FUN_08278ec0");
    virtual ~CNvNetDirectoryVersionRequest();
};

struct CNvNetDirectoryVersionResponse : INvNetDirectoryPacket {
    virtual void Virtual0() __asm__("FUN_08278f20");
    virtual void Virtual1() __asm__("FUN_08278fa0");
    virtual void Virtual2() __asm__("FUN_08279020");
    virtual ~CNvNetDirectoryVersionResponse();
};

struct CNvNetDirectoryFindFirstRequest : INvNetDirectoryPacket {
    virtual void Virtual0() __asm__("FUN_08279040");
    virtual void Virtual1() __asm__("FUN_08279100");
    virtual void Virtual2() __asm__("FUN_082791a0");
    virtual ~CNvNetDirectoryFindFirstRequest();
};

struct CNvNetDirectoryFindFirstResponse : INvNetDirectoryPacket {
    virtual void Virtual0() __asm__("FUN_082791c0");
    virtual void Virtual1() __asm__("FUN_082792e0");
    virtual void Virtual2() __asm__("FUN_08279640");
    virtual ~CNvNetDirectoryFindFirstResponse();
};

struct CNvNetDirectoryFindNextRequest : INvNetDirectoryPacket {
    virtual void Virtual0() __asm__("FUN_08279660");
    virtual void Virtual1() __asm__("FUN_082796e0");
    virtual void Virtual2() __asm__("FUN_08279760");
    virtual ~CNvNetDirectoryFindNextRequest();
};

struct CNvNetDirectoryFindNextResponse : CNvNetDirectoryFindFirstResponse {
    virtual void Virtual2() __asm__("FUN_08279780");
    virtual ~CNvNetDirectoryFindNextResponse();
};

#endif
