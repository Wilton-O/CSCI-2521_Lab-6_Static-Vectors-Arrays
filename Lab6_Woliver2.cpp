/**
 * @file    Lab6_Woliver2.cpp
 * @author  Wilton Oliver
 * @date    2026-02-27
 * @brief   Compare static arrays and vectors for processing student scores.
 */


#include <iostream>
#include <vector>
#include <algorithm>


/**
 * @brief   This function calculates average, max, and min grade using a fixed-size static array with user-input values,
 *          using array operators and a static constant. Calculation methods are similar to vectorSolution.
 * @param   None.
 * @return  None (void).
 */
void arraySolution();

/**
 * @brief   This function calculates average, max, and min grade using a dynamic vector with user-input values,
 *          using specialized vector operators. Calculation methods are similar to arraySolution.
 * @param   None.
 * @return  None (void).
 */
void vectorSolution();

/**
 * @brief   Entry point of the program.
 * @param   None.
 * @return  0 to indicate success.
 */
int main();


void arraySolution() {
    static const int SCORES_SIZE = 10;
    static int scores[SCORES_SIZE];
    int i = 0, score;

    // prompt the user to use the program
    std::cout << "Enter up to 10 student scores, one at a time." << std::endl;
    std::cout << "Enter '-1' to stop adding scores...." << std::endl << std::endl;

    // Loop-Validate user input until exit code is entered or limit is reached
    while (i < SCORES_SIZE) {
        if (std::cin >> score) {
            if (score == -1) {
                break;
            }
            if (score >= 0 && score <= 100) {
                scores[i] = score;
                ++i;
            }
            else {
                std::cout << "Invalid input. Please enter a number grade, 0-100." << std::endl << std::endl;
            }
        }
        else {
            std::cout << "Invalid input. Please enter a number grade." << std::endl << std::endl;
            std::cin.clear();
            std::cin.ignore();
        }
    }

    std::cout << std::endl;


    int scoresSum, scoresAvg, scoresMin = 100, scoresMax = 0;

    // Get, Print average score
    for (int i = 0; i < SCORES_SIZE; ++i) {
        scoresSum += scores[i];
    }
    scoresAvg = scoresSum / SCORES_SIZE;
    std::cout << "Average Grade: " << scoresAvg << std::endl;

    // Get, Print highest score
    for (int i = 0; i < SCORES_SIZE; ++i) {
        if (scores[i] > scoresMax) {
            scoresMax = scores[i];
        }
    }
    std::cout << "Highest Grade: " << scoresMax << std::endl;

    // Get, Print lowest score
    for (int i = 0; i < SCORES_SIZE; ++i) {
        if (scores[i] < scoresMin) {
            scoresMin = scores[i];
        }
    }
    std::cout << "Lowest Grade: " << scoresMin << std::endl;

    std::cout << std:: endl;
}

void vectorSolution() {
    std::vector<int> scores;
    int score;

    // prompt the user to use the program
    std::cout << "Enter student scores, one at a time." << std::endl;
    std::cout << "Enter '-1' to stop adding scores...." << std::endl << std::endl;

    // Loop-Validate user input until exit code is entered
    while (true) {
        if (std::cin >> score) {
            if (score == -1) {
                break;
            }
            if (score >= 0 && score <= 100) {
                scores.push_back(score);
            }
            else {
                std::cout << "Invalid input. Please enter a number grade, 0-100." << std::endl << std::endl;
            }
        }
        else {
            std::cout << "Invalid input. Please enter a number grade." << std::endl << std::endl;
            std::cin.clear();
            std::cin.ignore();
        }
    }

    std::cout << std::endl;


    int scoresSum, scoresAvg, scoresMin = 100, scoresMax = 0;

    // Get, Print average score
    for (int i = 0; i < scores.size(); ++i) {
        scoresSum += scores.at(i);
    }
    scoresAvg = scoresSum / scores.size();
    std::cout << "Average Grade: " << scoresAvg << std::endl;

    // Get, Print highest score
    for (int i = 0; i < scores.size(); ++i) {
        if (scores.at(i) > scoresMax) {
            scoresMax = scores.at(i);
        }
    }
    std::cout << "Highest Grade: " << scoresMax << std::endl;

    // Get, Print lowest score
    for (int i = 0; i < scores.size(); ++i) {
        if (scores.at(i) < scoresMin) {
            scoresMin = scores.at(i);
        }
    }
    std::cout << "Lowest Grade: " << scoresMin << std::endl;

    // Sort, Print list of scores
    std::sort(scores.begin(), scores.end(), std::less<int>());
    std::cout << "Sorted Grades: " << std::endl;
    for (auto grade : scores) {
        std::cout << grade << " ";
    }

    std::cout << std:: endl;
}

int main() {
    arraySolution();
    vectorSolution();
    std::cout << std:: endl;
    return 0;
}

