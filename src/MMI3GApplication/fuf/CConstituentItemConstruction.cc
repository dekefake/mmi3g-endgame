/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14STraversalStepC1Ev=0x08e5ebd0 _ZN16CConstituentItemC1EP8CFeaturePvi=0x08e5ebe6 _ZN17SConstituentStateC1Ev=0x08e5ebfa _ZN18CTraversalListBaseC2Ev=0x08e5ef9c _ZN14CTraversalListC1Ev=0x08e5f39c _ZN14CStepQueueBaseC2Ev=0x08e5efbc _ZN10CStepQueueC1Ev=0x08e5f3d8 _ZN16CSortedStepsBaseD2Ev=0x08e5f3ec _ZN12CSortedStepsD1Ev=0x08e5f5dc _ZN9SFufItem5C1Ev=0x08e60870 _ZN16SUnifierPositionC1EP16CConstituentNodeS1_=0x08e60884 _ZN11CPatTypeRefC2EP8CPatType=0x08e60a28 _ZN9SFufItem7C1Ev=0x08e614a0 */

class CConstituentNode;
class CFeature;
class CPatType;

class CConstituentItem {
public:
    CConstituentItem(CFeature *feature, void *value1, int value2);

    CFeature *m_0;
    void *m_4;
    int m_8;
};

class CPatTypeRef {
public:
    CPatTypeRef(CPatType *patType);

    int m_0;
};

class CSortedStepsBase {
public:
    ~CSortedStepsBase();

    int m_0;
};

class CSortedSteps : public CSortedStepsBase {
public:
    ~CSortedSteps();
};

class CStepQueueBase {
public:
    CStepQueueBase();

    int m_0;
};

class CStepQueue : public CStepQueueBase {
public:
    CStepQueue();
};

class CTraversalListBase {
public:
    CTraversalListBase();

    int m_0;
};

class CTraversalList : public CTraversalListBase {
public:
    CTraversalList();
};

class SConstituentState {
public:
    SConstituentState();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class SFufItem5 {
public:
    SFufItem5();

    int m_0;
    int m_4;
};

class SFufItem7 : public CPatTypeRef {
public:
    SFufItem7();

    int m_4;
};

class STraversalStep {
public:
    STraversalStep();

    int m_0;
    int m_4;
    int m_8;
};

class SUnifierPosition {
public:
    SUnifierPosition(CConstituentNode *constituentNode1, CConstituentNode *constituentNode2);

    CConstituentNode *m_0;
    CConstituentNode *m_4;
};

STraversalStep::STraversalStep()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CConstituentItem::CConstituentItem(CFeature *feature, void *value1, int value2)
{
    m_0 = feature;
    m_4 = value1;
    m_8 = value2;
}

SConstituentState::SConstituentState()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CTraversalList::CTraversalList()
{
}

CStepQueue::CStepQueue()
{
}

CSortedSteps::~CSortedSteps()
{
}

SFufItem5::SFufItem5()
{
    m_0 = 0;
    m_4 = 0;
}

SUnifierPosition::SUnifierPosition(CConstituentNode *constituentNode1, CConstituentNode *constituentNode2)
{
    m_0 = constituentNode1;
    m_4 = constituentNode2;
}

SFufItem7::SFufItem7()
    : CPatTypeRef(0)
{
    m_4 = 0;
}
