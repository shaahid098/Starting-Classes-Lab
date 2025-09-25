[comment]: <> (Do not remove this!)
![Points badge](../../blob/badges/.github/badges/points.svg)
**Note that it may take 2-3 minutes for points to update after you push.**

# Starting Classes Lab

## Why this Assignment Matters:
This assignment is designed to give you hands-on practice with creating simple classes, helping you become comfortable with object-oriented programming concepts. Creating simple class like these will be building block of larger, more complex projects. 

## Developing and testing:
Below for each class you find a UML and description of the public interface.  

### Instructions
1. Implement the public interface exactly as described in the UML diagrams.
2. Imagine you're part of a development team where you’re responsible for coding based on the given interface.
3. You are free to choose how you implement the internal logic, including the private properties and methods.


There are multiple ways of implementing all these classes.  Feel free to add private properties and methods as you see fit, often it a good idea and well organized code counts toward your style points. 

For each object you need to create a header file (.h), implementation file (.cpp) and a driver.  I've included blank files for you to start with.  The header should have the class definition in it.  The implementation file should contain the implementations of the methods laid out in the header file.  And finally the Driver should test/demonstrate all the features of the class. It's best to develop the driver as you're writing the class, that way you can test you code as you go. Check each section to see if I've added additional requirement for your driver. 


I've included two test suites that you can use to check your work.  They are in the tests director and can run from within CLion.  These test will tell you which methods of your code are passing and failing the tests that I wrote.  These tests will not check the readability of your code, the efficiency of your code or check for memory leaks, those parts will be hand graded.  You must also implement the drivers to test and demonstrate your Classes functionality.

There are 100 total points possible in this assignment.

40 points will be auto-graded, with the remaining 40 points given by Prof. Raupach after checking  that your code for all parts followed the good coding practices listed in the rubric and discussed in class.

## Grading rubric 100 points (40 auto-graded)

| Points | Requirements                      |
|--------|-----------------------------------|
| 5      | Rect test suite (auto graded)     |
| 5      | Rect Driver  (manually graded)    |
| 5      | Rect Style  (manually graded)     |
| 5      | Road test suite (auto graded)     |
| 5      | Road Driver  (manually graded)    |
| 5      | Road Style  (manually graded)     |
| 10     | Song test suite (auto graded)     |
| 5      | Song Driver  (manually graded)    |
| 5      | Song Style  (manually graded)     |
| 10     | Knight test suite (auto graded)   |
| 5      | Knight Driver  (manually graded)  |
| 5      | Knight Style  (manually graded)   |
| 10     | Coin test suite (auto graded)     |
| 5      | Coin Driver  (manually graded)    |
| 5      | Coin Style  (manually graded)     |
| 10     | Coin Toss Game  (manually graded) |



Note: You are allowed unlimited attempts ahead of the due date.
So, if you do not achieve full  points after your initial submissions, you may resubmit as many times as you want until you have reached the deadline or achieved the point total you want.

### Style and Efficiency Count

* Separate header (.h) and implementation (.cpp) files for all classes
* All variables should have self-commenting variable names.
* One statement per line, generally each line should also be less than 120 characters
* Proper indenting and spacing
* Each function, class and method should have documenting comments.
* Good descriptive comments for tricky parts of the code.
* You need to make sure your efficiency is as good as the examples we review in class.
* Make sure you do not have any "Magic numbers." Replace all literal values with constants when needed. 
* A lack of coding errors like memory leaks

### Rect Class
The Rect class will model a rectangle (I couldn't use the class name Rectangle because it's reserved on some Windows computers.) The Rect class should have a width and length.  

#### Public Interface:
* Rect() Default constructor sets width and length to 0
* Rect(int width, int length) Parameterized constructor 
* setWidth(width:int):void sets the width
* getWidth():int returns the width
* setLength(length:int):void sets the length
* getLength():int returns the length
* lengthIsLonger():bool returns true if the length is longer than the width
* perimeter():int return the perimeter
* area():int returns the area

#### Driver:
The driver should demonstrate all the features of the class. 

![Rect UML](images/RectUML.png)

### Road Class
The Road Class is intended to calculate the amount of asphalt required to pave a road that is x feet width by y miles long by z inches deep.

***Note:*** *There are 5,280 feet in a mile*

#### Public Interface:
* Road()  Default constructor 
* Road(width:int, length:int)
* getWidth():int returns the width in feet
* setWidth(feet:int):void sets the width in feet
* getLength():int returns the length in miles
* setLength(miles:int):void sets the length in miles
* asphalt(thickness:int):double returns amount of asphalt, in cubic feet, required to pave the road at a given thickness in inches.

#### Driver:
The driver should demonstrate all the features of the class.

![Road UML](images/RoadUML.png)

### Song Class
The song class will be used to simulate a song record.  To make it a little more interesting we'll be able to store one or more comments with each song. 

#### Public Interface
* Song(title:string, artist:string, minutes:int, seconds:int, genre:string, releaseYear:int) Constructor that takes all the data methods
* getTitle():string returns the song title
* getArtist():string returns the artist's name
* getDuration(): returns the song duration as a string formatted as M:SS.  So a song that is 3 minutes and 5 seconds would be formatted "3:05".
* getGenre():string returns the song genre
* addComment(comment:string):void added a comment to the song 
* toString():string returns a formatted string of the song.  You may format it anyway you'd like, **but** it must include the song's title, artists and all the comments. You can add other information if you'd like

#### Driver:
The driver should demonstrate all the features of the class.  Additionally, you need to create an array of songs.  Populate the array with 20 or so songs from different genres.  Then demonstrate a "filter" where you print out all the songs in the list that are in a specific genre.  

![Song UML](images/SongUML.png)

Example of a possible toString output:
```text
Wish You Where Here by Pink Floyd  5:38
       Comments:
        Great Song
        "We're just two lost souls swimming in a fishbowl"
        Year after year
```
### Knight Class

The Knight class will simulate a Knight from an RPG style game.  The night should have a name, level, hit points and max hit points.  I hope to develop the Knight class more as we move through topics in this course. 

### Some additional Explenation for those that don't play Role Playing Games
#### Experience Points and Hit Points in Role-Playing Games (RPGs)

In role-playing games (RPGs), two key concepts used to track a character’s progress and survivability are **Experience Points (XP)** and **Hit Points (HP)**. These are especially important for characters like Knights, who are typically involved in combat and character growth.

#### **Experience Points (XP)**
Experience points measure a character’s growth or progress. In RPGs, a Knight earns XP through various activities like defeating enemies, completing quests, or solving puzzles. As XP accumulates, the character "levels up," meaning they grow stronger, gain new abilities, or increase their stats.

For example, in your Knight class, you might keep track of the XP as an integer, which increases every time the Knight wins a battle. Once a certain XP threshold is reached, the Knight may level up, improving its abilities, such as increased attack power, better and defense.

**In C++ terms:**
- XP can be stored as a private integer variable in the Knight class.
- A method can increment XP when the Knight achieves certain goals.
- The Knight's level can be updated when the knight reaches certain XP levels or can simply be calculated based on the amount of XP the knight has.

#### **Hit Points (HP)**
Hit Points represent a character’s health or life. In RPGs, HP determines how much damage a character can take before being defeated. Every time the Knight takes damage during combat, their HP decreases. When the HP reaches zero, the Knight is defeated, usually meaning they "die" or lose the battle.

In the Knight class, you might track HP as a private integer variable. Each time the Knight is attacked, its HP would decrease based on the damage received. If HP drops to zero, the Knight would be considered "defeated," and perhaps the game would end or restart the battle.

#### Public Interface:
* Knight(name:string, startingExperiencePoints:int, startingHitPoints:int)  This is our constructor for the night class.
  * The knight gets 1 level for every 100 experience points the knight receives. If the Knight starts with 425 experience points then they are at level 4.
* getName():string returns the Knight's name
* getLevel():int returns the Knight's level
  * The knight gets 1 level for every 100 experience points the knight receives.
* getMaxHitPoints(): returns the maximum hit points the Knight can have at the current level
  * The Knight max hit points if based on the knight's level.  The max hit points goes up 150 points for every level. 
* health():int returns the Knight's health as a percentage (0 - 100%).  
  * The percentage is the current hit points / max hit points.
* gainExperience(points:int):void
  * Every 100 experience points the knight should gain 1 level.  So a knight with 955 experience points would be level 9.
* attack():int The amount of points a knight deal when attacking
  * For now the attack value should be 5 * the knight's level
* heal(points:int):void The knight's hit points go up by the number of points passed in.
  * A dead knight can not be healed. 
* damage(points:int):void The knight hit points go down by the number of points passed in.
  * A knight hit points can not go below zero
* isDead(): boolean returns true if the knight is dead and false if they are not
  * A Knight is dead when their hit points equal zero.

#### Driver:
The driver should demonstrate all the features of the class.

![knight UML](images/KnightUML.png)


**In C++ terms:**
- HP can be another private variable, initialized to a certain value (e.g., 100).
- A method could handle reducing HP when the Knight takes damage.
- Another method might check if the Knight has been defeated (HP <= 0) to end or reset the game.

---

By combining **XP** and **HP**, you can simulate the Knight’s growth through battles and the risks they face during combat. These two elements give the Knight character more depth, reflecting both their progression in strength and their vulnerability in battle. When coding the Knight class, you'll implement these mechanics to mirror the way RPGs handle character development and combat outcomes.

### Coin Class

The coin class simulates a coin that can be tossed, resulting in heads or tails. 
You'll use the rand library to determine if the coin is heads or tails when flipped (https://cplusplus.com/reference/cstdlib/rand/). 

Coin(denomination:string) The coin's constructor determines the coin's denomination (quarter, dime, nickel, penny).  You should stick to those 4 denominations (in lowercase) for now.  We don't have any error checking, so you can't enforce this rule. The coin's denomination will determine its value.  quarter is worth 25, dime is worth 10, nickel is worth 5, and a penny is worth 1.

#### Public Interface:
* Coin(denomination:string) The coin constructor.
  * denomination should be limited to lower case quarter, dime, nickel or penny
* flip():void flips the coin making it heads up or tails up.
* isHeadsUp():bool returns true if the coin is heads up and false if the coin is tails up.
* value():int returns the value of the coin
  * quarter: 25, dime:10, nickel: 5 & penny: 1

#### Driver:
The driver should demonstrate all the features of the class.

### Experimental Coin Tests
When you're ready to run the automated test please also try the experimental coin test and let me know if it works.  I'm using the random seed to de-randomize the random coin test, but I don't know for 100% that it will work the same on all computers.  
    

![Coin](images/CoinUML.png)

### Tossing Coins for a Dollar
For this part you will create a game program using the coin class from previous part. The program should have three instances of the coin class: one representing a quarter, one representing a dime, and one representing a nickel.

When the game begins, your starting balance is $0. During each round of the game, the program will toss the simulated coins. When a coin is tossed, the value of the coin is added to your balance if it lands heads-up. For example, if the quarter lands heads-up, 25 cents is added to your balance. Nothing is added to your balance for coins that lands tails-up. The game is over when your balance reaches one dollar or more. If your balance is exactly one dollar, you win the game. You will lose if your balance exceeds one dollar.


### Finishing up and Turning it in
1) For each class driver and the Tossing Coins for a Dollar game copy the output to the test file in the Driver output folder. 
2) Make sure all your changes are committed and pushed to gitHub.
3) Copy the gitHub repository URL and paste it into the assignment submission in Canvas.
4) Congratulate yourself on a job well done.