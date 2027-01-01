//
//  EffectExtra.h
//  Additional Plugin Code
//
//  This file is a workspace for developing new DSP objects or functions to use in your plugin.
//
#pragma once
#include <cmath>

class MyFilter
{
    
public:
    void setCutoff(float cutoffHz, float sampleRate)
    {
        if (cutoffHz < 1.0f)
            cutoffHz = 1.0f;
        a = 1.0f - std::exp(-2.0f * 3.14159265f * cutoffHz / sampleRate);
        b = 1.0f - a;
    }
    
    float process(float input)
    {
        // First low-pass stage
         float stage1 = a * input + b * previous1;
         previous1 = stage1;

         // Second low-pass stage
         float stage2 = a * stage1 + b * previous2;
         previous2 = stage2;

         return stage2;
    }
    
private:
    float a = 1.0f;
    float b = 0.0f;
    float previous1 = 0.0f;
    float previous2 = 0.0f;
};
    
    
