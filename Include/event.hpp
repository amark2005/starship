#pragma once

#include <atomic>
#include <cstdint>
#include <print>

enum FLAGS{
    None=0u,Active_run=1<<0u
};

class Event{
    public:
        static inline std::atomic<uint32_t> EVENTSTATE=FLAGS::Active_run; 
        static constexpr void mainloop(){
            int i=0;
            while (EVENTSTATE==FLAGS::Active_run) {
                
            }
            
        }
};