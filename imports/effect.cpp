import Chorus;

int main() {
    Chorus chorus;
    chorus.setDepth(0.5f);
    chorus.setRate(1.0f);

    std::cout << "Chorus Depth: " << chorus.getDepth() << std::endl;
    std::cout << "Chorus Rate: " << chorus.getRagte() << std::endl;

    return 0;
}