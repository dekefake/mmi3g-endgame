/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CSGDriveControlRequestC1ER14CHBInputStream=0x0844b354 */

class CHBInputStream;

class CSGDriveControlRequest {
public:
    CSGDriveControlRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGDriveControlRequest &value) __asm__("FUN_0844b308");

CSGDriveControlRequest::CSGDriveControlRequest(CHBInputStream &stream)
{
    stream >> *this;
}
