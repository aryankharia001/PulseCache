#include <iostream>
#include "cache.h"

int main() {
    Cache cache;
    cache.set("1", "aryan");

    if (auto user = cache.get("1")) {
        std::cout << *user << '\n';
    }

    cache.remove("1");

    if (!cache.get("1")){
        std::cout << "User do not exist\n";
    }
}