#ifndef TIMEMANAGEROBJECTS_H
#define TIMEMANAGEROBJECTS_H

#pragma interface

class CHBEventCreatorBase {
public:
    CHBEventCreatorBase();
    virtual ~CHBEventCreatorBase();
};

class HBSystemConfig : public CHBEventCreatorBase {
public:
    HBSystemConfig();
    virtual ~HBSystemConfig();
};

#endif
