/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN33CDTCPCommunicationManagerResponseC1ER14CHBInputStream=0x0907fd24 */

class CHBInputStream;

class CDTCPCommunicationManagerResponse {
public:
    CDTCPCommunicationManagerResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CDTCPCommunicationManagerResponse &value) __asm__("FUN_0907fd04");

CDTCPCommunicationManagerResponse::CDTCPCommunicationManagerResponse(CHBInputStream &stream)
{
    stream >> *this;
}
