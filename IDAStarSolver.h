#ifndef RUBIKS_CUBE_SOLVER_IDASTARSOLVER_H
#define RUBIKS_CUBE_SOLVER_IDASTARSOLVER_H

#include "3x3-Rubiks-Cube.h"
#include <vector>
#include <limits>
#include <algorithm>

template<typename T>
class IDAStarSolver {
public:
    T rubiksCube;
    std::vector<RubiksCube::MOVE> path;

    // Simple admissible heuristic: misplaced tiles / 8
    int heuristic(const T &cube) const {
        int misplaced = 0;
        for (int face = 0; face < 6; face++) {
            for (int row = 0; row < 3; row++) {
                for (int col = 0; col < 3; col++) {
                    if (cube.getColor(
                            static_cast<RubiksCube::FACE>(face),
                            row, col) != static_cast<typename T::COLOR>(face)) {
                        misplaced++;
                    }
                }
            }
        }
        return misplaced / 8;
    }

    // Recursive DFS used in IDA*
    int dfs(int g, int bound) {
        int h = heuristic(rubiksCube);
        int f = g + h;

        if (f > bound) return f;
        if (rubiksCube.isSolved()) return -1;

        int minBound = std::numeric_limits<int>::max();

        for (int move = 0; move < 18; move++) {
            rubiksCube.move(static_cast<RubiksCube::MOVE>(move));
            path.push_back(static_cast<RubiksCube::MOVE>(move));

            int t = dfs(g + 1, bound);
            if (t == -1) return -1;
            if (t < minBound) minBound = t;

            rubiksCube.invert(static_cast<RubiksCube::MOVE>(move));
            path.pop_back();
        }
        return minBound;
    }

public:
    IDAStarSolver(T _cube) : rubiksCube(_cube) {}

    std::vector<RubiksCube::MOVE> solve() {
        path.clear();
        int bound = heuristic(rubiksCube);

        while (true) {
            int t = dfs(0, bound);
            if (t == -1) return path;
            if (t == std::numeric_limits<int>::max()) return {};
            bound = t;
        }
    }
};

#endif
