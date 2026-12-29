/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SCarTrainRuleTable;
class SClosedRuleTable;
class SFerryRuleTable;
class SMotorwayRuleTable;
class SRoadClassTable;
class SSnowRuleTable;
class STollRuleTable;
class STunnelRuleTable;
class SUnpavedRuleTable;
class SViewpointRuleTable;

class CCarTrainRule {
public:
    const SCarTrainRuleTable *vf10() const __asm__("FUN_0823a50c");
};

class CClosedRule {
public:
    const SClosedRuleTable *vf10() const __asm__("FUN_0823a790");
};

class CFerryRule {
public:
    const SFerryRuleTable *vf10() const __asm__("FUN_0823a4e0");
};

class CMotorwayRule {
public:
    const SMotorwayRuleTable *vf10() const __asm__("FUN_0823a4a0");
};

class CRoadClass {
public:
    const SRoadClassTable *vf10() const __asm__("FUN_0823a760");
};

class CSnowRule {
public:
    const SSnowRuleTable *vf10() const __asm__("FUN_0823a74c");
};

class CTollRule {
public:
    const STollRuleTable *vf10() const __asm__("FUN_0823a6f8");
};

class CTunnelRule {
public:
    const STunnelRuleTable *vf10() const __asm__("FUN_0823a54c");
};

class CUnpavedRule {
public:
    const SUnpavedRuleTable *vf10() const __asm__("FUN_0823a720");
};

class CViewpointRule {
public:
    const SViewpointRuleTable *vf10() const __asm__("FUN_0823a89c");
};

extern const SMotorwayRuleTable motorwayRuleTableObject __asm__("d_0942708c");
extern const SFerryRuleTable ferryRuleTableObject __asm__("d_09427090");
extern const SCarTrainRuleTable carTrainRuleTableObject __asm__("d_09427094");
extern const STunnelRuleTable tunnelRuleTableObject __asm__("d_09427098");
extern const STollRuleTable tollRuleTableObject __asm__("d_0942709c");
extern const SUnpavedRuleTable unpavedRuleTableObject __asm__("d_094270a0");
extern const SSnowRuleTable snowRuleTableObject __asm__("d_094270a4");
extern const SRoadClassTable roadClassTableObject __asm__("d_094270a8");
extern const SClosedRuleTable closedRuleTableObject __asm__("d_094270ac");
extern const SViewpointRuleTable viewpointRuleTableObject __asm__("d_094270c0");

const SMotorwayRuleTable *CMotorwayRule::vf10() const
{
    return &motorwayRuleTableObject;
}

const SFerryRuleTable *CFerryRule::vf10() const
{
    return &ferryRuleTableObject;
}

const SCarTrainRuleTable *CCarTrainRule::vf10() const
{
    return &carTrainRuleTableObject;
}

const STunnelRuleTable *CTunnelRule::vf10() const
{
    return &tunnelRuleTableObject;
}

const STollRuleTable *CTollRule::vf10() const
{
    return &tollRuleTableObject;
}

const SUnpavedRuleTable *CUnpavedRule::vf10() const
{
    return &unpavedRuleTableObject;
}

const SSnowRuleTable *CSnowRule::vf10() const
{
    return &snowRuleTableObject;
}

const SRoadClassTable *CRoadClass::vf10() const
{
    return &roadClassTableObject;
}

const SClosedRuleTable *CClosedRule::vf10() const
{
    return &closedRuleTableObject;
}

const SViewpointRuleTable *CViewpointRule::vf10() const
{
    return &viewpointRuleTableObject;
}
