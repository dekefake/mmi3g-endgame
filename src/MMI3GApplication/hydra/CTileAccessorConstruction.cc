/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */
/* asmtree-syms: _ZTV13CTileAccessor=0x099f15b0 _ZN18CAtlasAccessorBaseC2Ev=0x09246f78 _ZN13CTileAccessorC2Ev=0x092467d8 */

#pragma interface

class CAtlasAccessorBase {
public:
    CAtlasAccessorBase();
    virtual ~CAtlasAccessorBase();
};

class CTileAccessor : public CAtlasAccessorBase {
public:
    CTileAccessor();
    virtual ~CTileAccessor();
};

CTileAccessor::CTileAccessor()
{
}
