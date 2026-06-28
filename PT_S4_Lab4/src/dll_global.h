#pragma once

#ifdef NEWYEAR_GIFT_LIB_EXPORTS
    #define NEWYEAR_GIFT_API __declspec(dllexport)
#else
    #define NEWYEAR_GIFT_API __declspec(dllimport)
#endif