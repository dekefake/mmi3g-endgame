/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CFeatureNodeRefC1EP12CFeatureNode=0x08e5ac24 */
class CFeatureNode;

class CFeatureNodeRef {
public:
    CFeatureNodeRef(CFeatureNode *node);
    CFeatureNodeRef(const CFeatureNodeRef &other);

    CFeatureNode *m_node;
};

class CTypeNode {
public:
    CFeatureNodeRef feature17() const __asm__("FUN_08e73794");
    CFeatureNodeRef feature18() const __asm__("FUN_08e737b8");
    CFeatureNodeRef feature19() const __asm__("FUN_08e737dc");
    CFeatureNodeRef feature21() const __asm__("FUN_08e73824");
    CFeatureNodeRef feature22() const __asm__("FUN_08e73848");
    CFeatureNodeRef feature23() const __asm__("FUN_08e7386c");
};

class CQuotedType {
public:
    CFeatureNodeRef feature19() const __asm__("FUN_08e73d68");
    CFeatureNodeRef feature22() const __asm__("FUN_08e73d8c");
    CFeatureNodeRef feature17() const __asm__("FUN_08e7418c");
    CFeatureNodeRef feature18() const __asm__("FUN_08e741b0");
    CFeatureNodeRef feature23() const __asm__("FUN_08e7421c");
};

class CTopType {
public:
    CFeatureNodeRef feature21() const __asm__("FUN_08e74240");
    CFeatureNodeRef feature19() const __asm__("FUN_08e7444c");
    CFeatureNodeRef feature22() const __asm__("FUN_08e74470");
    CFeatureNodeRef feature25() const __asm__("FUN_08e74494");
    CFeatureNodeRef feature26() const __asm__("FUN_08e744b8");
};

class CBottomType {
public:
    CFeatureNodeRef feature19() const __asm__("FUN_08e7478c");
    CFeatureNodeRef feature26() const __asm__("FUN_08e747b0");
};

class CInternalType {
public:
    CFeatureNodeRef feature19() const __asm__("FUN_08e74c88");
    CFeatureNodeRef feature21() const __asm__("FUN_08e74cac");
    CFeatureNodeRef feature22() const __asm__("FUN_08e74cd0");
    CFeatureNodeRef feature23() const __asm__("FUN_08e74cf4");
    CFeatureNodeRef feature26() const __asm__("FUN_08e74d18");
};

class CNoneType {
public:
    CFeatureNodeRef feature19() const __asm__("FUN_08e75098");
    CFeatureNodeRef feature23() const __asm__("FUN_08e750bc");
    CFeatureNodeRef feature24() const __asm__("FUN_08e750e0");
    CFeatureNodeRef feature26() const __asm__("FUN_08e75104");
    CFeatureNodeRef feature18() const __asm__("FUN_08e75128");
};

class CAnyType {
public:
    CFeatureNodeRef feature19() const __asm__("FUN_08e75848");
    CFeatureNodeRef feature23() const __asm__("FUN_08e7586c");
};

CFeatureNodeRef CTypeNode::feature17() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CTypeNode::feature18() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CTypeNode::feature19() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CTypeNode::feature21() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CTypeNode::feature22() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CTypeNode::feature23() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CQuotedType::feature19() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CQuotedType::feature22() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CQuotedType::feature17() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CQuotedType::feature18() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CQuotedType::feature23() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CTopType::feature21() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CTopType::feature19() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CTopType::feature22() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CTopType::feature25() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CTopType::feature26() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CBottomType::feature19() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CBottomType::feature26() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CInternalType::feature19() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CInternalType::feature21() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CInternalType::feature22() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CInternalType::feature23() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CInternalType::feature26() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CNoneType::feature19() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CNoneType::feature23() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CNoneType::feature24() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CNoneType::feature26() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CNoneType::feature18() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CAnyType::feature19() const
{
    return CFeatureNodeRef(0);
}

CFeatureNodeRef CAnyType::feature23() const
{
    return CFeatureNodeRef(0);
}
