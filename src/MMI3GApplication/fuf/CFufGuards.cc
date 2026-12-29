/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 .LC0=0x0986e400 */
void *operator new(unsigned size) throw();

class CArcEnd;
class CArcEndInfo;
class CArcEndInterface;
class CBareFD;
class CBareFDInfo;
class CBareFDInterface;
class CConstituentOrder;
class CConstituentTraversor;
class CConstituentTraversorItem;
class CFDGraphIterator;
class CFeatureCell;
class CFeatureCellItem;
class CFeatureDescription;
class CFeatureDescriptionInfo;
class CFeatureLeft;
class CFeatureLeftInfo;
class CFeatureLeftInterface;
class CFeatureReference;
class CFufNode2Path;
class CFufNode2PathItem;
class CFufNode2PathValue;
class CFufReferenceCounter;
class CPatTypeRef;
class CPatTypeRefItem;
class CPatternElements;
class CPatternElementsInfo;
class CPatternElementsInterface;
class CPatternStates;
class CSetRef;
class CSetRefItem;
class CStepQueueBase;
class CStepQueueBaseInfo;
class CStepQueueBaseInterface;
class CTraversalList;
class CTraversalListInfo;
class CTraversalListInterface;
class CTypeInfo;
class CTypeNames;
class CTypeNamesItem;
class CTypeNamesValue;
class CTypeNode;
class CTypeNodeInfo;
class CTypeNodeInterface;
class CUnifier;
class CUnifierInfo;
class SInterfaceId;
class SUnifierPosition;
class SUnifierPositionInfo;

class CFeatureLeftInterface {
public:
    virtual void vf00();
    virtual void vf04();
    virtual const CFeatureReference *vf08(CFeatureLeftInfo *);
};

class CFeatureLeftBase {
public:
    virtual void vf00();

    int m_4;
};

class CFeatureLeft : public CFeatureLeftBase, public CFeatureLeftInterface {
public:
    const CFeatureReference *reference() __asm__("FUN_08e5e40c");
};

class CFeatureLeftInfo {
public:
};

class CFeatureDescription {
public:
    virtual void vf00();
    virtual void vf04();
    virtual int vf08(CFeatureDescriptionInfo *);
    int forward() __asm__("FUN_08e5e45c");
};

class CFeatureDescriptionInfo {
public:
};

class CTraversalListInterface {
public:
    virtual void vf00();
    virtual void vf04();
    virtual int vf08(CTraversalListInfo *);
};

class CTraversalListBase {
public:
    virtual void vf00();

    int m_4;
};

class CTraversalList : public CTraversalListBase, public CTraversalListInterface {
public:
    int forward() __asm__("FUN_08e5eec8");
    int forward2() __asm__("FUN_08e5eeec");
};

class CTraversalListInfo {
public:
};

class CConstituentOrder {
public:
    virtual void vf00();
    virtual void vf04();
    virtual int vf08(CTypeInfo *);
    int forward() __asm__("FUN_08e5ef10");
};

class CStepQueueBaseInterface {
public:
    virtual void vf00();
    virtual void vf04();
    virtual int vf08(CStepQueueBaseInfo *);
};

class CStepQueueBaseBase {
public:
    virtual void vf00();

    int m_4;
};

class CStepQueueBase : public CStepQueueBaseBase, public CStepQueueBaseInterface {
public:
    int forward() __asm__("FUN_08e5efdc");
};

class CStepQueueBaseInfo {
public:
};

class CConstituentTraversor {
public:
    int backtrack() __asm__("FUN_08e5fba8");
    int accept() __asm__("FUN_08e5fa80");

    int m_0[17];
    CConstituentTraversorItem *m_68;
};

class CConstituentTraversorItem {
public:
    int doBacktrack() __asm__("FUN_08e60da4");
};

class SUnifierPosition {
public:
    virtual void vf00();
    virtual void vf04();
    virtual int vf08(SUnifierPositionInfo *);
    int forward() __asm__("FUN_08e608a8");
};

class SUnifierPositionInfo {
public:
};

class CUnifier {
public:
    virtual void vf00();
    virtual void vf04();
    virtual int vf08(CUnifierInfo *);
    int forward() __asm__("FUN_08e608f0");
};

class CUnifierInfo {
public:
};

class CPatTypeRef {
public:
    void release() __asm__("FUN_08e60970");

    CPatTypeRefItem *m_0;
};

class CFufReferenceCounter {
public:
    void release() __asm__("FUN_08e5a5f4");
};

class CPatTypeRefItem {
public:
    int m_0;
    CFufReferenceCounter m_4;
};

class CPatternElementsInterface {
public:
    virtual void vf00();
    virtual void vf04();
    virtual int vf08(CPatternElementsInfo *);
};

class CPatternElementsBase {
public:
    virtual void vf00();

    int m_4;
};

class CPatternElements : public CPatternElementsBase, public CPatternElementsInterface {
public:
    int forward() __asm__("FUN_08e6657c");
};

class CPatternElementsInfo {
public:
};

class CPatternStates {
public:
    virtual void vf00();
    virtual void vf04();
    virtual int vf08(SInterfaceId *);
    int forward() __asm__("FUN_08e66a48");
};

class CBareFDInterface {
public:
    virtual void vf00();
    virtual void vf04();
    virtual int vf08(CBareFDInfo *);
};

class CBareFDBase {
public:
    virtual void vf00();

    int m_4;
};

class CBareFD : public CBareFDBase, public CBareFDInterface {
public:
    int forward() __asm__("FUN_08e69f2c");
};

class CBareFDInfo {
public:
};

class CSetRef {
public:
    void release() __asm__("FUN_08e6ab98");

    CSetRefItem *m_0;
};

class CSetRefItem {
public:
    int m_0;
    CFufReferenceCounter m_4;
};

class CFeatureCell {
public:
    int id() const __asm__("FUN_08e6d398");

    int m_0[5];
    CFeatureCellItem *m_20;
};

class CFeatureCellItem {
public:
    int m_0[23];
    int m_92;
};

class CArcEndInterface {
public:
    virtual void vf00();
    virtual void vf04();
    virtual int vf08(CArcEndInfo *);
};

class CArcEndBase {
public:
    virtual void vf00();

    int m_4;
};

class CArcEnd : public CArcEndBase, public CArcEndInterface {
public:
    int forward() __asm__("FUN_08e6dea4");
};

class CArcEndInfo {
public:
};

class CFDGraphIterator {
public:
    void next() __asm__("FUN_08e6ecc4");
    void next2() __asm__("FUN_08e6ebb8");

    int m_0;
};

class CFufNode2PathValue {
public:
    int m_0[2];
};

class CFufNode2PathItem {
public:
    CFufNode2PathValue m_0;
};

class CFufNode2Path {
public:
    void value() __asm__("FUN_08e72d10");

    CFufNode2PathValue m_0;
};

class CTypeNodeInterface {
public:
    virtual void vf00();
    virtual void vf04();
    virtual int vf08(CTypeNodeInfo *);
};

class CTypeNodeBase {
public:
    virtual void vf00();

    int m_4;
};

class CTypeNode : public CTypeNodeBase, public CTypeNodeInterface {
public:
    int forward() __asm__("FUN_08e739bc");
};

class CTypeNodeInfo {
public:
};

class CTypeNamesValue {
public:
    int m_0[2];
};

class CTypeNamesItem {
public:
    CTypeNamesValue m_0;
};

class CTypeNames {
public:
    void value() __asm__("FUN_08e75fec");

    CTypeNamesValue m_0;
};

class CTypeInfo {
public:
};

class SInterfaceId {
public:
};

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
extern CUnifierInfo s_unifierValue __asm__("d_09d11418");
extern SUnifierPositionInfo s_unifierPositionValue __asm__("d_09d1141c");
extern CFeatureDescriptionInfo s_featureDescriptionValue __asm__("d_09d11428");
extern CTraversalListInfo s_traversalListValue2 __asm__("d_09d114a8");
extern SInterfaceId styledFontId __asm__("d_09d114d4");
extern CBareFDInfo s_bareFDValue __asm__("d_09d114d8");
extern CTypeInfo nodeSetType __asm__("d_09d114f4");
extern CTraversalListInfo s_traversalListValue __asm__("d_09d114f8");
extern CPatternElementsInfo s_patternElementsValue __asm__("d_09d11518");
extern CFeatureLeftInfo s_featureLeftValue __asm__("d_09d115e4");
extern CTypeNodeInfo s_typeNodeValue __asm__("d_09d11784");
extern CStepQueueBaseInfo s_stepQueueBaseValue __asm__("d_09d11790");
extern CArcEndInfo s_arcEndValue __asm__("d_09d117d0");

const CFeatureReference *CFeatureLeft::reference()
{
    if (!this)
        return 0;
    return vf08(&s_featureLeftValue);
}

int CFeatureDescription::forward()
{
    if (!this)
        return 0;
    return vf08(&s_featureDescriptionValue);
}

int CTraversalList::forward()
{
    if (!this)
        return 0;
    return vf08(&s_traversalListValue);
}

int CTraversalList::forward2()
{
    if (!this)
        return 0;
    return vf08(&s_traversalListValue2);
}

int CConstituentOrder::forward()
{
    if (!this)
        return 0;
    return vf08(&nodeSetType);
}

int CStepQueueBase::forward()
{
    if (!this)
        return 0;
    return vf08(&s_stepQueueBaseValue);
}

int CConstituentTraversor::backtrack()
{
    if (!m_68 || m_68->doBacktrack())
        return accept();
    return 0;
}

int SUnifierPosition::forward()
{
    if (!this)
        return 0;
    return vf08(&s_unifierPositionValue);
}

int CUnifier::forward()
{
    if (!this)
        return 0;
    return vf08(&s_unifierValue);
}

void CPatTypeRef::release()
{
    if (m_0)
        m_0->m_4.release();
}

int CPatternElements::forward()
{
    if (!this)
        return 0;
    return vf08(&s_patternElementsValue);
}

int CPatternStates::forward()
{
    if (!this)
        return 0;
    return vf08(&styledFontId);
}

int CBareFD::forward()
{
    if (!this)
        return 0;
    return vf08(&s_bareFDValue);
}

void CSetRef::release()
{
    if (m_0)
        m_0->m_4.release();
}

int CFeatureCell::id() const
{
    if (!m_20)
        hbAssertFailed(190, "CGroupData.cpp");
    return m_20->m_92;
}

int CArcEnd::forward()
{
    if (!this)
        return 0;
    return vf08(&s_arcEndValue);
}

void CFDGraphIterator::next()
{
    if (m_0)
        next2();
}

void CFufNode2Path::value()
{
    CFufNode2PathItem *fufNode2PathItem = new CFufNode2PathItem;
    if (fufNode2PathItem)
        fufNode2PathItem->m_0 = m_0;
}

int CTypeNode::forward()
{
    if (!this)
        return 0;
    return vf08(&s_typeNodeValue);
}

void CTypeNames::value()
{
    CTypeNamesItem *typeNamesItem = new CTypeNamesItem;
    if (typeNamesItem)
        typeNamesItem->m_0 = m_0;
}
