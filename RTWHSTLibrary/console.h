#pragma once
#include <string>
using namespace std;

class keymasterConsole
{
public:
    static string text;
    static vector<character*> currentChars;
    static bool isActive;

    static void drawConsole();
    static string getClickCharacterName();
    static string drawCombo();
    static string getAndPrintStratPosition();
    static void killPMOpercent(float percent);
    static void check_bShowWindow();

    static string check(characterType type)
    {
        switch (type)
        {
        case SPY:             return " - Spy";
        case ASSASSIN:        return " - Assassin";
        case DIPLOMAT:        return " - Diplomat";
        case ADMIRAL:         return " - Admiral";
        case GENERAL:         return " - General";
        case NAMED_CHARACTER: return " - NamedCharacter";
        default:              return "";
        }
    };
};








