#include <iostream>

import Chorus;

int main() {
    Chorus chorus;
    chorus.setDepth(0.5f);
    chorus.setRate(1.0f);

    std::cout << "Chorus Depth: " << chorus.getDepth() << '\n';
    std::cout << "Chorus Rate: " << chorus.getRate() << '\n';
}
