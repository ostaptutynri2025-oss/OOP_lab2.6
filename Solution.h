#pragma once
#include <iostream>
#include <string>

using namespace std;

class Solution {
public:
    // ================= ВКЛАДЕНИЙ КЛАС (Рідина) =================
    class Liquid {
    private:
        string name;
        double density;
        static int liquidCount;

    public:
        Liquid();
        Liquid(const string& name, double density);
        Liquid(const Liquid& other);
        ~Liquid();

        static int getCount();

        string getName() const;
        double getDensity() const;
        bool setName(const string& newName);
        bool setDensity(double newDensity);

        bool reassign(const string& newName, double newDensity);
        bool changeDensity(double delta);

        Liquid& operator=(const Liquid& other);

        // Виправлено: явно вказуємо std::string
        operator std::string() const;

        double operator()() const;

        Liquid& operator++();
        Liquid operator++(int);
        Liquid& operator--();
        Liquid operator--(int);

        Liquid operator-() const;
        bool operator!() const;

        Liquid& operator+=(const Liquid& other);
        Liquid& operator-=(const Liquid& other);

        friend Liquid operator+(const Liquid& a, const Liquid& b);
        friend Liquid operator-(const Liquid& a, const Liquid& b);

        friend bool operator==(const Liquid& a, const Liquid& b);
        friend bool operator!=(const Liquid& a, const Liquid& b);
        friend bool operator<(const Liquid& a, const Liquid& b);
        friend bool operator>(const Liquid& a, const Liquid& b);

        friend ostream& operator<<(ostream& out, const Liquid& l);
        friend istream& operator>>(istream& in, Liquid& l);
    };
    // =========================================================

private:
    Liquid liquid;
    double relativeAmount;
    static int solutionCount;

public:
    Solution();
    Solution(const string& lName, double lDensity, double relAmount);
    Solution(const Liquid& l, double relAmount);
    Solution(const Solution& other);
    ~Solution();

    static int getCount();

    Liquid getLiquid() const;
    double getRelativeAmount() const;
    bool setLiquid(const Liquid& l);
    bool setRelativeAmount(double relAmount);

    bool reassign(const Liquid& newLiquid, double newAmount);
    bool changeRelativeAmount(double delta);

    Solution& operator=(const Solution& other);

    // Виправлено: явно вказуємо std::string
    operator std::string() const;

    double operator()() const;

    Solution& operator++();
    Solution operator++(int);
    Solution& operator--();
    Solution operator--(int);

    Solution operator-() const;
    bool operator!() const;

    Solution& operator+=(const Solution& other);
    Solution& operator-=(const Solution& other);

    friend Solution operator+(const Solution& a, const Solution& b);
    friend Solution operator-(const Solution& a, const Solution& b);

    friend bool operator==(const Solution& a, const Solution& b);
    friend bool operator!=(const Solution& a, const Solution& b);
    friend bool operator<(const Solution& a, const Solution& b);
    friend bool operator>(const Solution& a, const Solution& b);

    friend ostream& operator<<(ostream& out, const Solution& s);
    friend istream& operator>>(istream& in, Solution& s);
};