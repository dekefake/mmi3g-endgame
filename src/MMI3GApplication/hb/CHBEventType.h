#ifndef CHBEVENTTYPE_H
#define CHBEVENTTYPE_H

class CHBInputStream;

typedef void *CHBEventCreator(CHBInputStream &stream);

class CHBEventType {
public:
    CHBEventType(const char *name);
    ~CHBEventType();

private:
    const char *m_name;
};

class CHBSerializationID {
public:
    CHBSerializationID(const char *type, CHBEventCreator *creator);
    ~CHBSerializationID();

private:
    const char *m_type;
    CHBEventCreator *m_creator;
    int m_id;
};

#endif
