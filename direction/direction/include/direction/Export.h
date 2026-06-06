#ifndef DIRECTION_EXPORT_H
#define DIRECTION_EXPORT_H

#ifdef _WIN32
    #ifdef DIRECTION_BUILD
        #define DIRECTION_API __declspec(dllexport)
    #else
        #define DIRECTION_API __declspec(dllimport)
    #endif
#else
    #define DIRECTION_API __attribute__((visibility("default")))
#endif

#endif
