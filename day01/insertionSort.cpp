#include <iostream>
using namespace std;

#include <fstream>
#include <list>
#include <tuple>

const int SIZE = 1024;

int main()
{
    // WARNING. We assume there is no number >=1024 nor <0 in the input file.
    char count[SIZE] = {0};

    ifstream file("day01.txt");
    if (!file.is_open())
    {
        cerr << "Error opening file." << endl;
        return EXIT_FAILURE;
    }

    // ============================================
    // Read file and count

    string line;
    while (getline(file, line))
    {
        if (!line.empty())
        {
            int number = stoi(line);

            if (number < 0 || number >= SIZE)
            {
                cerr << "Number out of range: " << number << endl;
                return EXIT_FAILURE;
            }
            count[number]++;
        }
    }
    file.close();

    // ============================================
    // Sort

    list<tuple<int, char>> sorted;
    for (int i = 0; i < SIZE; ++i)
    {
        if (count[i] == 0) continue;

        auto it = sorted.begin();
        while (it != sorted.end() && get<1>(*it) >= count[i])
            ++it;

        sorted.insert(it, make_tuple(i, count[i]));
    }

    // ============================================
    // Results part 1

    auto it = sorted.begin();
    tuple<int, char> a = *it++;
    tuple<int, char> b = *it++;
    tuple<int, char> c = *it;

    cout << "--- Part 1 ---" << endl;
    cout << "Summary: [";
    cout << "('" << get<0>(a) << "', " << int(get<1>(a)) << "), ";
    cout << "('" << get<0>(b) << "', " << int(get<1>(b)) << "), ";
    cout << "('" << get<0>(c) << "', " << int(get<1>(c)) << ")]" << endl;
    cout << "Result: " << get<0>(a) * get<0>(b) * get<0>(c) << endl;

    // ============================================
    // Results part 2

    auto rit = sorted.rbegin();
    a = *rit++;
    b = *rit++;
    c = *rit;

    cout << "--- Part 2 ---" << endl;
    cout << "Summary: [";
    cout << "('" << get<0>(a) << "', " << int(get<1>(a)) << "), ";
    cout << "('" << get<0>(b) << "', " << int(get<1>(b)) << "), ";
    cout << "('" << get<0>(c) << "', " << int(get<1>(c)) << ")]" << endl;
    cout << "Result: " << get<0>(a) * get<0>(b) * get<0>(c) << endl;

    return EXIT_SUCCESS;
}