### **Summarize the story of The Company Killed by Code. What was the product the company made? What was the required change to the product that led to the problem? What happened to kill the company?**

Sword Inc. originally made a C debugger, but when C++ became popular, they wanted to add support for it. However, their code was so messy because it was rushed, and none of it ever ran after several months of time to fix it. Customers cancelled their subscriptions, and the company eventually went bankrupt.

### **Describe The Productivity Trap as presented in the video.**

The productivity trap is that, the faster code is developed and the larger it becomes, the harder it gets to add new features or change any code.

### **What is Brooks Law, and how does it apply to the story of the productivity trap?**

Brooks' Law is: "adding manpower to a late software project makes it later" It applies to the productivity trap because it is theoretically more productive but actually slows the project down as well.

### **Describe The Big Redesign in the Sky. Why does it happen? Why doesn't it work?**

The Big Redesign in the Sky is when the programmers finally convince management that the codebase needs a redesign, so the best programmers get sent to do the redesign while everyone else has to maintain the code. It doesn't work because the code is simultaneously having to be changed by one group while another group is studying it to figure out what it does.

### **What is code rot, and why does it happen? Be sure to mention rigitity, fragility, inseparability, and opacity.**

Code rot it when code degrades in quality and becomes less functional over time. At the start, the design is simple. After time, it becomes rigid and requires many different changes in many different places. This creates fragile code, which malfunctions upon any simple change. This also creates inseparable systems in which parts of code can not be taken out and used with any other code. Finally, the system becomes opaque; it is impossible to decipher what its code it meant to be doing.

### **What is the irony that Uncle Bob tells us about regarding the need to go fast? Sherlock says if you want to go fast you have to ...? Then Uncle Bob says this is hard for us to accept. Why?**

The irony is that going fast will create messes that force you to go slow. Sherlock says if you want to go fast, you have to go well. It is hard to accept because most feel like we can get it done faster by rushing.

### **What is clean code? Tell us what Bjarne Stroustrup, Grady Booch, Michael Feathers, and Ward Cunningham have to say on the matter. Look up Curly's Law and tell us how it relates to the previous question.**

Clean code is code that is easy to understand and develop.

- Bjarne Stroustrup: I like my code to be elegant and efficient. clean code should do one thing.

- Grady Booch: Clean code is simple and direct. Clean code reads like well written prose.

- Michael Feathers: Clean code always looks like it was written by someone who cares.

- Ward Cunningham: You know you are reading clean code when every routine you read turns out to be pretty much what you expected.

Curly's Law: the secret of life is "one thing—just one thing". It relates to what clean code is in that the code is broken down into functions that each do a single thing.

### **Finally, Uncle Bob leaves us with The Boy Scout Rule. What is that, and why do you think Uncle Bob ends with it?**

"Leave the world better than you found it" I think Uncle Bob ended it that way because the video is talking about how we can create better code for other developers and ourselves, so we are analogously leaving the world (codebase) a better place.
