#include <iostream>
#include "Solution.h"

using namespace std;

// Ñòğóêòóğè äëÿ äåìîíñòğàö³¿ ğîçì³ğó êëàñó ç #pragma pack(1)
class SizeTestNormal { string n; double d; double r; };

#pragma pack(push, 1)
class SizeTestPacked { string n; double d; double r; };
#pragma pack(pop)

int main() {
    system("chcp 1251");

    cout << "=== 1. ĞÎÇÌ²Ğ ÊËÀÑÓ (#pragma pack) ===" << endl;
    cout << "Áåç #pragma pack(1): " << sizeof(SizeTestNormal) << " áàéò" << endl;
    cout << "Ç #pragma pack(1):   " << sizeof(SizeTestPacked) << " áàéò" << endl;

    cout << "\n=== 2. ÑÒÂÎĞÅÍÍß ÎÁ'ªÊÒ²Â ÒÀ ÑÒÀÒÈ×Í² Ë²×ÈËÜÍÈÊÈ ===" << endl;
    cout << "Äî ñòâîğåííÿ - Liquid: " << Solution::Liquid::getCount() << ", Solution: " << Solution::getCount() << endl;

    Solution s1("Âîäà", 1000.0, 1.0);
    Solution s2("Ñïèğò", 789.0, 2.5);
    Solution sCopy = s2;

    cout << "Ï³ñëÿ ñòâîğåííÿ - Liquid: " << Solution::Liquid::getCount() << ", Solution: " << Solution::getCount() << endl;

    cout << "\n=== 3. ĞÎÁÎÒÀ Ç ÃÅÒÅĞÀÌÈ ÒÀ ÑÅÒÅĞÀÌÈ ===" << endl;
    Solution::Liquid tempL = s1.getLiquid();
    tempL.setName("Äèñòèëüîâàíà âîäà");
    s1.setLiquid(tempL);
    cout << "s1 ï³ñëÿ çì³íè ³ìåí³: " << s1 << endl;

    cout << "\n=== 4. ÑÏÅÖÈÔ²×Í² ÌÅÒÎÄÈ ÂÀĞ²ÀÍÒÓ ===" << endl;
    Solution::Liquid tempL2 = s1.getLiquid();
    tempL2.changeDensity(15.0);
    s1.setLiquid(tempL2);
    cout << "s1 ï³ñëÿ changeDensity(15.0): " << s1 << endl;

    s1.changeRelativeAmount(0.5);
    cout << "s1 ï³ñëÿ changeRelativeAmount(0.5): " << s1 << endl;

    Solution::Liquid lMercury("Ğòóòü", 13534.0);
    s1.reassign(lMercury, 0.1);
    cout << "s1 ï³ñëÿ ïåğåïğèñâîºííÿ (Ğòóòü): " << s1 << endl;

    cout << "\n=== 5. ÏÅĞÅÂÀÍÒÀÆÅÍ² ÎÏÅĞÀÒÎĞÈ ===" << endl;
    Solution s3 = s1 + s2;
    cout << "s1 + s2 = " << s3 << endl;

    s3 += s1;
    cout << "s3 += s1 -> " << s3 << endl;

    cout << "s1 < s2 ? " << (s1 < s2 ? "Òàê" : "Í³") << endl;

    cout << "\n=== 6. ²ÍÊĞÅÌÅÍÒ ÒÀ ÄÅÊĞÅÌÅÍÒ ===" << endl;
    cout << "Îğèã³íàë s2: " << s2 << endl;
    s2++;
    cout << "Ï³ñëÿ s2++ (ïîñòô³êñ): " << s2 << endl;
    --s2;
    cout << "Ï³ñëÿ --s2 (ïğåô³êñ): " << s2 << endl;

    cout << "\n=== 7. ÌÀÑÈÂ ÎÁ'ªÊÒ²Â ===" << endl;
    Solution arr[2];
    arr[0] = s1;
    arr[1] = s2;
    for (int i = 0; i < 2; i++) {
        cout << "arr[" << i << "] = " << arr[i] << endl;
    }

    cout << "\n=== 8. ÂÂÅÄÅÍÍß Ç ÊËÀÂ²ÀÒÓĞÈ ===" << endl;
    Solution s_input;
    cin >> s_input;
    cout << "Âè ââåëè: " << s_input << endl;

    return 0;
}