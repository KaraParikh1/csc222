1. What happens if you call the countdown function introduced in the Recursion section with an argument that is a negative number?
The counter will never reach zero, and the program will never end.

2. Draw a stack diagram for n_lines, invoked with the parameter n equal to 4.
countdown(4)
outputs: 4
calls:
|
v
countdown(3)
outputs: 3
calls:
|
v
countdown(2)
outputs: 2
calls:
|
v
countdown(1):
outputs: 1
calls:
|
v
countdown(0)
outputs: Blastoff!
ends

I hope that makes some sense :/

3. Write a function named compare that takes two int arguments, a and b, and prints out whether a is greater than b, a is less than b, or a is equal to b.
```
void greaterOrLessThan(int a, int b){                                                                                   if (a>b){                                                                                                               cout << "a is greater than b";                                                                                          }                                                                                                                       else if (a<b){                                                                                                          cout << "a is less than b";
}
else{
cout << "a is equal to b";
}}
```

4. Now that you know about the Modulus operator, use it to generate 3 random numbers between 1 and 10. This is a common algorithm, so do a web search for it if you need help figuring it out.

```
int random_1 = rand() % 10 + 1;
int random_2 = rand() % 10 + 1;
int random_3 = rand() % 10 + 1;
```

5. What would be output by the following code snippet?
```
unsigned char b = 23;
cout << (b | 15) << endl;
```
31
