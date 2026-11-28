#if false
/*
 PFM::C++ For Musicians Task
 Project 1 - Part 1 / 1
 Video: Chapter 2 Part 1
 
Create a branch named Part1

Purpose:  This project will get you thinking correctly about choosing good names for the tasks that your objects will perform. 
This project will also introduce you to the review process, and how Pull Requests work.
I will request a change be made to one of your 10 nouns for the sole purpose of showing how the review process works.

 1) write out 10 nouns in the space provided below.
    Choose nouns that do things.  
    avoid choosing nouns that have things done TO them.
    If your noun consists of multiple words, use camelCaseToNameIt.
 
 2) for each of the 10 nouns, write out 3 actions it might perform, in plain english.
    a) AVOID state-checking actions, like "Car has a horn".  i.e.
        car.hasHorn()
    b) We use 'can' and 'has' to check the state of objects, so they aren't really 'action' verbs.
        "the Car blows its horn" is a better action, because the car is doing something.  its state is not being checked.  i.e.
            car.blowsHorn()
    c) choose actions that your noun does.  Do not write out actions that are performed on your noun.
        for example: 
            noun: lightBulb.
            action: turns on.  
                This is a bad action because someone else turns on the light.  the light doesn't turn itself on. 
            a better action would be: 
                illuminates room
                This is a better action, because this is what lightbulbs do.  
            other actions that would work:
                action: consume electricity
                action: burn out and destroy filament.

        
 3) write out how you'd call that action in pseudo code, in the space after the plain-english action
 
 4) If the action requires multiple words, use camelCaseToNameIt
     don't forget the semi-colon after each statement
 */


//  example)
//  Noun:       arm                     // 1)
//  action 1:   the arm extends         // 2)
arm.extend();                           // 3)
//  action 2:   the arm flexes          // 2)
arm.flex();                             // 3)
//  action 3:   the arm rotates conter-clockwise
arm.rotateCounterClockwise();           // 4) demonstrates camelCase


//  1)
//  Noun: teacher
//  action 1: the teacher writes on a chalkboard
teacher.writeOnChalkboard();
//  action 2: teacher silences the classroom
teacher.silenceClassroom();
//  action 3: teacher rings the bell
teacher.ringBell();
//  2)
//  Noun: park
//  action 1: the park opens for the day
park.open();
//  action 2: the park closes for the day
park.close()
//  action 3: the park starts a fair that's being held there
park.startFair();
//  3)
//  Noun: phone
//  action 1: the phone rings
phone.ring();
//  action 2: the phone ends a call
phone.endCall();
//  action 3: the phone sends a text message
phone.sendTextMessage();
//  4)
//  Noun: movie
//  action 1: the movie starts
movie.start();
//  action 2: the movie ends
movie.end();
//  action 3: movie audio playback starts
movie.startAudioPlayback();
//  5) 
//  Noun: stove
//  action 1: stove turns on
stove.turnOn();
//  action 2: stove cooks food
stove.cook();
//  action 3: stove turns off
stove.turnOff();
//  6)
//  Noun: temperature
//  action 1: the temperature increases
temperature.increase();
//  action 2: the temperature decreases
temperature.decrease();
//  action 3: the temperature maintains its level
temperature.maintain();
//  7)
//  Noun: student
//  action 1: student wakes up
student.wakeUp();
//  action 2: student goes to class
student.goToClass();
//  action 3: student studies for class
student.study();
//  8)
//  Noun: money
//  action 1: money gets deposited to a bank account
money.depositToBankAccount();
//  action 2: money gets withdrawn from the account
money.withdrawFromBankAccount();
//  action 3: money is counteded
money.count();
//  9)
//  Noun: door
//  action 1: door opens
door.open();
//  action 2: door closes
door.close();
//  action 3: door slams
door.slam();
//  10)
//  Noun: store
//  action 1: store opens for the day
store.open();
//  action 2: store sells an item
store.sell();
//  action 3: store accepts a return
store.acceptReturn();


#endif

/*
 MAKE SURE YOU ARE NOT ON THE MASTER BRANCH

 Commit your changes by clicking on the Source Control panel on the left, entering a message, and click [Commit and push].
 
 If you didn't already: 
    Make a pull request after you make your first commit
    pin the pull request link and this repl.it link to our DM thread in a single message.

 send me a DM to review your pull request when the project is ready for review.

 Wait for my code review.
 */


#include <iostream>
int main()
{
    std::cout << "good to go" << std::endl;
    return 0;
}
