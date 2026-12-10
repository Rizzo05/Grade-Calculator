#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>
#include <numeric>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

int main() {
    vector<double> scores;
    cout << "Enter one score per line (0 to 100).\n"
         << "Press Enter on a blank line to finish.\n";

    string line; // Store user input as string
    while (getline(cin, line)) { // Loop until no more input
        istringstream input(line);
        input >> ws;
        if (input.eof()) { // Blank space or no input
            break;
        }

        // Valid line contains one number with or w.o spaces around it
        double score = 0.0;
        char extra;
        if (!(input >> score) || (input >> extra) || !isfinite(score) || // check if valid input
            score < 0.0 || score > 100.0) {
            cout << "Invalid score. Enter a number from 0 to 100.\n";
            continue;
        }

        scores.push_back(score);
    }

	// user enters no scores
    if (scores.empty()) {
        cout << "No scores entered.\n";
        return 0;
    }

	// grade calculations
    const double total = accumulate(scores.begin(), scores.end(), 0.0);
    const double average = total / scores.size();
    const auto [lowest, highest] = minmax_element(scores.begin(), scores.end());

    cout << fixed << setprecision(2)
              << "Scores: " << scores.size() << '\n'
              << "Average: " << average << '\n'
              << "Highest: " << *highest << '\n'
              << "Lowest: " << *lowest << '\n';
}
