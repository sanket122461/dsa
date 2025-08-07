#include <iostream>
#include <vector>
#include <algorithm>

// Function to calculate trapped rainwater
int trapRainwater(std::vector<int>& height) {
    int n = height.size();
    std::vector<int> leftMax(n), rightMax(n);
    int water = 0;

    // Calculate left max heights
    leftMax[0] = height[0];
    for (int i = 1; i < n; i++) {
        leftMax[i] = std::max(leftMax[i - 1], height[i]);
    }

    // Calculate right max heights
    rightMax[n - 1] = height[n - 1];
    for (int i = n - 2; i >= 0; i--) {
        rightMax[i] = std::max(rightMax[i + 1], height[i]);
    }

    // Calculate trapped rainwater
    for (int i = 0; i < n; i++) {
        water += std::min(leftMax[i], rightMax[i]) - height[i];
    }

    return water;
}

int main() {
    int n;
    std::cout << "Enter number of buildings: ";
    std::cin >> n;

    std::vector<int> height(n);
    std::cout << "Enter building heights: ";
    for (int i = 0; i < n; i++) {
        std::cin >> height[i];
    }

    int water = trapRainwater(height);
    std::cout << "Trapped rainwater: " << water << std::endl;

    return 0;
}