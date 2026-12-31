#ifdef OLD_NVAUDIO
#define LINE(n) ((n) - ((n) < 1500 ? 1 : (n) < 1800 ? 15 : (n) < 2100 ? 21 : 3))
#else
#define LINE(n) (n)
#endif
