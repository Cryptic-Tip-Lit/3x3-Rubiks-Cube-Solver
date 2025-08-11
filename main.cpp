#include "DFSSolver.h"
#include "3-D-Array_Representation.cpp"
#include "IDDFSSolver.h"
#include "RubiksCube.cpp"
#include "BFSSolver.h"
#include "IDAStarSolver.h"



using namespace std;

int main(){ 
   /* //IDDFS Solver-
    RubiksCube3dArray cube;
    cube.print();

    vector<RubiksCube::MOVE> shuffle_moves = cube.randomShuffle(8);
    cout<<"Jumble:";
    for (auto move: shuffle_moves) cout << cube.getMove(move) << " ";
    cout << "\n";
    cube.print();

    IDDFSSolver<RubiksCube3dArray,Hash3D> iddfsSolver(cube, 8);
    vector<RubiksCube::MOVE> solve_moves = iddfsSolver.solve();

    cout<<"Solution:";
    for (auto move: solve_moves) cout << cube.getMove(move) << " ";
    cout << "\n";
    iddfsSolver.rubiksCube.print();*/

    /*//DFS Solver-
    RubiksCube3dArray cube;
    cube.print();

    vector<RubiksCube::MOVE> shuffle_moves = cube.randomShuffle(6);
    cout<<"Jumble:";
    for (auto move: shuffle_moves) cout << cube.getMove(move) << " ";
    cout << "\n";
    cube.print();

    DFSSolver<RubiksCube3dArray, Hash3D> dfsSolver(cube, 8);
    vector<RubiksCube::MOVE> solve_moves = dfsSolver.solve();

    cout<<"Solution:";
    for (auto move: solve_moves) cout << cube.getMove(move) << " ";
    cout << "\n";
    dfsSolver.rubiksCube.print();*/


    //BFS Solver-
    RubiksCube3dArray cube;
    cube.print();

    vector<RubiksCube::MOVE> shuffle_moves = cube.randomShuffle(5);
    cout<<"Jumble:";
    for(auto move: shuffle_moves) cout << cube.getMove(move) << " ";
    cout << "\n";
    cube.print();

    BFSSolver<RubiksCube3dArray, Hash3D> BFSSolver(cube);
    vector<RubiksCube::MOVE> solve_moves = BFSSolver.solve();

    cout<<"Solution:";
    for(auto move: solve_moves) cout << cube.getMove(move) << " ";
    cout << "\n";
    BFSSolver.rubiksCube.print();

    /*IDA* Solver
    RubiksCube3dArray cube;
    vector<RubiksCube::MOVE> shuffle_moves = cube.randomShuffle(10);

    cout << "Scramble Moves: ";
    for (auto move : shuffle_moves) {
        cout << cube.getMove(move) << " ";
    }
    cout << "\n";

    cout << "Scrambled Cube:\n";
    cube.print();

    IDAStarSolver<RubiksCube3dArray> solver(cube);
    auto solution = solver.solve();

    cout << "Solution moves:\n";
    for (auto move : solution) {
        cout << cube.getMove(move) << " ";
    }
    cout << "\n";

    cout << "Solved Cube:\n";
    solver.rubiksCube.print();*/


 return 0;
}
