TITLE: 
Jaye Hyde, Section A; Fight Diabolo: A JRPG

PROBLEM DESCRIPTION: 
I am creating a turn-based JRPG boss fight that is fully run through the terminal. It will feature 4
unique playable characters, each with their own strengths and abilities. The boss will be ran by the CPU, 
attacking multiple times per round while operating on randomized selection to target allies. 
Your turns will be logged to the battle_log.txt file, allowing for friends to compete and see who can defeat 
the boss in the least amount of turns. Furthermore, this program is a study on OOP, polymorphism, and PBR/PBP. 

PROGRAM DOCUMENTATION:
Since the game is fully run through the terminal, there are no need for SFML and its contents. Everything required 
uses libraries commonly used in class (iostream, random, fstream, string) with no oddities or discrepancies. Commands are
operated with inputting integers into the console. Unfortunately, a lot of the complexity was stripped due to time
constraints, and if I had more time, I would have loved to expand on some of the topics I wrote up in theory. 
For example, due to my overambition, I believe the hardest hit aspect was the CPU. While the playable characters 
have a lot of fun, individualized, and creative mechanics, the COM is very linear, and if I had more time, 
I would have added a second phase with an attack system that went one step further than a randomized target.
However, in order to get a complete product done by finals, these cuts were unfortunately the best way forward. 

CLASS DESCRIPTION:
I created several unique classes listed below. 

                                    Character
                        Ally                            Enemy
    Medic   Paladin   Sorcerer   Chemist

Character is the grandparent class that everything originates from. 
Ally and Enemy are subclasses of Character, and denote the 'good' and 'bad' along with which objects are playable to the user. 
Medic, Paladin, Sorcerer, and Chemist are all subclasses of Ally, differentiated by their unique stat distributions and abilities. 
These classes, specifically the 4 concrete classes you play as, encapsulate variables such as HP, Attack, and MP, but also
contain methods that provide unique actions such as a damage buff. Class structure truly shined at making things organized in a way
that made sense to me, allowing for hundreds of lines of code to fall into neat little categories. Creating parent classes also 
reduced a lot of redundancy, saving me time and effort. 

LIST DATA STRUCTURE:
I used an array as my list of choice. I chose this structure because I knew the size of my array would never increase, and that 
with this knowledge in mind, its implementation would be a lot less frustrating in comparison to more dynamic data storage. 
The array is used to determine the CPU's target, where flipping the index to various values selects which character
suffers an attack. 

FILE I/O:
File I/O for me was used to collect data that easily gets drowned out in the terminal. In this project however, I only utilized
the ofstream and did not read any outside information. More specifically, for players, I tracked the progress of each round, so 
that players could compete and see who could defeat the boss in the least amount of turns. 

PROJECT MODIFICATIONS:
I had to remove a lot of the dynamic CPU elements due to major time constraints. Despite not being extremely conceptually difficult,
the project ended up being much more time consuming than I anticipated, forcing me to make some cuts. For example, the boss is now
only one phase instead of two, and simply attacks targets at random instead of logically attacking the weakest link. I also wanted 
to give each class 4 spell slots, but also limmitted the options in that aspect as well due to limmitted time. 

REFLECTIONS:
Overall, the major takeaway present in this project for me was OOP. Prior to this project, I had always extremely struggled with 
OOP and failed to see how its implementation was worth all the dificulties it presented. However, by creating this class system, 
I was able to save a ridiculous amount of time, and for the first time saw the route of OOP as more efficient instead of more 
daunting. Furthermore, it allowed me to break away from a lot of my Pass-by-value tendencies, allowing me to experiment more with
pointers and also some Pass-by-reference. If I started this project over again, or made a new one, I would have definately mapped 
out a more official UML diagram, allowing me to plan out my ideas further instead of constantly backtracking to fix them. 