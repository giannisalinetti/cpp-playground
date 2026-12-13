#pragma once

#include <exception>
#include <iostream>
#include <stdexcept>
#include <string_view>

template <typename Test>
int run_tests(Test test) {
    try {
        test();
        return 0;
    } catch (const std::logic_error& error) {
        const std::string_view message(error.what());
        std::cerr << "Exercise failed: " << message << '\n';
        return message.starts_with("TODO:") ? 77 : 1;
    } catch (const std::exception& error) {
        std::cerr << "Exercise failed: " << error.what() << '\n';
        return 1;
    }
}

template <typename Exception, typename Action>
bool throws_as(Action action) {
    try {
        action();
    } catch (const Exception&) {
        return true;
    }
    return false;
}
