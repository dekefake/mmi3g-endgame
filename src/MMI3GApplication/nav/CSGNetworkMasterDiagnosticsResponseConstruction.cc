/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN35CSGNetworkMasterDiagnosticsResponseC1ER14CHBInputStream=0x08dee5dc */

class CHBInputStream;

class CSGNetworkMasterDiagnosticsResponse {
public:
    CSGNetworkMasterDiagnosticsResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGNetworkMasterDiagnosticsResponse &value) __asm__("FUN_08dee578");

CSGNetworkMasterDiagnosticsResponse::CSGNetworkMasterDiagnosticsResponse(CHBInputStream &stream)
{
    stream >> *this;
}
