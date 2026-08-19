#pragma once
#include <iostream>

// SG1 endings
void SG1Endings() {
    constexpr int suzuhaEnding = 1;
    constexpr int farisEnding = 2;
    constexpr int lukaEnding = 3;
    constexpr int mayuriEnding = 4;
    constexpr int kurisuEnding = 5;
    constexpr int trueEnding = 6;

    int ending;

    std::cout << R"(For this game there are 6 endings:
Suzuha ending = 1
Faris ending = 2
Luka ending = 3
Mayuri ending = 4
Kurisu ending = 5
True ending = 6

Which ending do you want to play? )";

    do {
        std::cin >> ending;
    } while (ending < suzuhaEnding || ending > trueEnding);

    std::cout << "\n\n";

    if (ending == suzuhaEnding) {
        std::cout << R"(When you are prompted to send a D-Mail during chapter 6, save your game and do not overwrite it.
If you choose not to send the D-Mail, you will reach Suzuha's ending, after which you can load back
to the save you made and choose to send the D-Mail, which will let you continue the game.)";
    } else if (ending == farisEnding) {
        std::cout << R"(When you are prompted to send a D-Mail during chapter 7, save your game and do not overwrite it.
If you choose not to send the D-Mail, you will reach Faris's ending, after which you can load back
to the save you made and choose to send the D-Mail, which will let you continue the game.)";
    } else if (ending == lukaEnding) {
        std::cout << R"(When you are prompted to send a D-Mail during Chapter 8, save your game and do not overwrite it.
If you choose not to send the D-Mail, you will reach Luka's ending, after which you can load back
to the save you made and choose to send the D-Mail, which will let you continue the game.)";
    } else if (ending == mayuriEnding) {
        std::cout << R"(When you are prompted to send a D-Mail during Chapter 9, save your game and do not overwrite it.
        If you choose not to send the D-Mail, you will reach Mayuri's ending, after which you can load back
        to the save you made and choose to send the D-Mail, which will let you continue the game.)";
    } else if (ending == kurisuEnding) {
        std::cout << R"(When you are prompted to send a D-Mail during Chapter 10, save your game and do not overwrite it.
If you choose not to send the D-Mail, you will reach Kurisu's ending, after which you can load back
to the save you made and choose to send the D-Mail, which will let you continue the game.)";
    } else if (ending == trueEnding) {
        std::cout << R"(To reach the true ending, first of all make sure that you have completed all of the other endings.
Then when you are prompted to send a D-Mail during Chapter 10, save your game and do not overwrite it.
If you choose not to send the D-Mail, you will reach Mayuri's ending, after which you can load back
to the save you made and choose to send the D-Mail, which will let you continue the game.)";

        char flags;
        do {
            std::cout << "\n\nDo you need help with flags? (y/n) ";
            std::cin >> flags;

            if (flags == 'y' || flags == 'Y') {
                std::cout << "\nFlag guide is not implemented yet.\n";
            } else if (flags == 'n' || flags == 'N') {
                std::cout << "\n-End-\n";
            }
        } while (flags != 'y' && flags != 'Y' && flags != 'n' && flags != 'N');
    }
}

// Now SG0 endings
void SG0Endings() {
    constexpr int badEnding = 1;
    constexpr int mayuriEnding = 2;
    constexpr int kagariEnding = 3;
    constexpr int kurisuEnding = 4;
    constexpr int mahoEnding = 5;
    constexpr int trueEnding = 6;

    int ending;

    std::cout << R"(For this game there are 6 endings:
Bad ending = 1
Mayuri ending = 2
Kagari ending = 3
Kurisu ending = 4
Maho ending = 5
True ending = 6
Which ending do you want to play? )";

    do {
        std::cin >> ending;
    } while (ending < badEnding || ending > trueEnding);

    std::cout << "\n\n";

    if (ending == badEnding) {
        std::cout << R"([Closed Epigraph] (12/15 Wed) Shrine / Do not turn your phone off
[Pandoras Box] (1/23 Sun) In front of Daru / Answer the phone call from Amadeus)";
    } else if (ending == mayuriEnding) {
        std::cout << R"([Closed Epigraph] (12/15 WED) Shrine / Do not turn your phone off
[Pandoras Box] (1/23 Sun) In front of Daru / Ignore the phone call from Amadeus)";
    } else if (ending == kagariEnding) {
        std::cout << R"([Closed Epigraph] (12/15 Wed) Shrine / Turn your phone off
[The Orbital Eclipse] (1/2 Sun) Lab / Answer the phone call from Amadeus
[Anitomic Dual] (1/15 Sat) Lab / Ignore the phone call from Amadeus)";
    } else if (ending == kurisuEnding) {
        std::cout << R"([Closed Epigraph] (12/15 Wed) Shrine / Turn your phone off
[The Orbital Eclipse] (1/2 Sun) Lab / Answer the phone call from Amadeus
[Anitomic Dual] (1/15 Sat) Lab / Answer the phone call right away)";
    } else if (ending == mahoEnding) {
        std::cout << R"([Closed Epigraph] (12/15 Wed) Shrine / Turn your phone off
[The Orbital Eclipse] (1/2 Sun) Lab / Ignore the phone call from Amadeus)";
    } else if (ending == trueEnding) {
        std::cout << R"(1: Unlock The Promised Rinascimento ending

2: Either start a new game or reload a file from before the Closed Epigraph episode since theres
    a Rine message after the shrine scene that triggers the ending.

3: Continue playing the game by following the guide for Vega and Altair ending and finish the game 
    getting this ending (the true ending will unlock after the credits are over, so dont skip them)";
    
    std::cout << "\n\nThis ending has no flags.\n";
    }
}

void SGMDEndings() {
    constexpr int kurisuEnding = 1;
    constexpr int moekaEnding = 2;
    constexpr int farisEnding = 3;
    constexpr int suzuhaEnding = 4;
    constexpr int lukaEnding = 5;
    constexpr int mayuriEnding = 6;

    int ending;

    std::cout << R"(For this game there are 6 endings:
1. Resonance It Repeats (Kurisu's Ending)
2. Dawn Dawn Ratio (Moeka's Ending)
3. Heavens Nehushtan (Faris' Ending)
4. Fugue of Ruin End (Suzuha's Ending)
5. Synergy of Love (Luka's Ending)
6. Stardust Duplet (Mayuri's Ending)

Which ending do you want to play? )";

    do {
        std::cin >> ending;
    } while (ending < kurisuEnding || ending > mayuriEnding);

    std::cout << "\n\n";

    if (ending == kurisuEnding) {
        std::cout << R"(On August 7th, when prompted to, open your phone, navigate to your contacts list, 
        and choose the only contact that the game allows you to. After this, proceed not to send a D-Mail 
        anytime the game asks you to and you'll branch into Kurisu's route.)";
    } else if (ending == moekaEnding) {
        std::cout << R"(On August 7th, when prompted to, open your phone, navigate to your contacts list 
        and choose the only contact the game allows you to. After this, send the D-Mail as soon as you can.)";
    } else if (ending == farisEnding) {
        std::cout << R"(On August 7th, when prompted to, open your phone, navigate to your contacts list, 
        and choose the only contact the game allows you to. After this, ignore the prompts to send the D-Mail one time before sending it.)";
    } else if (ending == suzuhaEnding) {
        std::cout << R"(On August 7th, when prompted to, open your phone, navigate to your contacts list, 
        and choose the only contact that the game allows you to. 
        After this, send the D-Mail after ignoring the prompts to do so three times.)";
    } else if (ending == lukaEnding) {
        std::cout << R"(On August 7th, when prompted to, open your phone, navigate to your contacts list, 
        and choose the only contact the game allows you to. 
        After this, send the D-Mail after ignoring the prompts to do so two times.)";
    } else if (ending == mayuriEnding) {
        std::cout << R"(Start a new game and engage Skip Mode ('E' key on keyboard controls).
It is vital that you don't reply to any mail before the time and date mentioned below unless the game forces you to.
On August 6th, reply to the mail received at 14:10 with the first option.
Do not reply to any mail that isn't from the person that sent you the mail mentioned above unless the guide says otherwise.
On August 6th, reply to the mail received at 14:42 with the second option.
On August 6th, reply to the mail received at 15:08.
On August 6th, read, but don't reply to the mail recieved at 15:29.
On August 6th, reply to the mail received at 21:39 with the second option.
On August 6th, reply to the mail received at 21:48.
On August 6th, open the attachment to the mail received at 22:13. If you're on the right track, 
a certain place is mentioned in the mail's text. There's no place mentioned at all if you aren't.
After that, keep skipping.
On August 7th, when prompted to, open your phone, navigate to the contacts list, 
and choose the only contact the game allows you to. After this, send the mail after not opening your phone when asked to three times.)";
    }
}