#ifndef CFDPHRASE_H
#define CFDPHRASE_H

#pragma interface

class CNavGrammarBuilder {
public:
    virtual ~CNavGrammarBuilder();
    void startRule(const char *name) __asm__("FUN_08e5a3b0");
    void addWord(const char *name, const char *value) __asm__("FUN_08e5a438");
    void addSlot(const char *name, const char *value) __asm__("FUN_08e5a4b0");
    void addNumber(const char *name, unsigned number) __asm__("FUN_08e5a528");

private:
    int m_references;
    struct SGrammarNode *m_node;
    int m_12;
};

struct SFDPhraseName {
    const char *m_function;
    const char *m_className;
};

class CFDPhrase : public CNavGrammarBuilder {
public:
    enum { Unset = -1 };

    CFDPhrase();
    virtual ~CFDPhrase();
    virtual bool isComplete() const;
    virtual const char *name() const;
    virtual void setStreetNumber(int number);
    virtual void setMediaKind(int kind);
    virtual void setCompass(int compass);
    virtual void setNumberSuffix(const char *suffix);
    virtual void setDistance(int distance);
    virtual void setDistanceFraction(int fraction);
    virtual void setNumberPrefix(const char *prefix);
    virtual void setTurnNumber(int number);
    virtual void setTurnCount(int count);
    virtual void setBinder(int binder);
    virtual void setDestinationName(const char *name);
    virtual void setPlaceName(const char *name);
    virtual void setRoadName(const char *name);
    virtual void setWaypointNumber(int number);
    virtual void setDistanceUnit(int unit);
    virtual void setGender(int gender);
    virtual void setExitSuffix(const char *suffix);
    virtual void setDestinationNumber(int number);
    virtual void setRoadFeature(int feature);
    virtual void setExitNumber(int number);
    virtual void setPreposition(int preposition);
    virtual void setDestinationType(int type);
    virtual void setExit(int exit);
    virtual void setExitDirection(int direction);
    virtual void setMinutes(int minutes);
    virtual void setSecondRoadFeature(int feature);
    virtual void setExitCount(int count);
    virtual void setHours(int hours);
    virtual void setTimeFormat(int format);
    virtual void setDirection(int direction);
    virtual void setRoadType(int type);
    virtual void setClock(int hour);
    virtual int messageType() const;

protected:
    void startSentence() __asm__("FUN_082f95c8");
    void addFunction(const SFDPhraseName &phrase) __asm__("FUN_082f95e4");
    void addMessageType() __asm__("FUN_082f9604");
    const char *mediaKindText(int kind) const;
    const char *compassText(int compass) const;
    const char *distanceFractionText(int fraction) const;
    const char *turnCountText(int count) const;
    const char *binderText(int binder) const;
    const char *distanceUnitText(int unit) const;
    const char *genderText(int gender) const;
    const char *destinationNumberText(int number) const;
    const char *roadFeatureText(int feature) const;
    const char *prepositionText(int preposition) const;
    const char *destinationTypeText(int type) const;
    const char *exitDirectionText(int direction) const;
    const char *secondRoadFeatureText(int feature) const;
    const char *exitCountText(int count) const;
    const char *timeFormatText(int format) const;
    const char *directionText(int direction) const;
    const char *roadTypeText(int type) const;

    int m_slots;
    int m_20;
};

#endif
