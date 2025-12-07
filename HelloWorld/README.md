# Math notation & trigonometry:

## Math notation
### 1.1.
I used the math library to be able to use the square root function. The x and y values are squared separately and the squared value of them are then added together before taking the square root of the sum. To present on one line requires parenthesis around the x and y values together to get the right order of operations, to get the square root of the total sum.

It calculates the distance between two points. As it is the hypotenuse of a right angle triangle where the x and y values show where the two points are located in relation to each other. And the hypotenuse is the distance.

It can be used for the game to read in the distance between two different objects for anything where the proximity of the two objects matter. Maybe for picking something up or targeting an enemy.

### 1.2.
I used the math library to use the absolute value function as that is the only thing happening in the math.

The code gives the absolute value of the number. Meaning that it does not matter if the number is positive or negative, it returns positive in both cases with the absolute value.

Can be used in a game when only the distance to a point matters but not the direction.

### 1.3.
The math goes through each step of each number up to, including, n. For each step it squares the number and divides it with n. It then takes the result and adds it to the sum.

I used a loop to be able to iterate over each value and add them to the sum which was set to 0 before the loop. It then returns the total sum at the end of the function. It can be used when something is accumulated in a game for example a score.

### 1.4.
It takes each number from 1 to n, the product of i * j except when j = i, multiplies the product with n and adds it with 3i. This is added to a total with is returned at the end of the code.

The sum is the outer loop and the product is the inner loop. Each iteration of the outer/sum loop adds the value from the loops to the sum set to 0 in the beginning but added on in the loop. The j=/=i part is added to the code through using the if statement within the inner/product loop.

Can be used when something may be multiplied repeatedly in a game, for example damage to an item or an enemy.

### 1.5.
Used the math library to be able to use the cosine and sine functions for the angle as well as the square root for the last part of the math. I had to add some multiplication signs for where there aren’t any next to the parenthesis. This is because it is not necessary to write out in normal math, but in code it is necessary for the program to be able to read the math.

The code divides the math into the necessary parts of cosine, sine and square root. And translates the math within these into code step by step. Other than the math functions and making sure every multiplication sign is included it is quite the same.

This could be used to rotate a point around the origin.

### 2.1.
Changes the angle in small steps for each value from 0 to 2 pi and draws a line between each new and old point. And that is used within a loop where two different points are calculated based on the angle with a specific radius within the loop. The centre is set to the middle of the visual window. I used the numbers library to use the value of pi.

The code visualises how the x and y values are taken from the cosine and sine respectively of an angle and the values draw a circle where the angle goes from 0 to 2 pi. This is drawn with a line between each point for these values.

Can be used to draw a circle or place and move an object on a circle.

### 2.2.
Is solved by ”adding” the x values where the angle is scaled based on the x value. It is a loop to cover each x value of the screen and the angle is slightly added onto to make a smooth line.

The x decides the position of the points on the screen, the angle increases slowly step by step in proportion to the x value. The sine of the angle is what gives the wave shape. It is multiplied by the amplitude to get how high the waves go. It plots all the points for the different values and draws a line between these. I kept the amplitude undefined in this specific function and added on phase shift to be able to use it for the two following sine waves as well.

It can be used for visualising any rhythmic movement, for example a character breathing.

### 2.3.
Used the same code as in 2.2. but changed the amplitude used to show how the height of the wave changes.

I also made a different sine wave and changed the phase shift to show how it shifts sideways. I made these two instances of the sine wave to highlight both the amplitude and phase shift more clearly.

Can be used for any rhythmic movement as well, it only changes how intense the movement is for the amplitude, and when it moves for the phase shift.

### 2.4.
Placed x and y based on cosine and sine. Which is then used within the game loop of the main game file so that the point is updated 60 times per second and the angle is added onto in the main game file with 0.1 for each iteration.

I used cosine and sine to get an x and y value for each position of the point. The size of the circle drawn by the point is decided by multiplying with the radius. And one point is drawn for each frame for each updated position of the point.

Can be used to move anything in a circle, for example a sign showing some extra ability spinning around a character.

### 2.5.
Plotted four points based on their x and y values through cosine and sine with a specific distance to the centre and drew lines between those points. The angle is added on to in the main game file to make the square spin since the position of the points are based on this angle.

The corners of the square are decided based on the angle which is updated through the main game file. This makes the corners spin as the angle increments. The position of these corners are positioned through cosine and sine multiplied by the size argument which gives the distance of the corners from the centre. Pi is used to get 0°, 90°, 180° and 270° which is added onto the angle to get the four corners of the square which the lines are drawn between. The angle is shifted with 0.1 for each frame in the main game file which makes the square spin.

Can be used to make something in a game spin, for example a portal.

### 2.6.
Used the basis of the sine curve and the spinning square and combined. Firstly I placed out the centre of the square through the x value and the y value based on the sine of the x value multiplied with 0.1 to get the wave shape. And the x value is changed by 1 for each frame in the main game file within the direction if statements. I made the right moving direction true in a bool statement, and as long as the centre is within the screen it moves to the right. It then shifts to move to the left when it touches the right side of the screen. Then the same but the opposite for the left movement. Secondly I placed the square at the position given in the first function. The corners are positioned in the same way as the spinning square but based around the position point instead of the centre of the screen. And as the angle in the main game is incremented the square spins in the same way as the prior square, but around the position point.

The movement and rotation are separated into two different functions to be able to use the position point from the first function within the second function and draw the square around it. I used the sine function to be able to get the position point align to the sine wave for the wave movement of the square. Then used the same cosine & sine logic for the corners of the square and drew the lines for the sides of the square between those. As x and the angle changes within the main game file it moves and rotates the square at the same time.

It can be used to get something to move in position and rotate at the same time. For example an enemy spinning along a specific track.