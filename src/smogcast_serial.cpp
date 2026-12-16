#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstdlib>
#include <iomanip>
#include <iostream>
#include <numeric>
#include <string>
#include <vector>

int main(int argc, char* argv[]) {
    const int n = (argc > 1) ? std::max(16, std::atoi(argv[1])) : 200;
    const int steps = (argc > 2) ? std::max(1, std::atoi(argv[2])) : 1000;
    const double alpha = 0.20;
    const double boundary = 40.0;

    std::vector<double> current(n * n, boundary);
    std::vector<double> next(n * n, boundary);

    // Deterministic synthetic starting field: two smooth pollution hotspots.
    for (int y = 1; y < n - 1; ++y) {
        for (int x = 1; x < n - 1; ++x) {
            const double dx1 = x - 0.30 * n;
            const double dy1 = y - 0.42 * n;
            const double dx2 = x - 0.72 * n;
            const double dy2 = y - 0.66 * n;
            const double h1 = 90.0 * std::exp(-(dx1*dx1 + dy1*dy1) / (0.012 * n * n));
            const double h2 = 65.0 * std::exp(-(dx2*dx2 + dy2*dy2) / (0.020 * n * n));
            current[y*n + x] = boundary + h1 + h2;
        }
    }

    const auto start = std::chrono::steady_clock::now();

    for (int t = 0; t < steps; ++t) {
        // Fixed boundary condition: all four edges remain at 40.
        std::fill(next.begin(), next.end(), boundary);

        for (int y = 1; y < n - 1; ++y) {
            for (int x = 1; x < n - 1; ++x) {
                const int k = y*n + x;
                const double neighbors =
                    current[k - n] + current[k + n] +
                    current[k - 1] + current[k + 1];
                next[k] = current[k] + alpha * (neighbors - 4.0 * current[k]);
            }
        }
        current.swap(next);
    }

    const auto stop = std::chrono::steady_clock::now();
    const double seconds =
        std::chrono::duration<double>(stop - start).count();

    double sum = 0.0;
    double maximum = current[0];
    for (double value : current) {
        sum += value;
        maximum = std::max(maximum, value);
    }

    const double mean = sum / static_cast<double>(n*n);
    std::cout << std::fixed << std::setprecision(6);
    std::cout << "SmogCast Serial Baseline\n";
    std::cout << "Grid: " << n << " x " << n << "\n";
    std::cout << "Time steps: " << steps << "\n";
    std::cout << "Diffusion coefficient: " << alpha << "\n";
    std::cout << "Boundary concentration: " << boundary << "\n";
    std::cout << "Final mean concentration: " << mean << "\n";
    std::cout << "Final maximum concentration: " << maximum << "\n";
    std::cout << "Checksum: " << sum << "\n";
    std::cout << "Simulation time (seconds): " << seconds << "\n";
    return 0;
}
