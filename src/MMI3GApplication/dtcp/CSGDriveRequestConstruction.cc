/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CSGDriveRequestC1ER14CHBInputStream=0x0844e1bc */

class CHBInputStream;

class CSGDriveRequest {
public:
    CSGDriveRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGDriveRequest &value) __asm__("FUN_0844e154");

CSGDriveRequest::CSGDriveRequest(CHBInputStream &stream)
{
    stream >> *this;
}
