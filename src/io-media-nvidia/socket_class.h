#ifndef SOCKET_CLASS_H
#define SOCKET_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "cd_dvd_handle_class.h"
#include "cd_dvd_handle_qnx_class.h"

struct INvSocket : virtual INvRefCount {
    virtual ~INvSocket();
    virtual void SocketCreate() = 0;
    virtual void SocketClose() = 0;
    virtual void GetHandle() = 0;
    virtual void SocketBind() = 0;
    virtual void SocketConnect() = 0;
    virtual void GetPeer() = 0;
    virtual void GetName() = 0;
    virtual void SocketListen() = 0;
    virtual void SetBroadcast() = 0;
    virtual void SetDebug() = 0;
    virtual void SocketUnsupported() = 0;
    virtual void SetDontroute() = 0;
    virtual void SetKeepalive() = 0;
    virtual void SetLinger() = 0;
    virtual void SetOobinline() = 0;
    virtual void SetReuseaddr() = 0;
    virtual void AddMembership() = 0;
    virtual void DropMembership() = 0;
    virtual void MulticastTtl() = 0;
    virtual void MulticastIf() = 0;
    virtual void GetLinger() = 0;
    virtual void SocketRecv() = 0;
    virtual void RecvFrom() = 0;
    virtual void SocketSend() = 0;
    virtual void SendTo() = 0;
    virtual void SetNonblocking() = 0;
    virtual void HostInfo() = 0;
    virtual void SetHandle() = 0;
    virtual void WaitRead() = 0;
    virtual void WaitWrite() = 0;
    virtual void WaitExcept() = 0;
    virtual void SocketSelect() = 0;
    virtual void NvswSelect() = 0;
    virtual void SetSndtimeo() = 0;
    virtual void SetRcvtimeo() = 0;
    virtual void GetSndtimeo() = 0;
    virtual void GetRcvtimeo() = 0;
    virtual void AcceptConn() = 0;
    virtual void GetBroadcast() = 0;
    virtual void GetDebug() = 0;
    virtual void GetUnsupported() = 0;
    virtual void GetDontroute() = 0;
    virtual void GetError() = 0;
    virtual void GetKeepalive() = 0;
    virtual void GetRcvbuf() = 0;
    virtual void GetReuseaddr() = 0;
    virtual void GetType() = 0;
    virtual void SocketHtonl() = 0;
    virtual void SocketHtons() = 0;
    virtual void SocketNtohl() = 0;
    virtual void SocketNtohs() = 0;
    virtual void BytesAvailable() = 0;
    virtual void SocketDetach() = 0;
    virtual void SocketAccept() = 0;
    virtual void UserName() = 0;
};

struct CNvSocket : virtual INvSocket, INvRefCountImpl {
    virtual void MediaAddref() __asm__("FUN_0816f660");
    virtual void WmadecRelease() __asm__("FUN_0816f6a0");
    virtual ~CNvSocket();
    virtual void SocketCreate() __asm__("FUN_0816dde0");
    virtual void SocketClose() __asm__("FUN_0816de20");
    virtual void GetHandle() __asm__("FUN_0816de40");
    virtual void SocketBind() __asm__("FUN_0816de60");
    virtual void SocketConnect() __asm__("FUN_0816dec0");
    virtual void GetPeer() __asm__("FUN_0816df60");
    virtual void GetName() __asm__("FUN_0816dfe0");
    virtual void SocketListen() __asm__("FUN_0816e060");
    virtual void SetBroadcast() __asm__("FUN_0816e080");
    virtual void SetDebug() __asm__("FUN_0816e0c0");
    virtual void SocketUnsupported() __asm__("FUN_0816e100");
    virtual void SetDontroute() __asm__("FUN_0816e120");
    virtual void SetKeepalive() __asm__("FUN_0816e160");
    virtual void SetLinger() __asm__("FUN_0816e1a0");
    virtual void SetOobinline() __asm__("FUN_0816e1e0");
    virtual void SetReuseaddr() __asm__("FUN_0816e220");
    virtual void AddMembership() __asm__("FUN_0816e260");
    virtual void DropMembership() __asm__("FUN_0816e2c0");
    virtual void MulticastTtl() __asm__("FUN_0816e320");
    virtual void MulticastIf() __asm__("FUN_0816e360");
    virtual void GetLinger() __asm__("FUN_0816e3c0");
    virtual void SocketRecv() __asm__("FUN_0816e420");
    virtual void RecvFrom() __asm__("FUN_0816e500");
    virtual void SocketSend() __asm__("FUN_0816e5c0");
    virtual void SendTo() __asm__("FUN_0816e660");
    virtual void SetNonblocking() __asm__("FUN_0816e720");
    virtual void HostInfo() __asm__("FUN_0816e780");
    virtual void SetHandle() __asm__("FUN_0816eca0");
    virtual void WaitRead() __asm__("FUN_0816ed80");
    virtual void WaitWrite() __asm__("FUN_0816ee40");
    virtual void WaitExcept() __asm__("FUN_0816ef00");
    virtual void SocketSelect() __asm__("FUN_0816efc0");
    virtual void NvswSelect() __asm__("FUN_0816f260");
    virtual void SetSndtimeo() __asm__("FUN_0816f420");
    virtual void SetRcvtimeo() __asm__("FUN_0816f480");
    virtual void GetSndtimeo() __asm__("FUN_0816f4e0");
    virtual void GetRcvtimeo() __asm__("FUN_0816f560");
    virtual void AcceptConn() __asm__("FUN_0816e960");
    virtual void GetBroadcast() __asm__("FUN_0816e9a0");
    virtual void GetDebug() __asm__("FUN_0816e9e0");
    virtual void GetUnsupported() __asm__("FUN_0816ea20");
    virtual void GetDontroute() __asm__("FUN_0816ea40");
    virtual void GetError() __asm__("FUN_0816ea80");
    virtual void GetKeepalive() __asm__("FUN_0816eae0");
    virtual void GetRcvbuf() __asm__("FUN_0816eb20");
    virtual void GetReuseaddr() __asm__("FUN_0816eb60");
    virtual void GetType() __asm__("FUN_0816eba0");
    virtual void SocketHtonl() __asm__("FUN_0816ebe0");
    virtual void SocketHtons() __asm__("FUN_0816ec00");
    virtual void SocketNtohl() __asm__("FUN_0816ec20");
    virtual void SocketNtohs() __asm__("FUN_0816ec40");
    virtual void BytesAvailable() __asm__("FUN_0816ec60");
    virtual void SocketDetach() __asm__("FUN_0816ecc0");
    virtual void SocketAccept() __asm__("FUN_0816ece0");
    virtual void UserName() __asm__("FUN_0816f3c0");
    int data[5];
};

#endif
