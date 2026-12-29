/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAnyType {
public:
    int vf10() const __asm__("FUN_08e75738");
    int vf34() const __asm__("FUN_08e75728");
};

class CArcTable {
public:
    int vf4() const __asm__("FUN_08e6e994");
};

class CBottomType {
public:
    int vf10() const __asm__("FUN_08e7467c");
    int vf2c() const __asm__("FUN_08e7466c");
};

class CConstituentNode {
public:
    int get32() const __asm__("FUN_08e61c44");
    int get12() const __asm__("FUN_08e612b8");
    int get8() const __asm__("FUN_08e612c8");

private:
    int m_pad0[2];
    int m_8;
    int m_12;
    int m_pad1[4];
    int m_32;
};

class CCsetType {
public:
    void *addr20() __asm__("FUN_08e6aaf0");

private:
    int m_pad0[5];
    int m_20;
};

class CFeatureNodeBase {
public:
    int vf30() const __asm__("FUN_08e71354");
};

class CFufFeatureNode {
public:
    int vf34() const __asm__("FUN_08e71f18");
    int vf38() const __asm__("FUN_08e71f28");
    int vf3c() const __asm__("FUN_08e71f38");
    int vf40() const __asm__("FUN_08e71f48");
    int vf44() const __asm__("FUN_08e71f58");
    int vf48() const __asm__("FUN_08e71f68");
};

class CInternalType {
public:
    int vf10() const __asm__("FUN_08e74b70");
    int vf18() const __asm__("FUN_08e74b80");
};

class CNoneType {
public:
    int vf10() const __asm__("FUN_08e74f88");
    int vf38() const __asm__("FUN_08e74f78");
};

class CPatternItemTableBase {
public:
    int vf4() const __asm__("FUN_08e69de0");
};

class CPatternNodeItem {
public:
    int vf8() const __asm__("FUN_08e6bfa4");
    int vfc() const __asm__("FUN_08e6bfb4");
    int get12() const __asm__("FUN_08e6bfc4");

private:
    int m_pad0[3];
    int m_12;
};

class CPatternType {
public:
    int vf10() const __asm__("FUN_08e73678");
    int vf14() const __asm__("FUN_08e73688");
    int vf18() const __asm__("FUN_08e73698");
    int vf1c() const __asm__("FUN_08e736a8");
    int vf20() const __asm__("FUN_08e736b8");
    int vf24() const __asm__("FUN_08e736c8");
    int vf28() const __asm__("FUN_08e736d8");
    int vf2c() const __asm__("FUN_08e736e8");
    int vf30() const __asm__("FUN_08e736f8");
    int vf34() const __asm__("FUN_08e73708");
    int vf38() const __asm__("FUN_08e73718");
};

class CQuotedType {
public:
    int vf24() const __asm__("FUN_08e73c74");
};

class CQuotedTypeBase {
public:
    int vf10() const __asm__("FUN_08e73b0c");
    int vf14() const __asm__("FUN_08e73b1c");
    int vf1c() const __asm__("FUN_08e73b2c");
};

class CSetElements {
public:
    int get4() const __asm__("FUN_08e6aad4");

private:
    int m_pad0;
    int m_4;
};

class CTopType {
public:
    int vf30() const __asm__("FUN_08e7438c");
};
int CAnyType::vf10() const
{
    return 0;
}

int CAnyType::vf34() const
{
    return 1;
}

int CArcTable::vf4() const
{
    return 0;
}

int CBottomType::vf10() const
{
    return 0;
}

int CBottomType::vf2c() const
{
    return 1;
}

int CConstituentNode::get32() const
{
    return m_32;
}

int CConstituentNode::get12() const
{
    return m_12;
}

int CConstituentNode::get8() const
{
    return m_8;
}

void *CCsetType::addr20()
{
    return &m_20;
}

int CFeatureNodeBase::vf30() const
{
    return 0;
}

int CFufFeatureNode::vf34() const
{
    return 0;
}

int CFufFeatureNode::vf38() const
{
    return 0;
}

int CFufFeatureNode::vf3c() const
{
    return 0;
}

int CFufFeatureNode::vf40() const
{
    return 0;
}

int CFufFeatureNode::vf44() const
{
    return 0;
}

int CFufFeatureNode::vf48() const
{
    return 0;
}

int CInternalType::vf10() const
{
    return 0;
}

int CInternalType::vf18() const
{
    return 1;
}

int CNoneType::vf10() const
{
    return 0;
}

int CNoneType::vf38() const
{
    return 1;
}

int CPatternItemTableBase::vf4() const
{
    return 0;
}

int CPatternNodeItem::vf8() const
{
    return 0;
}

int CPatternNodeItem::vfc() const
{
    return 0;
}

int CPatternNodeItem::get12() const
{
    return m_12;
}

int CPatternType::vf10() const
{
    return 0;
}

int CPatternType::vf14() const
{
    return 1;
}

int CPatternType::vf18() const
{
    return 0;
}

int CPatternType::vf1c() const
{
    return 0;
}

int CPatternType::vf20() const
{
    return 0;
}

int CPatternType::vf24() const
{
    return 0;
}

int CPatternType::vf28() const
{
    return 0;
}

int CPatternType::vf2c() const
{
    return 0;
}

int CPatternType::vf30() const
{
    return 0;
}

int CPatternType::vf34() const
{
    return 0;
}

int CPatternType::vf38() const
{
    return 0;
}

int CQuotedType::vf24() const
{
    return 1;
}

int CQuotedTypeBase::vf10() const
{
    return 1;
}

int CQuotedTypeBase::vf14() const
{
    return 0;
}

int CQuotedTypeBase::vf1c() const
{
    return 1;
}

int CSetElements::get4() const
{
    return m_4;
}

int CTopType::vf30() const
{
    return 1;
}
