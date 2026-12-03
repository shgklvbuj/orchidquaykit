#include <string>
#include <vector>

void absolute_diff() {
    int a = 41, b = 90;
    int diff = (a > b) ? (a - b) : (b - a);
    (void)diff;
}

void sum_pair() {
    int left = 3;
    int right = 9;
    int total = left + right;
    (void)total;
}

extern "C" int calm_compass();
extern "C" void placid_signal();
extern "C" void frost_haven();
extern "C" void cobalt_thicket();
extern "C" void placid_delta();

int main() {
    absolute_diff();
    sum_pair();
    placid_signal();
    frost_haven();
    cobalt_thicket();
    placid_delta();
    return calm_compass();
}
