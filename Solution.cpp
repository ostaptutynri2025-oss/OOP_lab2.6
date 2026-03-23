#include "Solution.h"
#include <sstream>

int Solution::Liquid::liquidCount = 0;
int Solution::solutionCount = 0;

// ================= РЕАЛІЗАЦІЯ LIQUID =================

Solution::Liquid::Liquid() : name("Вода"), density(1000.0) { liquidCount++; }
Solution::Liquid::Liquid(const string& name, double density) {
    this->name = name;
    this->density = (density > 0) ? density : 1000.0;
    liquidCount++;
}
Solution::Liquid::Liquid(const Liquid& other) : name(other.name), density(other.density) { liquidCount++; }
Solution::Liquid::~Liquid() { liquidCount--; }

int Solution::Liquid::getCount() { return liquidCount; }
string Solution::Liquid::getName() const { return name; }
double Solution::Liquid::getDensity() const { return density; }

bool Solution::Liquid::setName(const string& newName) {
    if (newName.empty()) return false;
    name = newName; return true;
}
bool Solution::Liquid::setDensity(double newDensity) {
    if (newDensity > 0) { density = newDensity; return true; }
    return false;
}
bool Solution::Liquid::reassign(const string& newName, double newDensity) {
    if (newName.empty() || newDensity <= 0) return false;
    name = newName; density = newDensity; return true;
}
bool Solution::Liquid::changeDensity(double delta) {
    if (density + delta > 0) { density += delta; return true; }
    return false;
}

Solution::Liquid& Solution::Liquid::operator=(const Liquid& other) {
    if (this != &other) { name = other.name; density = other.density; }
    return *this;
}

// Виправлено: operator std::string()
Solution::Liquid::operator std::string() const {
    stringstream ss;
    ss << "Рідина: " << name << ", Густина: " << density << " кг/м³";
    return ss.str();
}

double Solution::Liquid::operator()() const { return density; }

Solution::Liquid& Solution::Liquid::operator++() { density += 1.0; return *this; }
Solution::Liquid Solution::Liquid::operator++(int) { Solution::Liquid temp(*this); ++(*this); return temp; }
Solution::Liquid& Solution::Liquid::operator--() { if (density - 1.0 > 0) density -= 1.0; return *this; }
Solution::Liquid Solution::Liquid::operator--(int) { Solution::Liquid temp(*this); --(*this); return temp; }

Solution::Liquid Solution::Liquid::operator-() const { return Solution::Liquid(name, -density); }
bool Solution::Liquid::operator!() const { return density == 0; }

Solution::Liquid& Solution::Liquid::operator+=(const Liquid& other) {
    density += other.density; return *this;
}
Solution::Liquid& Solution::Liquid::operator-=(const Liquid& other) {
    density -= other.density; if (density < 0) density = 0; return *this;
}

Solution::Liquid operator+(const Solution::Liquid& a, const Solution::Liquid& b) {
    Solution::Liquid res(a); res += b; return res;
}
Solution::Liquid operator-(const Solution::Liquid& a, const Solution::Liquid& b) {
    Solution::Liquid res(a); res -= b; return res;
}

bool operator==(const Solution::Liquid& a, const Solution::Liquid& b) {
    return a.getDensity() == b.getDensity() && a.getName() == b.getName();
}
bool operator!=(const Solution::Liquid& a, const Solution::Liquid& b) { return !(a == b); }
bool operator<(const Solution::Liquid& a, const Solution::Liquid& b) { return a.getDensity() < b.getDensity(); }
bool operator>(const Solution::Liquid& a, const Solution::Liquid& b) { return a.getDensity() > b.getDensity(); }

ostream& operator<<(ostream& out, const Solution::Liquid& l) {
    out << static_cast<std::string>(l);
    return out;
}

istream& operator>>(istream& in, Solution::Liquid& l) {
    cout << "Назва рідини: ";
    string tempName;
    in >> tempName;
    l.setName(tempName);

    cout << "Густина: ";
    double tempDensity;
    in >> tempDensity;
    l.setDensity(tempDensity);

    return in;
}

// ================= РЕАЛІЗАЦІЯ SOLUTION =================

Solution::Solution() : liquid(), relativeAmount(1.0) { solutionCount++; }
Solution::Solution(const string& lName, double lDensity, double relAmount)
    : liquid(lName, lDensity) {
    relativeAmount = (relAmount >= 0) ? relAmount : 0.0; solutionCount++;
}
Solution::Solution(const Liquid& l, double relAmount) : liquid(l) {
    relativeAmount = (relAmount >= 0) ? relAmount : 0.0; solutionCount++;
}
Solution::Solution(const Solution& other) : liquid(other.liquid), relativeAmount(other.relativeAmount) { solutionCount++; }
Solution::~Solution() { solutionCount--; }

int Solution::getCount() { return solutionCount; }
Solution::Liquid Solution::getLiquid() const { return liquid; }
double Solution::getRelativeAmount() const { return relativeAmount; }

bool Solution::setLiquid(const Liquid& l) { liquid = l; return true; }
bool Solution::setRelativeAmount(double relAmount) {
    if (relAmount >= 0) { relativeAmount = relAmount; return true; }
    return false;
}
bool Solution::reassign(const Liquid& newLiquid, double newAmount) {
    if (newAmount < 0) return false; liquid = newLiquid; relativeAmount = newAmount; return true;
}
bool Solution::changeRelativeAmount(double delta) {
    if (relativeAmount + delta >= 0) { relativeAmount += delta; return true; }
    return false;
}

Solution& Solution::operator=(const Solution& other) {
    if (this != &other) { liquid = other.liquid; relativeAmount = other.relativeAmount; }
    return *this;
}

// Виправлено: operator std::string()
Solution::operator std::string() const {
    stringstream ss;
    ss << "[Розчин] " << static_cast<std::string>(liquid) << " | Відн. кількість: " << relativeAmount;
    return ss.str();
}

double Solution::operator()() const { return relativeAmount; }

Solution& Solution::operator++() { relativeAmount += 0.5; return *this; }
Solution Solution::operator++(int) { Solution temp(*this); ++(*this); return temp; }
Solution& Solution::operator--() { if (relativeAmount - 0.5 >= 0) relativeAmount -= 0.5; return *this; }
Solution Solution::operator--(int) { Solution temp(*this); --(*this); return temp; }

Solution Solution::operator-() const { return Solution(liquid, -relativeAmount); }
bool Solution::operator!() const { return relativeAmount == 0; }

Solution& Solution::operator+=(const Solution& other) {
    relativeAmount += other.relativeAmount; return *this;
}
Solution& Solution::operator-=(const Solution& other) {
    relativeAmount -= other.relativeAmount; if (relativeAmount < 0) relativeAmount = 0; return *this;
}

Solution operator+(const Solution& a, const Solution& b) {
    Solution res(a); res += b; return res;
}
Solution operator-(const Solution& a, const Solution& b) {
    Solution res(a); res -= b; return res;
}

bool operator==(const Solution& a, const Solution& b) { return a.getRelativeAmount() == b.getRelativeAmount(); }
bool operator!=(const Solution& a, const Solution& b) { return !(a == b); }
bool operator<(const Solution& a, const Solution& b) { return a.getRelativeAmount() < b.getRelativeAmount(); }
bool operator>(const Solution& a, const Solution& b) { return a.getRelativeAmount() > b.getRelativeAmount(); }

ostream& operator<<(ostream& out, const Solution& s) {
    out << static_cast<std::string>(s);
    return out;
}

istream& operator>>(istream& in, Solution& s) {
    Solution::Liquid tempLiquid;
    in >> tempLiquid;
    s.setLiquid(tempLiquid);

    cout << "Відносна кількість речовини: ";
    double amt;
    in >> amt;
    s.setRelativeAmount(amt);
    return in;
}