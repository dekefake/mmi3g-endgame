struct HBStringData {
    unsigned references;
    unsigned capacity;
    unsigned length;
    unsigned characters;
    char flags;
    char text[3];
};
