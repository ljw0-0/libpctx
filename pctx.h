#ifndef LIBPCTX_H
#define LIBPCTX_H
#include <stddef.h>

typedef struct {
    void *(*alloc)(size_t);
    void *(*realloc)(void *, size_t);
    void (*free)(void *);
    void (*throw)(int, const char *, ...);
} pctx_t;

#endif /* LIBPCTX_H */