#pragma once
#include <stdint.h> // <cstdint> is C++11-only; <stdint.h> provides uintptr_t in C++98
#include "Data.hpp"

class Serializer {
    private:
        Serializer();
        ~Serializer();
        Serializer(const Serializer&);
		Serializer& operator=(const Serializer&);

    public:
        static uintptr_t serialize(Data* ptr);
        static Data* deserialize(uintptr_t raw);
};