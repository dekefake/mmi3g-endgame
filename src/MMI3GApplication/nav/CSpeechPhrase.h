#ifndef CSPEECHPHRASE_H
#define CSPEECHPHRASE_H

#pragma interface

#include "CSpeechAnnouncement.h"

void *operator new(unsigned size, void *memory) throw() __asm__("FUN_082f838c");

class CSpeechPhrase {
public:
    CSpeechPhrase();
    virtual ~CSpeechPhrase();
    virtual int canFollow() const;
    virtual const char *name() const;
    virtual void setStreetNumber(int number);
    virtual void setMediaKind(int kind);
    virtual void setCompass(int compass);
    virtual void setNumberSuffix(const char *suffix);
    virtual void setValue(int value);
    virtual void setCount(int count);
    virtual void setNumberPrefix(const char *prefix);
    virtual void vf11();
    virtual void setTurnCount(int count);
    virtual void setConnection(int connection);
    virtual void setStreetName(const char *name);
    virtual void setPlaceName(const char *name);
    virtual void setTargetName(const char *name);
    virtual void setWaypoint(int waypoint);
    virtual void setUnit(int unit);
    virtual void setGender(int gender);
    virtual void setExitSuffix(const char *suffix);
    virtual void setDestinationNumber(int number);
    virtual void setRoadFeature(int feature);
    virtual void setExitNumber(int number);
    virtual void setSide(int side);
    virtual void setDestinationType(int type);
    virtual void setExit(int exit);
    virtual void setExitDirection(int direction);
    virtual void setMinutes(int minutes);
    virtual void vf29();
    virtual void setExitCount(int count);
    virtual void setHours(int hours);
    virtual void setTimeFormat(int format);
    virtual void setDirection(int direction);
    virtual void setRoadType(int type);
    virtual void setHour(int hour);
    static void operator delete(void *memory) __asm__("FUN_082f367c");
    void setPriority(int priority) __asm__("FUN_082f368a");
    int attach(CSpeechPhrase *phrase) __asm__("FUN_082f9388");

protected:
    void setLanguage() __asm__("FUN_082f95c8");
    void addText(const char *const &text) __asm__("FUN_082f95e4");
    void finish() __asm__("FUN_082f9604");

private:
    int m_4[2];
    int m_priority;
    int m_16;
    int m_isCombined;
};

class CFDWaypointGuidanceNow : public CSpeechPhrase {
public:
    CFDWaypointGuidanceNow();
    virtual ~CFDWaypointGuidanceNow();
    virtual const char *name() const __asm__("FUN_082fbf60");

private:
    static const char *const s_text __asm__("d_09a33298");
    static const char *const s_name __asm__("d_09a3329c");
};

class CFDWaypointGuidanceMvrNow : public CSpeechPhrase {
public:
    CFDWaypointGuidanceMvrNow();
    virtual ~CFDWaypointGuidanceMvrNow();
    virtual const char *name() const __asm__("FUN_082fd9d8");

private:
    static const char *const s_text __asm__("d_09a33338");
    static const char *const s_name __asm__("d_09a3333c");
};

class CFDTurnOffPreparation : public CSpeechPhrase {
public:
    CFDTurnOffPreparation();
    virtual ~CFDTurnOffPreparation();
    virtual const char *name() const __asm__("FUN_082ff588");

private:
    static const char *const s_text __asm__("d_09a333e0");
    static const char *const s_name __asm__("d_09a333e4");
};

class CFDTurnOffApproach : public CSpeechPhrase {
public:
    CFDTurnOffApproach();
    virtual ~CFDTurnOffApproach();
    virtual const char *name() const __asm__("FUN_082ff634");

private:
    static const char *const s_text __asm__("d_09a333e8");
    static const char *const s_name __asm__("d_09a333ec");
};

class CFDRoundaboutApproach : public CSpeechPhrase {
public:
    CFDRoundaboutApproach();
    virtual ~CFDRoundaboutApproach();
    virtual const char *name() const __asm__("FUN_082fe7e8");

private:
    static const char *const s_text __asm__("d_09a33390");
    static const char *const s_name __asm__("d_09a33394");
};

class CFDIntoStreetnameAdditional : public CSpeechPhrase {
public:
    CFDIntoStreetnameAdditional();
    virtual ~CFDIntoStreetnameAdditional();
    virtual const char *name() const __asm__("FUN_082fd3b0");

private:
    static const char *const s_text __asm__("d_09a33310");
    static const char *const s_name __asm__("d_09a33314");
};

class CFDDestinationNow : public CSpeechPhrase {
public:
    CFDDestinationNow();
    virtual ~CFDDestinationNow();
    virtual const char *name() const __asm__("FUN_082fcd84");
    virtual void setDestinationNumber(int number) __asm__("FUN_082fcde8");
    virtual void setDestinationType(int type) __asm__("FUN_082fcdac");

private:
    static const char *const s_text __asm__("d_09a332e8");
    static const char *const s_name __asm__("d_09a332ec");
};

class CFDFollowingOnwardNumberedStreetAdditional : public CSpeechPhrase {
public:
    CFDFollowingOnwardNumberedStreetAdditional();
    virtual ~CFDFollowingOnwardNumberedStreetAdditional();
    virtual const char *name() const __asm__("FUN_082fdd3c");

private:
    static const char *const s_text __asm__("d_09a33350");
    static const char *const s_name __asm__("d_09a33354");
};

class CFDFollowingNumberedStreetAdditional : public CSpeechPhrase {
public:
    CFDFollowingNumberedStreetAdditional();
    virtual ~CFDFollowingNumberedStreetAdditional();
    virtual const char *name() const __asm__("FUN_082fbb60");

private:
    static const char *const s_text __asm__("d_09a33280");
    static const char *const s_name __asm__("d_09a33284");
};

class CFDOntoNumberedStreetAdditional : public CSpeechPhrase {
public:
    CFDOntoNumberedStreetAdditional();
    virtual ~CFDOntoNumberedStreetAdditional();
    virtual const char *name() const __asm__("FUN_083005c4");

private:
    static const char *const s_text __asm__("d_09a33450");
    static const char *const s_name __asm__("d_09a33454");
};

class CFDFollowStreetCombination : public CSpeechPhrase {
public:
    CFDFollowStreetCombination();
    virtual ~CFDFollowStreetCombination();
    virtual const char *name() const __asm__("FUN_082fc880");

private:
    static const char *const s_text __asm__("d_09a332d0");
    static const char *const s_name __asm__("d_09a332d4");
};

class CFDCurveCombination : public CSpeechPhrase {
public:
    CFDCurveCombination();
    virtual ~CFDCurveCombination();
    virtual const char *name() const __asm__("FUN_082fa344");

private:
    static const char *const s_text __asm__("d_09a331e8");
    static const char *const s_name __asm__("d_09a331ec");
};

class CFDDriveCombination : public CSpeechPhrase {
public:
    CFDDriveCombination();
    virtual ~CFDDriveCombination();
    virtual const char *name() const __asm__("FUN_082fb7ec");

private:
    static const char *const s_text __asm__("d_09a33268");
    static const char *const s_name __asm__("d_09a3326c");
};

class CFDTurnOffCombination : public CSpeechPhrase {
public:
    CFDTurnOffCombination();
    virtual ~CFDTurnOffCombination();
    virtual const char *name() const __asm__("FUN_082ff92c");

private:
    static const char *const s_text __asm__("d_09a333f8");
    static const char *const s_name __asm__("d_09a333fc");
};

class CFDDestinationTypeAdditional : public CSpeechPhrase {
public:
    CFDDestinationTypeAdditional();
    virtual ~CFDDestinationTypeAdditional();
    virtual const char *name() const __asm__("FUN_082feb5c");

private:
    static const char *const s_text __asm__("d_09a333a8");
    static const char *const s_name __asm__("d_09a333ac");
};

class CFDDestinationStreetAdditional : public CSpeechPhrase {
public:
    CFDDestinationStreetAdditional();
    virtual ~CFDDestinationStreetAdditional();
    virtual const char *name() const __asm__("FUN_082fa498");

private:
    static const char *const s_text __asm__("d_09a331f0");
    static const char *const s_name __asm__("d_09a331f4");
};

class CFDRoadAttributesAdditional : public CSpeechPhrase {
public:
    CFDRoadAttributesAdditional();
    virtual ~CFDRoadAttributesAdditional();
    virtual const char *name() const __asm__("FUN_082fbe48");

private:
    static const char *const s_text __asm__("d_09a33290");
    static const char *const s_name __asm__("d_09a33294");
};

class CFDPrepSpecialPointAdditional : public CSpeechPhrase {
public:
    CFDPrepSpecialPointAdditional();
    virtual ~CFDPrepSpecialPointAdditional();
    virtual const char *name() const __asm__("FUN_082fb944");

private:
    static const char *const s_text __asm__("d_09a33270");
    static const char *const s_name __asm__("d_09a33274");
};

class CFDUseRoadfeatureAdditional : public CSpeechPhrase {
public:
    CFDUseRoadfeatureAdditional();
    virtual ~CFDUseRoadfeatureAdditional();
    virtual const char *name() const __asm__("FUN_082fe19c");

private:
    static const char *const s_text __asm__("d_09a33370");
    static const char *const s_name __asm__("d_09a33374");
};

class CFDUturnCombination : public CSpeechPhrase {
public:
    CFDUturnCombination();
    virtual ~CFDUturnCombination();
    virtual const char *name() const __asm__("FUN_082fa888");

private:
    static const char *const s_text __asm__("d_09a33210");
    static const char *const s_name __asm__("d_09a33214");
};

class CFDRoundaboutCombination : public CSpeechPhrase {
public:
    CFDRoundaboutCombination();
    virtual ~CFDRoundaboutCombination();
    virtual const char *name() const __asm__("FUN_082fea10");

private:
    static const char *const s_text __asm__("d_09a333a0");
    static const char *const s_name __asm__("d_09a333a4");
};

class CFDSquareCombination : public CSpeechPhrase {
public:
    CFDSquareCombination();
    virtual ~CFDSquareCombination();
    virtual const char *name() const __asm__("FUN_08300404");

private:
    static const char *const s_text __asm__("d_09a33448");
    static const char *const s_name __asm__("d_09a3344c");
};

class CFDLeaveMotorwayCombination : public CSpeechPhrase {
public:
    CFDLeaveMotorwayCombination();
    virtual ~CFDLeaveMotorwayCombination();
    virtual const char *name() const __asm__("FUN_082fb268");

private:
    static const char *const s_text __asm__("d_09a33248");
    static const char *const s_name __asm__("d_09a3324c");
};

class CFDKeepMotorwayCombination : public CSpeechPhrase {
public:
    CFDKeepMotorwayCombination();
    virtual ~CFDKeepMotorwayCombination();
    virtual const char *name() const __asm__("FUN_082f9c6c");

private:
    static const char *const s_text __asm__("d_09a331b8");
    static const char *const s_name __asm__("d_09a331bc");
};

class CFDDestinationCombination : public CSpeechPhrase {
public:
    CFDDestinationCombination();
    virtual ~CFDDestinationCombination();
    virtual const char *name() const __asm__("FUN_082fce6c");

private:
    static const char *const s_text __asm__("d_09a332f0");
    static const char *const s_name __asm__("d_09a332f4");
};

class CFDRoadfeatureCombination : public CSpeechPhrase {
public:
    CFDRoadfeatureCombination();
    virtual ~CFDRoadfeatureCombination();
    virtual const char *name() const __asm__("FUN_082fd8b8");
    virtual void setRoadFeature(int feature) __asm__("FUN_082fd8e0");

private:
    static const char *const s_text __asm__("d_09a33330");
    static const char *const s_name __asm__("d_09a33334");
};

class CFDRgRouteIsBeingCalcPlaceStatus : public CSpeechPhrase {
public:
    CFDRgRouteIsBeingCalcPlaceStatus();
    virtual ~CFDRgRouteIsBeingCalcPlaceStatus();
    virtual const char *name() const __asm__("FUN_082fdb64");

private:
    static const char *const s_text __asm__("d_09a33340");
    static const char *const s_name __asm__("d_09a33344");
};

class CFDRgRouteIsBeingCalcStatus : public CSpeechPhrase {
public:
    CFDRgRouteIsBeingCalcStatus();
    virtual ~CFDRgRouteIsBeingCalcStatus();
    virtual const char *name() const __asm__("FUN_082fec90");

private:
    static const char *const s_text __asm__("d_09a333b0");
    static const char *const s_name __asm__("d_09a333b4");
};

class CFDRgNotActiveStatus : public CSpeechPhrase {
public:
    CFDRgNotActiveStatus();
    virtual ~CFDRgNotActiveStatus();
    virtual const char *name() const __asm__("FUN_082ffac8");

private:
    static const char *const s_text __asm__("d_09a33400");
    static const char *const s_name __asm__("d_09a33404");
};

class CFDRgNoRouteCalcPossibleStatus : public CSpeechPhrase {
public:
    CFDRgNoRouteCalcPossibleStatus();
    virtual ~CFDRgNoRouteCalcPossibleStatus();
    virtual const char *name() const __asm__("FUN_082fd214");

private:
    static const char *const s_text __asm__("d_09a33300");
    static const char *const s_name __asm__("d_09a33304");
};

class CFDRgRecordingTraceStatus : public CSpeechPhrase {
public:
    CFDRgRecordingTraceStatus();
    virtual ~CFDRgRecordingTraceStatus();
    virtual const char *name() const __asm__("FUN_082fc074");

private:
    static const char *const s_text __asm__("d_09a332a0");
    static const char *const s_name __asm__("d_09a332a4");
};

class CFDRgNoRouteCalcPossibleSettingsStatus : public CSpeechPhrase {
public:
    CFDRgNoRouteCalcPossibleSettingsStatus();
    virtual ~CFDRgNoRouteCalcPossibleSettingsStatus();
    virtual const char *name() const __asm__("FUN_082ffb84");

private:
    static const char *const s_text __asm__("d_09a33408");
    static const char *const s_name __asm__("d_09a3340c");
};

class CFDRgRouteSelectionStatus : public CSpeechPhrase {
public:
    CFDRgRouteSelectionStatus();
    virtual ~CFDRgRouteSelectionStatus();
    virtual const char *name() const __asm__("FUN_082fd2d0");

private:
    static const char *const s_text __asm__("d_09a33308");
    static const char *const s_name __asm__("d_09a3330c");
};

class CFDLocationOnRouteStatus : public CSpeechPhrase {
public:
    CFDLocationOnRouteStatus();
    virtual ~CFDLocationOnRouteStatus();
    virtual const char *name() const __asm__("FUN_082ffc44");
    virtual void setRoadFeature(int feature) __asm__("FUN_082ffc6c");

private:
    static const char *const s_text __asm__("d_09a33410");
    static const char *const s_name __asm__("d_09a33414");
};

class CFDDestinationNotOnDigitizedRoadStatus : public CSpeechPhrase {
public:
    CFDDestinationNotOnDigitizedRoadStatus();
    virtual ~CFDDestinationNotOnDigitizedRoadStatus();
    virtual const char *name() const __asm__("FUN_082fc134");
    virtual void setDestinationNumber(int number) __asm__("FUN_082fc15c");

private:
    static const char *const s_text __asm__("d_09a332a8");
    static const char *const s_name __asm__("d_09a332ac");
};

class CFDDestinationOnRestrictedRoadStatus : public CSpeechPhrase {
public:
    CFDDestinationOnRestrictedRoadStatus();
    virtual ~CFDDestinationOnRestrictedRoadStatus();
    virtual const char *name() const __asm__("FUN_082fe514");
    virtual void setDestinationNumber(int number) __asm__("FUN_082fe53c");

private:
    static const char *const s_text __asm__("d_09a33380");
    static const char *const s_name __asm__("d_09a33384");
};

class CFDRoadRestrictionStatus : public CSpeechPhrase {
public:
    CFDRoadRestrictionStatus();
    virtual ~CFDRoadRestrictionStatus();
    virtual const char *name() const __asm__("FUN_082fba40");
    virtual void setRoadFeature(int feature) __asm__("FUN_082fba68");

private:
    static const char *const s_text __asm__("d_09a33278");
    static const char *const s_name __asm__("d_09a3327c");
};

class CFDRoadNetworkLeftStatus : public CSpeechPhrase {
public:
    CFDRoadNetworkLeftStatus();
    virtual ~CFDRoadNetworkLeftStatus();
    virtual const char *name() const __asm__("FUN_082fdc58");

private:
    static const char *const s_text __asm__("d_09a33348");
    static const char *const s_name __asm__("d_09a3334c");
};

class CFDRoadNetworkFollowStatus : public CSpeechPhrase {
public:
    CFDRoadNetworkFollowStatus();
    virtual ~CFDRoadNetworkFollowStatus();
    virtual const char *name() const __asm__("FUN_082faae8");
    virtual void setStreetNumber(int number) __asm__("FUN_082fabc0");
    virtual void setCompass(int compass) __asm__("FUN_082fab48");
    virtual void setNumberSuffix(const char *suffix) __asm__("FUN_082fab10");
    virtual void setNumberPrefix(const char *prefix) __asm__("FUN_082fabec");
    virtual void setRoadType(int type) __asm__("FUN_082fab84");

private:
    static const char *const s_text __asm__("d_09a33220");
    static const char *const s_name __asm__("d_09a33224");
};

class CFDRoadNetworkFollowOnwardStatus : public CSpeechPhrase {
public:
    CFDRoadNetworkFollowOnwardStatus();
    virtual ~CFDRoadNetworkFollowOnwardStatus();
    virtual const char *name() const __asm__("FUN_082fc230");
    virtual void setStreetNumber(int number) __asm__("FUN_082fc308");
    virtual void setCompass(int compass) __asm__("FUN_082fc290");
    virtual void setNumberSuffix(const char *suffix) __asm__("FUN_082fc258");
    virtual void setNumberPrefix(const char *prefix) __asm__("FUN_082fc334");
    virtual void setRoadType(int type) __asm__("FUN_082fc2cc");

private:
    static const char *const s_text __asm__("d_09a332b0");
    static const char *const s_name __asm__("d_09a332b4");
};

class CFDRoadNetworkFollowVeryLongStatus : public CSpeechPhrase {
public:
    CFDRoadNetworkFollowVeryLongStatus();
    virtual ~CFDRoadNetworkFollowVeryLongStatus();
    virtual const char *name() const __asm__("FUN_082ff260");
    virtual void setStreetNumber(int number) __asm__("FUN_082ff338");
    virtual void setCompass(int compass) __asm__("FUN_082ff2c0");
    virtual void setNumberSuffix(const char *suffix) __asm__("FUN_082ff288");
    virtual void setNumberPrefix(const char *prefix) __asm__("FUN_082ff364");
    virtual void setRoadType(int type) __asm__("FUN_082ff2fc");

private:
    static const char *const s_text __asm__("d_09a333d8");
    static const char *const s_name __asm__("d_09a333dc");
};

class CFDFollowStreetForDistanceStatus : public CSpeechPhrase {
public:
    CFDFollowStreetForDistanceStatus();
    virtual ~CFDFollowStreetForDistanceStatus();
    virtual const char *name() const __asm__("FUN_082fe29c");
    virtual void setStreetNumber(int number) __asm__("FUN_082fe3b0");
    virtual void setCompass(int compass) __asm__("FUN_082fe2fc");
    virtual void setNumberSuffix(const char *suffix) __asm__("FUN_082fe2c4");
    virtual void setNumberPrefix(const char *prefix) __asm__("FUN_082fe444");
    virtual void setRoadType(int type) __asm__("FUN_082fe338");

private:
    static const char *const s_text __asm__("d_09a33378");
    static const char *const s_name __asm__("d_09a3337c");
};

class CFDDestinationDirectionStatus : public CSpeechPhrase {
public:
    CFDDestinationDirectionStatus();
    virtual ~CFDDestinationDirectionStatus();
    virtual const char *name() const __asm__("FUN_082fed54");
    virtual void setDestinationNumber(int number) __asm__("FUN_082fedb8");
    virtual void setExitCount(int count) __asm__("FUN_082fed7c");
    virtual void setDirection(int direction) __asm__("FUN_082fedf4");

private:
    static const char *const s_text __asm__("d_09a333b8");
    static const char *const s_name __asm__("d_09a333bc");
};

class CFDDestinationApproach : public CSpeechPhrase {
public:
    CFDDestinationApproach();
    virtual ~CFDDestinationApproach();
    virtual const char *name() const __asm__("FUN_082fcbf8");
    virtual void setDestinationNumber(int number) __asm__("FUN_082fcc5c");
    virtual void setDestinationType(int type) __asm__("FUN_082fcc20");

private:
    static const char *const s_text __asm__("d_09a332e0");
    static const char *const s_name __asm__("d_09a332e4");
};

class CFDTimeOfArrivalStatus : public CSpeechPhrase {
public:
    CFDTimeOfArrivalStatus();
    virtual ~CFDTimeOfArrivalStatus();
    virtual const char *name() const __asm__("FUN_082fcfe4");
    virtual void setMinutes(int minutes) __asm__("FUN_082fd074");
    virtual void setHours(int hours) __asm__("FUN_082fd00c");
    virtual void setTimeFormat(int format) __asm__("FUN_082fd144");

private:
    static const char *const s_text __asm__("d_09a332f8");
    static const char *const s_name __asm__("d_09a332fc");
};

class CFDInsertNavigationMediaStatus : public CSpeechPhrase {
public:
    CFDInsertNavigationMediaStatus();
    virtual ~CFDInsertNavigationMediaStatus();
    virtual const char *name() const __asm__("FUN_082f9da4");
    virtual void setStreetNumber(int number) __asm__("FUN_082f9dcc");
    virtual void setMediaKind(int kind) __asm__("FUN_082f9df8");

private:
    static const char *const s_text __asm__("d_09a331c0");
    static const char *const s_name __asm__("d_09a331c4");
};

class CFDRouteWithCongestionStatus : public CSpeechPhrase {
public:
    CFDRouteWithCongestionStatus();
    virtual ~CFDRouteWithCongestionStatus();
    virtual const char *name() const __asm__("FUN_082fe60c");

private:
    static const char *const s_text __asm__("d_09a33388");
    static const char *const s_name __asm__("d_09a3338c");
};

class CFDAlternateRouteNotRecommendedStatus : public CSpeechPhrase {
public:
    CFDAlternateRouteNotRecommendedStatus();
    virtual ~CFDAlternateRouteNotRecommendedStatus();
    virtual const char *name() const __asm__("FUN_082facb8");

private:
    static const char *const s_text __asm__("d_09a33228");
    static const char *const s_name __asm__("d_09a3322c");
};

class CFDRgRouteIsBeingCalcTrafficStatus : public CSpeechPhrase {
public:
    CFDRgRouteIsBeingCalcTrafficStatus();
    virtual ~CFDRgRouteIsBeingCalcTrafficStatus();
    virtual const char *name() const __asm__("FUN_082f9ec8");

private:
    static const char *const s_text __asm__("d_09a331c8");
    static const char *const s_name __asm__("d_09a331cc");
};

class CFDNonDigitalizedAreaStatus : public CSpeechPhrase {
public:
    CFDNonDigitalizedAreaStatus();
    virtual ~CFDNonDigitalizedAreaStatus();
    virtual const char *name() const __asm__("FUN_082fbd68");

private:
    static const char *const s_text __asm__("d_09a33288");
    static const char *const s_name __asm__("d_09a3328c");
};

class CFDTurnOffNow : public CSpeechPhrase {
public:
    CFDTurnOffNow();
    virtual ~CFDTurnOffNow();
    virtual const char *name() const __asm__("FUN_082ff7ec");
    virtual void setTurnCount(int count) __asm__("FUN_082ff840");
    virtual void setExitNumber(int number) __asm__("FUN_082ff87c");
    virtual void setDirection(int direction) __asm__("FUN_082ff8a8");

private:
    static const char *const s_text __asm__("d_09a333f0");
    static const char *const s_name __asm__("d_09a333f4");
};

class CFDTurnOffByLeavingApproach : public CSpeechPhrase {
public:
    CFDTurnOffByLeavingApproach();
    virtual ~CFDTurnOffByLeavingApproach();
    virtual const char *name() const __asm__("FUN_082fa984");
    virtual void setTurnCount(int count) __asm__("FUN_082fa9d8");
    virtual void setDirection(int direction) __asm__("FUN_082faa14");

private:
    static const char *const s_text __asm__("d_09a33218");
    static const char *const s_name __asm__("d_09a3321c");
};

class CFDFollowStreetPreparation : public CSpeechPhrase {
public:
    CFDFollowStreetPreparation();
    virtual ~CFDFollowStreetPreparation();
    virtual const char *name() const __asm__("FUN_082fc524");
    virtual void setDirection(int direction) __asm__("FUN_082fc588");
    virtual void setRoadType(int type) __asm__("FUN_082fc54c");

private:
    static const char *const s_text __asm__("d_09a332b8");
    static const char *const s_name __asm__("d_09a332bc");
};

class CFDFollowStreetApproach : public CSpeechPhrase {
public:
    CFDFollowStreetApproach();
    virtual ~CFDFollowStreetApproach();
    virtual const char *name() const __asm__("FUN_082fc60c");
    virtual void setDirection(int direction) __asm__("FUN_082fc6ac");
    virtual void setRoadType(int type) __asm__("FUN_082fc634");

private:
    static const char *const s_text __asm__("d_09a332c0");
    static const char *const s_name __asm__("d_09a332c4");
};

class CFDFollowStreetNow : public CSpeechPhrase {
public:
    CFDFollowStreetNow();
    virtual ~CFDFollowStreetNow();
    virtual const char *name() const __asm__("FUN_082fc798");
    virtual void setDirection(int direction) __asm__("FUN_082fc7fc");
    virtual void setRoadType(int type) __asm__("FUN_082fc7c0");

private:
    static const char *const s_text __asm__("d_09a332c8");
    static const char *const s_name __asm__("d_09a332cc");
};

class CFDCurvePreparation : public CSpeechPhrase {
public:
    CFDCurvePreparation();
    virtual ~CFDCurvePreparation();
    virtual const char *name() const __asm__("FUN_082fa09c");
    virtual void setDirection(int direction) __asm__("FUN_082fa0c4");

private:
    static const char *const s_text __asm__("d_09a331d0");
    static const char *const s_name __asm__("d_09a331d4");
};

class CFDCurveApproach : public CSpeechPhrase {
public:
    CFDCurveApproach();
    virtual ~CFDCurveApproach();
    virtual const char *name() const __asm__("FUN_082fa148");
    virtual void setDirection(int direction) __asm__("FUN_082fa1ac");

private:
    static const char *const s_text __asm__("d_09a331d8");
    static const char *const s_name __asm__("d_09a331dc");
};

class CFDCurveNow : public CSpeechPhrase {
public:
    CFDCurveNow();
    virtual ~CFDCurveNow();
    virtual const char *name() const __asm__("FUN_082fa298");
    virtual void setDirection(int direction) __asm__("FUN_082fa2c0");

private:
    static const char *const s_text __asm__("d_09a331e0");
    static const char *const s_name __asm__("d_09a331e4");
};

class CFDFurcationPreparation : public CSpeechPhrase {
public:
    CFDFurcationPreparation();
    virtual ~CFDFurcationPreparation();
    virtual const char *name() const __asm__("FUN_082fef68");
    virtual void setDirection(int direction) __asm__("FUN_082fef90");

private:
    static const char *const s_text __asm__("d_09a333c0");
    static const char *const s_name __asm__("d_09a333c4");
};

class CFDFurcationApproach : public CSpeechPhrase {
public:
    CFDFurcationApproach();
    virtual ~CFDFurcationApproach();
    virtual const char *name() const __asm__("FUN_082ff014");
    virtual void setDirection(int direction) __asm__("FUN_082ff078");

private:
    static const char *const s_text __asm__("d_09a333c8");
    static const char *const s_name __asm__("d_09a333cc");
};

class CFDFurcationNow : public CSpeechPhrase {
public:
    CFDFurcationNow();
    virtual ~CFDFurcationNow();
    virtual const char *name() const __asm__("FUN_082ff164");
    virtual void setDirection(int direction) __asm__("FUN_082ff18c");

private:
    static const char *const s_text __asm__("d_09a333d0");
    static const char *const s_name __asm__("d_09a333d4");
};

class CFDDrivePreparation : public CSpeechPhrase {
public:
    CFDDrivePreparation();
    virtual ~CFDDrivePreparation();
    virtual const char *name() const __asm__("FUN_082fb544");
    virtual void setDirection(int direction) __asm__("FUN_082fb56c");

private:
    static const char *const s_text __asm__("d_09a33250");
    static const char *const s_name __asm__("d_09a33254");
};

class CFDDriveApproach : public CSpeechPhrase {
public:
    CFDDriveApproach();
    virtual ~CFDDriveApproach();
    virtual const char *name() const __asm__("FUN_082fb5f0");
    virtual void setDirection(int direction) __asm__("FUN_082fb654");

private:
    static const char *const s_text __asm__("d_09a33258");
    static const char *const s_name __asm__("d_09a3325c");
};

class CFDDriveNow : public CSpeechPhrase {
public:
    CFDDriveNow();
    virtual ~CFDDriveNow();
    virtual const char *name() const __asm__("FUN_082fb740");
    virtual void setDirection(int direction) __asm__("FUN_082fb768");

private:
    static const char *const s_text __asm__("d_09a33260");
    static const char *const s_name __asm__("d_09a33264");
};

class CFDUnspecUturnPreparation : public CSpeechPhrase {
public:
    CFDUnspecUturnPreparation();
    virtual ~CFDUnspecUturnPreparation();
    virtual const char *name() const __asm__("FUN_082fdfdc");

private:
    static const char *const s_text __asm__("d_09a33358");
    static const char *const s_name __asm__("d_09a3335c");
};

class CFDUnspecUturnApproach : public CSpeechPhrase {
public:
    CFDUnspecUturnApproach();
    virtual ~CFDUnspecUturnApproach();
    virtual const char *name() const __asm__("FUN_082fe04c");

private:
    static const char *const s_text __asm__("d_09a33360");
    static const char *const s_name __asm__("d_09a33364");
};

class CFDUnspecUturnNow : public CSpeechPhrase {
public:
    CFDUnspecUturnNow();
    virtual ~CFDUnspecUturnNow();
    virtual const char *name() const __asm__("FUN_082fe0bc");

private:
    static const char *const s_text __asm__("d_09a33368");
    static const char *const s_name __asm__("d_09a3336c");
};

class CFDUturnPreparation : public CSpeechPhrase {
public:
    CFDUturnPreparation();
    virtual ~CFDUturnPreparation();
    virtual const char *name() const __asm__("FUN_082fa694");

private:
    static const char *const s_text __asm__("d_09a331f8");
    static const char *const s_name __asm__("d_09a331fc");
};

class CFDUturnApproach : public CSpeechPhrase {
public:
    CFDUturnApproach();
    virtual ~CFDUturnApproach();
    virtual const char *name() const __asm__("FUN_082fa704");

private:
    static const char *const s_text __asm__("d_09a33200");
    static const char *const s_name __asm__("d_09a33204");
};

class CFDUturnNow : public CSpeechPhrase {
public:
    CFDUturnNow();
    virtual ~CFDUturnNow();
    virtual const char *name() const __asm__("FUN_082fa818");

private:
    static const char *const s_text __asm__("d_09a33208");
    static const char *const s_name __asm__("d_09a3320c");
};

class CFDRoundaboutNow : public CSpeechPhrase {
public:
    CFDRoundaboutNow();
    virtual ~CFDRoundaboutNow();
    virtual const char *name() const __asm__("FUN_082fe8fc");
    virtual void setExitNumber(int number) __asm__("FUN_082fe924");
    virtual void setExitDirection(int direction) __asm__("FUN_082fe950");
    virtual void setDirection(int direction) __asm__("FUN_082fe98c");

private:
    static const char *const s_text __asm__("d_09a33398");
    static const char *const s_name __asm__("d_09a3339c");
};

class CFDSquarePreparation : public CSpeechPhrase {
public:
    CFDSquarePreparation();
    virtual ~CFDSquarePreparation();
    virtual const char *name() const __asm__("FUN_0830016c");

private:
    static const char *const s_text __asm__("d_09a33430");
    static const char *const s_name __asm__("d_09a33434");
};

class CFDSquareApproach : public CSpeechPhrase {
public:
    CFDSquareApproach();
    virtual ~CFDSquareApproach();
    virtual const char *name() const __asm__("FUN_083001dc");
    virtual void setTurnCount(int count) __asm__("FUN_08300230");
    virtual void setDirection(int direction) __asm__("FUN_0830026c");

private:
    static const char *const s_text __asm__("d_09a33438");
    static const char *const s_name __asm__("d_09a3343c");
};

class CFDSquareNow : public CSpeechPhrase {
public:
    CFDSquareNow();
    virtual ~CFDSquareNow();
    virtual const char *name() const __asm__("FUN_083002f0");
    virtual void setTurnCount(int count) __asm__("FUN_08300344");
    virtual void setDirection(int direction) __asm__("FUN_08300380");

private:
    static const char *const s_text __asm__("d_09a33440");
    static const char *const s_name __asm__("d_09a33444");
};

class CFDLeaveMotorwayPreparation : public CSpeechPhrase {
public:
    CFDLeaveMotorwayPreparation();
    virtual ~CFDLeaveMotorwayPreparation();
    virtual const char *name() const __asm__("FUN_082fae8c");
    virtual void setDirection(int direction) __asm__("FUN_082faef0");

private:
    static const char *const s_text __asm__("d_09a33230");
    static const char *const s_name __asm__("d_09a33234");
};

class CFDLeaveMotorwayApproach : public CSpeechPhrase {
public:
    CFDLeaveMotorwayApproach();
    virtual ~CFDLeaveMotorwayApproach();
    virtual const char *name() const __asm__("FUN_082fafa0");
    virtual void setStreetNumber(int number) __asm__("FUN_082fb06c");
    virtual void setExitSuffix(const char *suffix) __asm__("FUN_082fb098");
    virtual void setExit(int exit) __asm__("FUN_082fafc8");
    virtual void setExitDirection(int direction) __asm__("FUN_082faff4");
    virtual void setDirection(int direction) __asm__("FUN_082fb0d0");

private:
    static const char *const s_text __asm__("d_09a33238");
    static const char *const s_name __asm__("d_09a3323c");
};

class CFDLeaveMotorwayNow : public CSpeechPhrase {
public:
    CFDLeaveMotorwayNow();
    virtual ~CFDLeaveMotorwayNow();
    virtual const char *name() const __asm__("FUN_082fb1bc");
    virtual void setDirection(int direction) __asm__("FUN_082fb1e4");

private:
    static const char *const s_text __asm__("d_09a33240");
    static const char *const s_name __asm__("d_09a33244");
};

class CFDKeepMotorwayPreparation : public CSpeechPhrase {
public:
    CFDKeepMotorwayPreparation();
    virtual ~CFDKeepMotorwayPreparation();
    virtual const char *name() const __asm__("FUN_082f99c4");
    virtual void setDirection(int direction) __asm__("FUN_082f99ec");

private:
    static const char *const s_text __asm__("d_09a331a0");
    static const char *const s_name __asm__("d_09a331a4");
};

class CFDKeepMotorwayApproach : public CSpeechPhrase {
public:
    CFDKeepMotorwayApproach();
    virtual ~CFDKeepMotorwayApproach();
    virtual const char *name() const __asm__("FUN_082f9a70");
    virtual void setDirection(int direction) __asm__("FUN_082f9ad4");

private:
    static const char *const s_text __asm__("d_09a331a8");
    static const char *const s_name __asm__("d_09a331ac");
};

class CFDKeepMotorwayNow : public CSpeechPhrase {
public:
    CFDKeepMotorwayNow();
    virtual ~CFDKeepMotorwayNow();
    virtual const char *name() const __asm__("FUN_082f9bc0");
    virtual void setDirection(int direction) __asm__("FUN_082f9be8");

private:
    static const char *const s_text __asm__("d_09a331b0");
    static const char *const s_name __asm__("d_09a331b4");
};

class CFDDestinationPreparation : public CSpeechPhrase {
public:
    CFDDestinationPreparation();
    virtual ~CFDDestinationPreparation();
    virtual const char *name() const __asm__("FUN_082fcb10");
    virtual void setDestinationNumber(int number) __asm__("FUN_082fcb74");
    virtual void setDestinationType(int type) __asm__("FUN_082fcb38");

private:
    static const char *const s_text __asm__("d_09a332d8");
    static const char *const s_name __asm__("d_09a332dc");
};

class CFDRoadfeaturePreparation : public CSpeechPhrase {
public:
    CFDRoadfeaturePreparation();
    virtual ~CFDRoadfeaturePreparation();
    virtual const char *name() const __asm__("FUN_082fd610");
    virtual void setRoadFeature(int feature) __asm__("FUN_082fd638");

private:
    static const char *const s_text __asm__("d_09a33318");
    static const char *const s_name __asm__("d_09a3331c");
};

class CFDRoadfeatureApproach : public CSpeechPhrase {
public:
    CFDRoadfeatureApproach();
    virtual ~CFDRoadfeatureApproach();
    virtual const char *name() const __asm__("FUN_082fd6bc");
    virtual void setRoadFeature(int feature) __asm__("FUN_082fd720");

private:
    static const char *const s_text __asm__("d_09a33320");
    static const char *const s_name __asm__("d_09a33324");
};

class CFDRoadfeatureNow : public CSpeechPhrase {
public:
    CFDRoadfeatureNow();
    virtual ~CFDRoadfeatureNow();
    virtual const char *name() const __asm__("FUN_082fd80c");
    virtual void setRoadFeature(int feature) __asm__("FUN_082fd834");

private:
    static const char *const s_text __asm__("d_09a33328");
    static const char *const s_name __asm__("d_09a3332c");
};

class CFDIpdGuidancePreparation : public CSpeechPhrase {
public:
    CFDIpdGuidancePreparation();
    virtual ~CFDIpdGuidancePreparation();
    virtual const char *name() const __asm__("FUN_082ffe18");

private:
    static const char *const s_text __asm__("d_09a33418");
    static const char *const s_name __asm__("d_09a3341c");
};

class CFDIpdGuidanceApproach : public CSpeechPhrase {
public:
    CFDIpdGuidanceApproach();
    virtual ~CFDIpdGuidanceApproach();
    virtual const char *name() const __asm__("FUN_082ffe88");

private:
    static const char *const s_text __asm__("d_09a33420");
    static const char *const s_name __asm__("d_09a33424");
};

class CFDIpdGuidanceNow : public CSpeechPhrase {
public:
    CFDIpdGuidanceNow();
    virtual ~CFDIpdGuidanceNow();
    virtual const char *name() const __asm__("FUN_082fff9c");

private:
    static const char *const s_text __asm__("d_09a33428");
    static const char *const s_name __asm__("d_09a3342c");
};

class CSpeechOutput {
public:
    void speak(CSpeechPhrase *phrase) __asm__("FUN_08e5af5c");
};

extern CSpeechOutput *speechOutput __asm__("d_09a334c8");
extern char phraseMemory[] __asm__("d_09cd8574");
extern char additionMemory[] __asm__("d_09cd855c");
extern const char noText[] __asm__("s_0947f534");

int laneFromSide(int side) __asm__("FUN_082f7f90");
int phraseFromRoad(int road) __asm__("FUN_082f7fc0");
int gongFromDistance(unsigned distance) __asm__("FUN_082f8080");
int destinationFromAnnouncement(unsigned destination) __asm__("FUN_082f80c4");
int phraseFromManeuver(int maneuver) __asm__("FUN_082f80fc");
int genderCode(int gender) __asm__("FUN_082f8154");
int compassCode(int compass) __asm__("FUN_082f8174");
int sideFromTurn(unsigned turn) __asm__("FUN_082f81a8");
int turnFromManeuver(int maneuver) __asm__("FUN_082f81d4");
void applyDistance(CSpeechPhrase *phrase, const CSpeechAnnouncement *announcement) __asm__("FUN_082f820c");
const char *spelled(const char *text) __asm__("FUN_082f82dc");

#endif
