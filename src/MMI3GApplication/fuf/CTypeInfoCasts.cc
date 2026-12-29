/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#pragma interface

class CTypeInfo;

class CExtFD {
public:
    static const CTypeInfo s_type __asm__("d_09d114d4");

    virtual ~CExtFD();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_08e69f04");
};

class CFD : public CExtFD {
public:
    static const CTypeInfo s_type __asm__("d_09d11414");

    virtual ~CFD();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_08e5e754");
};

class CBranchNode {
public:
    static const CTypeInfo s_type __asm__("d_09d11424");

    virtual ~CBranchNode();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_08e62644");
};

class CPatBranchNode : public CBranchNode {
public:
    static const CTypeInfo s_type __asm__("d_09d11418");

    virtual ~CPatBranchNode();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_08e61400");
};

class CGrNode {
public:
    static const CTypeInfo s_type __asm__("d_09d11420");

    virtual ~CGrNode();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_08e6215c");
};

class CAltNode : public CGrNode {
public:
    static const CTypeInfo s_type __asm__("d_09d11428");

    virtual ~CAltNode();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_08e640f4");
};

class CPatAltNode : public CAltNode {
public:
    static const CTypeInfo s_type __asm__("d_09d1141c");

    virtual ~CPatAltNode();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_08e61dbc");
};

class CGenCsetComponent {
public:
    static const CTypeInfo s_type __asm__("d_09d115f4");

    virtual ~CGenCsetComponent();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_08e7298c");
};

class CCsetTypeComponent : public CGenCsetComponent {
public:
    static const CTypeInfo s_type __asm__("d_09d114f4");

    virtual ~CCsetTypeComponent();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_08e6ac3c");
};

class CCell {
public:
    static const CTypeInfo s_type __asm__("d_09d1151c");

    virtual ~CCell();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_08e6c20c");
};

class CNodeCell : public CCell {
public:
    static const CTypeInfo s_type __asm__("d_09d11518");

    virtual ~CNodeCell();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_08e6c048");
};

class CFUFObject {
public:
    static const CTypeInfo s_type __asm__("d_09d115ec");

    virtual ~CFUFObject();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_08e72150");
};

class CPattern : public CFUFObject {
public:
    static const CTypeInfo s_type __asm__("d_09d115e0");

    virtual ~CPattern();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_08e71a44");
};

class CPath : public CFUFObject {
public:
    static const CTypeInfo s_type __asm__("d_09d115e4");

    virtual ~CPath();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_08e71c98");
};

class IFDBuilder {
public:
    static const CTypeInfo s_type __asm__("d_09d11590");

    virtual ~IFDBuilder();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_08e71364");
};

class CGrammarBuilder : public IFDBuilder {
public:
    static const CTypeInfo s_type __asm__("d_09d115e8");

    virtual ~CGrammarBuilder();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_08e71f78");
};

class CCsetComponent : public CGenCsetComponent {
public:
    static const CTypeInfo s_type __asm__("d_09d115f0");

    virtual ~CCsetComponent();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_08e72a14");
};

class CArc : public CFUFObject {
public:
    static const CTypeInfo s_type __asm__("d_09d1177c");

    virtual ~CArc();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_08e730dc");
};

class CType {
public:
    static const CTypeInfo s_type __asm__("d_09d11780");

    virtual ~CType();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_08e739a0");
};

class CNormalType : public CType {
public:
    static const CTypeInfo s_type __asm__("d_09d11790");

    virtual ~CNormalType();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_08e740c0");
};

class CQuotedType : public CNormalType {
public:
    static const CTypeInfo s_type __asm__("d_09d1178c");

    virtual ~CQuotedType();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_08e73ef0");
};

class CAtomType : public CNormalType {
public:
    static const CTypeInfo s_type __asm__("d_09d117a4");

    virtual ~CAtomType();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_08e75664");
};

class CNoneType : public CAtomType {
public:
    static const CTypeInfo s_type __asm__("d_09d11794");

    virtual ~CNoneType();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_08e745a8");
};

class CNilType : public CAtomType {
public:
    static const CTypeInfo s_type __asm__("d_09d11798");

    virtual ~CNilType();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_08e7487c");
};

class CInternalType : public CNormalType {
public:
    static const CTypeInfo s_type __asm__("d_09d1179c");

    virtual ~CInternalType();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_08e74e68");
};

class CGivenType : public CAtomType {
public:
    static const CTypeInfo s_type __asm__("d_09d117a0");

    virtual ~CGivenType();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_08e75308");
};

class CAnyType : public CAtomType {
public:
    static const CTypeInfo s_type __asm__("d_09d117a8");

    virtual ~CAnyType();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_08e75a10");
};

class COptNode : public CAltNode {
public:
    static const CTypeInfo s_type __asm__("d_09d117cc");

    virtual ~COptNode();
    virtual void *cast(const CTypeInfo &type) __asm__("FUN_08e77160");
};

void *CFD::cast(const CTypeInfo &type)
{
    if (&type == &s_type)
        return this;
    return CExtFD::cast(type);
}

void *CPatBranchNode::cast(const CTypeInfo &type)
{
    if (&type == &s_type)
        return this;
    return CBranchNode::cast(type);
}

void *CPatAltNode::cast(const CTypeInfo &type)
{
    if (&type == &s_type)
        return this;
    return CAltNode::cast(type);
}

void *CAltNode::cast(const CTypeInfo &type)
{
    if (&type == &s_type)
        return this;
    return CGrNode::cast(type);
}

void *CCsetTypeComponent::cast(const CTypeInfo &type)
{
    if (&type == &s_type)
        return this;
    return CGenCsetComponent::cast(type);
}

void *CNodeCell::cast(const CTypeInfo &type)
{
    if (&type == &s_type)
        return this;
    return CCell::cast(type);
}

void *CPattern::cast(const CTypeInfo &type)
{
    if (&type == &s_type)
        return this;
    return CFUFObject::cast(type);
}

void *CPath::cast(const CTypeInfo &type)
{
    if (&type == &s_type)
        return this;
    return CFUFObject::cast(type);
}

void *CGrammarBuilder::cast(const CTypeInfo &type)
{
    if (&type == &s_type)
        return this;
    return IFDBuilder::cast(type);
}

void *CCsetComponent::cast(const CTypeInfo &type)
{
    if (&type == &s_type)
        return this;
    return CGenCsetComponent::cast(type);
}

void *CArc::cast(const CTypeInfo &type)
{
    if (&type == &s_type)
        return this;
    return CFUFObject::cast(type);
}

void *CQuotedType::cast(const CTypeInfo &type)
{
    if (&type == &s_type)
        return this;
    return CNormalType::cast(type);
}

void *CNormalType::cast(const CTypeInfo &type)
{
    if (&type == &s_type)
        return this;
    return CType::cast(type);
}

void *CNoneType::cast(const CTypeInfo &type)
{
    if (&type == &s_type)
        return this;
    return CAtomType::cast(type);
}

void *CNilType::cast(const CTypeInfo &type)
{
    if (&type == &s_type)
        return this;
    return CAtomType::cast(type);
}

void *CInternalType::cast(const CTypeInfo &type)
{
    if (&type == &s_type)
        return this;
    return CNormalType::cast(type);
}

void *CGivenType::cast(const CTypeInfo &type)
{
    if (&type == &s_type)
        return this;
    return CAtomType::cast(type);
}

void *CAtomType::cast(const CTypeInfo &type)
{
    if (&type == &s_type)
        return this;
    return CNormalType::cast(type);
}

void *CAnyType::cast(const CTypeInfo &type)
{
    if (&type == &s_type)
        return this;
    return CAtomType::cast(type);
}

void *COptNode::cast(const CTypeInfo &type)
{
    if (&type == &s_type)
        return this;
    return CAltNode::cast(type);
}
