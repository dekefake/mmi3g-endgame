/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#pragma interface

class CTypeInfo;

class CHBGeneralLogDevCtrl {
public:
    static const CTypeInfo s_type __asm__("d_09d7d96c");

    virtual ~CHBGeneralLogDevCtrl();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_0903bec4");
};

class CHBAllocateLogDevCtrl : public CHBGeneralLogDevCtrl {
public:
    static const CTypeInfo s_type __asm__("d_09d7d954");

    virtual ~CHBAllocateLogDevCtrl();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_09039fb0");
};

void *CHBAllocateLogDevCtrl::cast(const CTypeInfo &type)
{
    if (&type == &s_type)
        return this;
    return CHBGeneralLogDevCtrl::cast(type);
}
