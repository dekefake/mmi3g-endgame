/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CFDCurvePreparation12setDirectionEi=0x082fa0c4 _ZN19CFDCurvePreparation8s_phraseE=0x09a331d0 _ZN19CFDCurvePreparationC1Ev=0x082fa054 _ZN19CFDDrivePreparation12setDirectionEi=0x082fb56c _ZN19CFDDrivePreparation8s_phraseE=0x09a33250 _ZN19CFDDrivePreparationC1Ev=0x082fb4fc _ZN19CFDUturnPreparation8s_phraseE=0x09a331f8 _ZN19CFDUturnPreparationC1Ev=0x082fa64c _ZN20CFDSquarePreparation8s_phraseE=0x09a33430 _ZN20CFDSquarePreparationC1Ev=0x08300124 _ZN21CFDTurnOffPreparation12setDirectionEi=0x082ff5b0 _ZN21CFDTurnOffPreparation8s_phraseE=0x09a333e0 _ZN21CFDTurnOffPreparationC1Ev=0x082ff540 _ZN23CFDFurcationPreparation12setDirectionEi=0x082fef90 _ZN23CFDFurcationPreparation8s_phraseE=0x09a333c0 _ZN23CFDFurcationPreparationC1Ev=0x082fef20 _ZN25CFDDestinationPreparation18setDestinationTypeEi=0x082fcb38 _ZN25CFDDestinationPreparation20setDestinationNumberEi=0x082fcb74 _ZN25CFDRoadfeaturePreparation14setRoadFeatureEi=0x082fd638 _ZN25CFDRoadfeaturePreparation8s_phraseE=0x09a33318 _ZN25CFDRoadfeaturePreparationC1Ev=0x082fd5c8 _ZN25CFDUnspecUturnPreparation8s_phraseE=0x09a33358 _ZN25CFDUnspecUturnPreparationC1Ev=0x082fdf94 _ZN26CFDFollowStreetPreparation11setRoadTypeEi=0x082fc54c _ZN26CFDFollowStreetPreparation12setDirectionEi=0x082fc588 _ZN26CFDFollowStreetPreparation8s_phraseE=0x09a332b8 _ZN26CFDFollowStreetPreparationC1Ev=0x082fc4dc _ZN26CFDKeepMotorwayPreparation12setDirectionEi=0x082f99ec _ZN26CFDKeepMotorwayPreparation8s_phraseE=0x09a331a0 _ZN26CFDKeepMotorwayPreparationC1Ev=0x082f997c _ZN27CFDLeaveMotorwayPreparation11setDistanceEi=0x082faf2c _ZN27CFDLeaveMotorwayPreparation12setDirectionEi=0x082faef0 _ZN27CFDLeaveMotorwayPreparation15setDistanceUnitEi=0x082faeb4 _ZN27CFDLeaveMotorwayPreparation8s_phraseE=0x09a33230 _ZN27CFDLeaveMotorwayPreparationC1Ev=0x082fae44 _ZN9CFDPhraseC2Ev=0x082f92dc _ZNK19CFDCurvePreparation10isCompleteEv=0x082f9f2c _ZNK19CFDDrivePreparation10isCompleteEv=0x082fb3d4 _ZNK23CFDFurcationPreparation10isCompleteEv=0x082fee6c _ZNK25CFDDestinationPreparation10isCompleteEv=0x082fc998 _ZNK25CFDRoadfeaturePreparation10isCompleteEv=0x082fd4c4 _ZNK26CFDFollowStreetPreparation10isCompleteEv=0x082fc3a8 _ZNK26CFDKeepMotorwayPreparation10isCompleteEv=0x082f9854 _ZNK27CFDLeaveMotorwayPreparation10isCompleteEv=0x082fad1c _ZNK9CFDPhrase12roadTypeTextEi=0x082f97fc _ZNK9CFDPhrase13directionTextEi=0x082f97e0 _ZNK9CFDPhrase15roadFeatureTextEi=0x082f971c _ZNK9CFDPhrase16distanceUnitTextEi=0x082f96c8 _ZNK9CFDPhrase19destinationTypeTextEi=0x082f9754 _ZNK9CFDPhrase21destinationNumberTextEi=0x082f9700 _ZTV19CFDCurvePreparation=0x0947fe0c _ZTV19CFDDrivePreparation=0x0948080c _ZTV19CFDUturnPreparation=0x0948012c _ZTV20CFDSquarePreparation=0x09482d8c _ZTV21CFDTurnOffPreparation=0x0948274c _ZTV23CFDFurcationPreparation=0x094824cc _ZTV25CFDRoadfeaturePreparation=0x094817ac _ZTV25CFDUnspecUturnPreparation=0x09481cac _ZTV26CFDFollowStreetPreparation=0x0948102c _ZTV26CFDKeepMotorwayPreparation=0x0947fa4c _ZTV27CFDLeaveMotorwayPreparation=0x0948058c .LC0=0x09483434 .LC1=0x09483460 .LC2=0x09483458 .LC3=0x094836bc .LC4=0x094839dc .LC5=0x09483aa4 .LC6=0x09483830 */
#include "CFDPhrase.h"

#pragma interface

class CFDKeepMotorwayPreparation : public CFDPhrase {
public:
    CFDKeepMotorwayPreparation();
    virtual bool isComplete() const;
    virtual void setDirection(int direction);

private:
    enum {
        HasDirection = 1
    };
    static const SFDPhraseName s_phrase;
};

CFDKeepMotorwayPreparation::CFDKeepMotorwayPreparation()
{
    startSentence();
    addFunction(s_phrase);
    addMessageType();
}

bool CFDKeepMotorwayPreparation::isComplete() const
{
    return (m_slots & HasDirection) != 0;
}

void CFDKeepMotorwayPreparation::setDirection(int direction)
{
    if (direction != Unset) {
        addSlot("direction", directionText(direction));
        m_slots |= HasDirection;
    }
}

class CFDCurvePreparation : public CFDPhrase {
public:
    CFDCurvePreparation();
    virtual bool isComplete() const;
    virtual void setDirection(int direction);

private:
    enum {
        HasDirection = 1
    };
    static const SFDPhraseName s_phrase;
};

CFDCurvePreparation::CFDCurvePreparation()
{
    startSentence();
    addFunction(s_phrase);
    addMessageType();
}

bool CFDCurvePreparation::isComplete() const
{
    return (m_slots & HasDirection) != 0;
}

void CFDCurvePreparation::setDirection(int direction)
{
    if (direction != Unset) {
        addSlot("direction", directionText(direction));
        m_slots |= HasDirection;
    }
}

class CFDUturnPreparation : public CFDPhrase {
public:
    CFDUturnPreparation();

private:
    static const SFDPhraseName s_phrase;
};

CFDUturnPreparation::CFDUturnPreparation()
{
    startSentence();
    addFunction(s_phrase);
    addMessageType();
}

class CFDLeaveMotorwayPreparation : public CFDPhrase {
public:
    CFDLeaveMotorwayPreparation();
    virtual bool isComplete() const;
    virtual void setDistance(int distance);
    virtual void setDistanceUnit(int unit);
    virtual void setDirection(int direction);

private:
    enum {
        HasDistanceUnit = 1,
        HasDirection = 2,
        HasDistance = 4
    };
    static const SFDPhraseName s_phrase;
};

CFDLeaveMotorwayPreparation::CFDLeaveMotorwayPreparation()
{
    startSentence();
    addFunction(s_phrase);
    addMessageType();
}

bool CFDLeaveMotorwayPreparation::isComplete() const
{
    return (m_slots & HasDirection) != 0;
}

void CFDLeaveMotorwayPreparation::setDistance(int distance)
{
    addNumber("distance", distance);
    m_slots |= HasDistance;
}

void CFDLeaveMotorwayPreparation::setDistanceUnit(int unit)
{
    if (unit != Unset) {
        addSlot("unit", distanceUnitText(unit));
        m_slots |= HasDistanceUnit;
    }
}

void CFDLeaveMotorwayPreparation::setDirection(int direction)
{
    if (direction != Unset) {
        addSlot("direction", directionText(direction));
        m_slots |= HasDirection;
    }
}

class CFDDrivePreparation : public CFDPhrase {
public:
    CFDDrivePreparation();
    virtual bool isComplete() const;
    virtual void setDirection(int direction);

private:
    enum {
        HasDirection = 1
    };
    static const SFDPhraseName s_phrase;
};

CFDDrivePreparation::CFDDrivePreparation()
{
    startSentence();
    addFunction(s_phrase);
    addMessageType();
}

bool CFDDrivePreparation::isComplete() const
{
    return (m_slots & HasDirection) != 0;
}

void CFDDrivePreparation::setDirection(int direction)
{
    if (direction != Unset) {
        addSlot("direction", directionText(direction));
        m_slots |= HasDirection;
    }
}

class CFDFollowStreetPreparation : public CFDPhrase {
public:
    CFDFollowStreetPreparation();
    virtual bool isComplete() const;
    virtual void setDirection(int direction);
    virtual void setRoadType(int type);

private:
    enum {
        HasRoadType = 1,
        HasDirection = 2
    };
    static const SFDPhraseName s_phrase;
};

CFDFollowStreetPreparation::CFDFollowStreetPreparation()
{
    startSentence();
    addFunction(s_phrase);
    addMessageType();
}

bool CFDFollowStreetPreparation::isComplete() const
{
    return (m_slots & (HasRoadType | HasDirection)) == (HasRoadType | HasDirection);
}

void CFDFollowStreetPreparation::setDirection(int direction)
{
    if (direction != Unset) {
        addSlot("direction", directionText(direction));
        m_slots |= HasDirection;
    }
}

void CFDFollowStreetPreparation::setRoadType(int type)
{
    if (type != Unset) {
        addSlot("street-type", roadTypeText(type));
        m_slots |= HasRoadType;
    }
}

class CFDDestinationPreparation : public CFDPhrase {
public:
    virtual bool isComplete() const;
    virtual void setDestinationNumber(int number);
    virtual void setDestinationType(int type);

private:
    enum {
        HasDestinationType = 1,
        HasDestinationNumber = 2
    };
};

bool CFDDestinationPreparation::isComplete() const
{
    return (m_slots & (HasDestinationType | HasDestinationNumber)) == (HasDestinationType | HasDestinationNumber);
}

void CFDDestinationPreparation::setDestinationNumber(int number)
{
    if (number != Unset) {
        addSlot("destination-type", destinationNumberText(number));
        m_slots |= HasDestinationNumber;
    }
}

void CFDDestinationPreparation::setDestinationType(int type)
{
    if (type != Unset) {
        addSlot("destination", destinationTypeText(type));
        m_slots |= HasDestinationType;
    }
}

class CFDRoadfeaturePreparation : public CFDPhrase {
public:
    CFDRoadfeaturePreparation();
    virtual bool isComplete() const;
    virtual void setRoadFeature(int feature);

private:
    enum {
        HasRoadFeature = 1
    };
    static const SFDPhraseName s_phrase;
};

CFDRoadfeaturePreparation::CFDRoadfeaturePreparation()
{
    startSentence();
    addFunction(s_phrase);
    addMessageType();
}

bool CFDRoadfeaturePreparation::isComplete() const
{
    return (m_slots & HasRoadFeature) != 0;
}

void CFDRoadfeaturePreparation::setRoadFeature(int feature)
{
    if (feature != Unset) {
        addSlot("roadfeature", roadFeatureText(feature));
        m_slots |= HasRoadFeature;
    }
}

class CFDUnspecUturnPreparation : public CFDPhrase {
public:
    CFDUnspecUturnPreparation();

private:
    static const SFDPhraseName s_phrase;
};

CFDUnspecUturnPreparation::CFDUnspecUturnPreparation()
{
    startSentence();
    addFunction(s_phrase);
    addMessageType();
}

class CFDFurcationPreparation : public CFDPhrase {
public:
    CFDFurcationPreparation();
    virtual bool isComplete() const;
    virtual void setDirection(int direction);

private:
    enum {
        HasDirection = 1
    };
    static const SFDPhraseName s_phrase;
};

CFDFurcationPreparation::CFDFurcationPreparation()
{
    startSentence();
    addFunction(s_phrase);
    addMessageType();
}

bool CFDFurcationPreparation::isComplete() const
{
    return (m_slots & HasDirection) != 0;
}

void CFDFurcationPreparation::setDirection(int direction)
{
    if (direction != Unset) {
        addSlot("direction", directionText(direction));
        m_slots |= HasDirection;
    }
}

class CFDTurnOffPreparation : public CFDPhrase {
public:
    CFDTurnOffPreparation();
    virtual void setDirection(int direction);

private:
    enum {
        HasDirection = 1
    };
    static const SFDPhraseName s_phrase;
};

CFDTurnOffPreparation::CFDTurnOffPreparation()
{
    startSentence();
    addFunction(s_phrase);
    addMessageType();
}

void CFDTurnOffPreparation::setDirection(int direction)
{
    if (direction != Unset) {
        addSlot("direction", directionText(direction));
        m_slots |= HasDirection;
    }
}

class CFDSquarePreparation : public CFDPhrase {
public:
    CFDSquarePreparation();

private:
    static const SFDPhraseName s_phrase;
};

CFDSquarePreparation::CFDSquarePreparation()
{
    startSentence();
    addFunction(s_phrase);
    addMessageType();
}
