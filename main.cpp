#include <iostream>
#include <vector>
#include <numeric>
#include <string>
using namespace std;

struct Student {
    std::string name;
    std::string surname;
    std::vector<float> grades;

    float calculate_grade() {
        float sum = std::accumulate(grades.begin(), grades.end(), 0.0f);
        return sum / grades.size();
    }
    void print(){
        for (auto grade : grades){ 
        std::cout << grade << " ";
        }
    }
};


int main()
{

    Student student{"Jan", "Kowalski", {2, 3, 4, 5, 3}}; // This creates object of Student type
    std::cout << student.calculate_grade() << std::endl; // This calls calculate_grade function and prints the result
    cout << "Hello World!" << endl;
    return 0;
};