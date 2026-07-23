#include <string>
#include <windows.h>
#include <stdio.h>
#include <cstdint>

typedef enum { // todo enum dumping!
    LIFE_ALIVE = 0,            // alive
    LIFE_DYING = 1,            // in the process of dying
    LIFE_DEAD = 2,             // dead
    LIFE_RESPAWNABLE = 3,      // only in deathmatch could be useful for a check
    LIFE_DISCARDBODY = 4       // body is gone??
} e_Lifestates;

// ----- Constants -----

#define DATE __DATE__
#define FILE __FILE__
// 


#define _(text) text 
#define xor(text) text

#define CLIENT_DLL "client.dll"
#define ENGINE2_DLL "engine2.dll"

// - Valve consts

// fFlags values
#define	FL_ONGROUND				(1<<0)	// on the ground
#define FL_DUCKING				(1<<1)	// fully crouched
#define FL_ANIMDUCKING			(1<<2)	// Player is in the process of crouching or uncrouching

// source for the valve consts and enum: 
// https://github.com/ValveSoftware/source-sdk-2013/blob/master/src/public/const.h
 
// ----- END ----- 

// ----- TYPES -----
using ptr = std::uintptr_t;
using str = char*;
// ----- END -----

// ----- Custom Structs -----
struct Vector3 {
    float x;
    float y;
    float z;
};

struct Vector2{
    float x;
    float y;
};
struct QAngle{
    float yaw;
    float pitch;
    float roll;
};
struct Color { // these are actually uint8_t :p
    uint8_t r;
    uint8_t b;
    uint8_t g;
    uint8_t a;
};

// https://github.com/ValveSoftware/source-sdk-2013/blob/master/src/public/Color.h
// ^^ is a class but i didnt know if it was rgb or rgba 
// thx valve
// ----- END -----

// ----- Util Functions -----

void print(const std::string& txt, int err = 0);


// ----- END -----
