/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN27CSPHCarParkingSystemRequestC1ER14CHBInputStream=0x0915f85c */

class CHBInputStream;

class CSPHCarParkingSystemRequest {
public:
    CSPHCarParkingSystemRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarParkingSystemRequest &value) __asm__("FUN_0915f7d0");

CSPHCarParkingSystemRequest::CSPHCarParkingSystemRequest(CHBInputStream &stream)
{
    stream >> *this;
}
