 <!-- > As you complete each section you **must** remove the prompt text. Every *turnin* of this project includes points for formatting of this README so keep it clean and keep it up to date. 
 > Prompt text is any lines beginning with "\>"
 > Replace anything between \<...\> with your project specifics and remove angle brackets. For example, you need to name your project and replace the header right below this line with that title (no angle brackets). -->

# TaskIt
 
 - Authors: Aanchal Acharya (https://github.com/aanch013)
 - Natasha Williams (https://github.com/4natz)
 - Moses Avila (https://github.com/MosesfromSinai)
 - Christopher Urena (https://github.com/ChrisopherU08)

 <!-- You will be forming a group of **FOUR** students and working on an interesting project. The project has 4 phases, each one with specific requirements. A list of proposed project ideas that have been successful in previous quarters is listed in the project specifications document on Canvas. You can select an idea from the list and start thinking about the features you will implement. If you want to propose your own original idea, you will have to contact your instructor to discuss the project and obtain written permission before you submit your project proposal (Phase 1). The project work should be divided almost equally among team members. You can of course help each other, but it needs to be clear who will be responsible for which features. Additionally, you are expected to follow Scrum patterns, specifically the use of a Scrum (Project) board, Sprints, and Scrum meetings. -->

 <!-- > ## Expectations
 > * The backend of your project should be implemented in C++. If you wish to choose anoher programming language (e.g. Java, Python), please discuss with your lab TA to obtain permission.
 > * You can incorporate additional technologies/tools but they must be approved (in writing) by the instructor or the TA.
 > * Each member of the group **must** be committing code regularly and make sure their code is correctly attributed to them. We will be checking attributions to determine if there was equal contribution to the project.
 > * **Each member of the group must actively participate in the Github Project board, writing unit tests, and reviewing commited code.**
> * All project phases are to be submitted to this GitHub repository. You should modify this README file to reflect the different phases of the project. In addition, you should regularly hold sprint meetings with your group. You will need to hold two to three scrum/check-in meetings with your lab TA/reader at different times in addition to the final demo. -->

# Project Description
 * Importance: This project is of crucial importance to users because of its practical use. The Task Scheduler will allow users to manage tasks efficiently by enabling the creation, categorization, and prioritization of tasks. This is important as it addresses a common need in time management, allowing users to organize their work, personal, and academic tasks, which can enhance productivity and help with managing deadlines.

 * Tools and Management: This project will be developed using C++ as the primary programming language. C++ was chosen for its efficiency, flexibility, and powerful support for a task scheduler project. We will follow the Scrum methodology throughout the development process as it allows the project to be broken down into smaller, manageable sprints where we will plan, develop, and review features incrementally. For task tracking and collaboration, we will use GitHub Projects, which provides a visual project board to manage and monitor progress. Our GitHub project board will feature columns such as "To Do," "In Progress," "In Testing," and "Done," which will reflect the current status of tasks within the development cycle. A Product Backlog will also be created to list all planned features and improvements, ensuring that we stay on track throughout the development phases.

 * User input and output: The application will accept user inputs such as task titles, descriptions, categories, priority levels, due dates, and durations. The system will output a well-organized task list where users can view, edit, and manage tasks. There is a possibility that a feature could be implemented that grants users the ability to sort them by various criteria like priority or due date.

 * Features include: Task Management (Create, edit, and delete tasks with various attributes such as titles, descriptions, and priority levels). Task Lists (Group tasks into lists to manage larger tasks/projects). Undo Functionality (Reverse recent changes). Task Sorting (Automatically sort tasks by priority, due date, or category).

 <!-- > You also need to set up an empty project board using GitHub projects (board view with default columns). Make sure you add the board under your project repository. You should also have a Product Backlog and In testing columns added. All columns should be in the right order. -->
 <!-- > ## Phase II
 > In addition to completing the "User Interface Specification" and "Class Diagram" sections below, you will need to:
 > * Create an "Epic" (note) for each feature. Place these epics in the `Product Backlog` column
 > * Complete your first *sprint planning* meeting to plan out the next 7 days of work.
 >   * Break down the "Epics" into smaller actionable user stories (i.e. smaller development tasks). Convert them into issues and assign them to team members. Place these in the `TODO` column (aka Sprint Backlog).
 >   * These cards should represent roughly 7 days worth of development time for your team. Then, once the sprint is over you should be repeating these steps to plan a new sprint, taking you until your second scrum meeting with the reader in phase III.
 > * Each team member needs to submit the Individual Contributions Form on Canvas for this phase. In this form, you need to fill in the names of all team members, the percentage of work contributed by each member for phase  II, and a description of their contributions. Remember that each team member should submit the form individually.
 > * Schedule two check-ins using Calendly. Both time slots should be during your lab on week 6. Your entire team must be present for both check-ins.
 >   * The first check-in needs to be scheduled with your lab TA. During that meeting, you will discuss your project design/class diagram from phase II.
 >   * The second check-in should be scheduled with a reader. During that meeting you will discuss:
 >     * The tasks you are planning for the first sprint
 >     * How work will be divided between the team members -->




## User Interface Specification  

### Navigation Diagram
![image](https://github.com/cs100/final-project-aacha013-nwill047-curen08-mavil072/blob/cd42bd772dee855163a229679be339a5e20dca4a/media/Nav_diagram.png)

This diagram represents the main loop for the task scheduling program, involving basic commands like creating, editing, and deleting tasks as well as creating, renaming, and deleting categories which tasks are grouped by. `Tasks List` is the “homescreen” for the software with other functions either embedded in the `Tasks List` screen itself, or being handled in separate dedicated screens like the `Create Task` or `Category List`.
Navigation is handled via a mouse and is centered around a main “toolbar” that handles buttons one can interact with as well as any messages to the user.  

### Screen Layouts  
#### Screen: Tasks List
![image](https://github.com/cs100/final-project-aacha013-nwill047-curen08-mavil072/blob/cd42bd772dee855163a229679be339a5e20dca4a/media/Layout_Tasks%20List.png)
This is the main “home screen” `Tasks List`. Most of the screens in this program will use this screen as a base with the _Main Toolbar_ and _Title Bar_ being shared among the majority of them with only minor changes.
##### **Tasks List’s Main Components:**
- Title Bar / Current Date + Time
  > As the name implies this element displays the date and time along with a title that is persistent across most screens
- Main Toolbar
  > This element is the basis for navigation as it houses buttons or other controls used to navigate between menus. In this case it holds both “_Categories_” and “_New Task_” which transition to both the `Categories List` and `Create Task` screens respectively.
- Category Tabs
  > This element houses individual category tabs used to quickly navigate and select categories. Can be made variable to house more or less categories however there will never be less than 1 category (the All) category.
- Task List
  > This element displays a simple list of all the tasks in the selected categories’ tab, it’s main function is to provide an easy way to navigate through tasks and view them without having to select each one individually.
- Selected Task Content
  > The contents of the selected task in _Task List_ showing information such as the task description, category, date, and any extra items that may be tied to a task
- Information / Message Ribbon
  > Used to relay information to the user, whether it be the currently selected item, total number of tasks / categories, or other information as needed.
- Exit
  > Halts the program and stops execution
---
#### Screen: Task Select  
![image](https://github.com/cs100/final-project-aacha013-nwill047-curen08-mavil072/blob/cd42bd772dee855163a229679be339a5e20dca4a/media/Layout_Task%20Select.png)
This screen is nearly identical to the `Tasks List` screen with the only difference being the buttons in the _Main Toolbar_. Screen changes when a task is selected (this also populates _Selected Task_ Content with the respective information from said task.
##### **Task Select’s Main Components:**
- Main Toolbar
  > This element now houses 3 buttons: “_Back_”, “_Edit Task_”, and “_Delete Task_”
  > - **Back** sends the user back to the `Tasks List` screen and depopulates _Selected Task Content_
  > - **Edit Task** transports the user to the `Edit Task` screen to edit the currently selected task
  > - **Delete Task** transports the user to the `Confirmation` screen to verify if they want to delete the currently selected task
- All other items are the same
---
#### Screen: Edit Task  
![image](https://github.com/cs100/final-project-aacha013-nwill047-curen08-mavil072/blob/cd42bd772dee855163a229679be339a5e20dca4a/media/Layout_Edit%20Task.png)
This is the `Edit Task` screen, used to edit the currently selected task. The user can input text into fields present in _Selected Task Content_ by interacting and typing into them. This screen is largely the same otherwise with different buttons populating the _Main Toolbar_ once again.
##### **Edit Task’s Main Components:**
- Main Toolbar
  > This element now houses 3 buttons: “_Save_”, “_Cancel_”, and “_Delete Task_”
  > - **Save** sends the user back to the `Tasks List` screen, depopulates _Selected Task Content_ and saves changes to the selected task with the filled in information.
  > - **Cancel** transports the user to the `Tasks List` screen. Changes made are discarded.
  > - **Delete Task** transports the user to the `Confirmation` screen to verify if they want to delete the currently selected task
---
#### Screen: Create Task
![image](https://github.com/cs100/final-project-aacha013-nwill047-curen08-mavil072/blob/cd42bd772dee855163a229679be339a5e20dca4a/media/Layout_Create%20Task.png)
This is the `Create Task` screen which is used to create a new task by filling out fields present within _New Task Info_ and _New Task Content_. This screen retains _Main Toolbar_ but loses _Category Tabs_ as they are not needed. The buttons present in _Main Toolbar_ change once again.
##### **Create Task’s Main Components:**
- Main Toolbar
  > This element now houses 2 buttons: “_Save_”, and “_Cancel_”
  > - **Save** sends the user back to the `Tasks Lists` screen and saves changes to a newly created task with the filled in information from both _New Task Info_ and _New Task Content_.
  > - **Cancel** transports the user to the `Tasks List` screen. Changes made are discarded.
- New Task Info
  > This element is reliant on user input and houses fields for the new task’s name, category, date, priority, any other information besides what is in _New Task Content_.
- New Task Content
  > Similar to _New Task Info_, this field houses items like a description, and any notes the user wants to add in the fields provided.
---
#### Screen: Category List
![image](https://github.com/cs100/final-project-aacha013-nwill047-curen08-mavil072/blob/cd42bd772dee855163a229679be339a5e20dca4a/media/Layout_Categories.png)
This is the `Category List` screen which is used to view, add, or delete all present categories. It shares roots with the `Create Task` screen but handles categories instead. The user can select a category and view all tasks that are under that category, rename a category by clicking and typing into the namefield, and delete a category by selecting and pressing the “_Delete Category_” button.
##### **Category List’s Main Components:**
- Main Toolbar
  > This element now houses 3 buttons: “_Back_”, “_Add_” and “_Delete_” category
  > - **Back** sends the user back to the `Tasks Lists` screen
  > - **Add Category** creates a new category with input from the user. The screen does not change but the list is updated.
  > - **Delete Category** transports the user to the `Confirmation` screen to verify if they want to delete the currently selected category.
- Category List
  > This element houses a simple list of all existing categories in order of creation.
  > - Users can rename a category by selecting it and typing over the name it currently has.
  > - `Category List` also populates the region to its right which is another list, this time showing all tasks which are under that category.
---
#### Screen: Confirmation
![image](https://github.com/cs100/final-project-aacha013-nwill047-curen08-mavil072/blob/cd42bd772dee855163a229679be339a5e20dca4a/media/Layout_Confirmation.png)
This is a general `Confirmation` screen used to prompt and ask the user if they are certain they want to perform an action such as deleting a task or category. The user **MUST** select one of the two options to proceed and will be given a short message pertaining to the action to be verified.  
```Are you sure you want to delete the task: [TASK TITLE] ?```
##### **Confirmation’s Main Components:**
- Action Confirmation Prompt
  > This element houses 2 buttons: “_Yes_”, and “_No_” which depending on the context will do their respective actions  
  > Appears either on top of everything else or alone on a blank screen to draw attention and forces the user to select an option (no other elements can be interacted with)
- This screen is shared between both `Delete Task` and `Delete Category` although the message is changed to reflect the action taking place.




## Class Diagram
 ![Screenshot 2024-11-21 161704](https://github.com/user-attachments/assets/781952a6-1a0f-4ed1-961a-7b1b823b9483)
 
**User:** The main entity that interacts with the system. The user has the ability to create a Category list. Features the user are able to conduct include adding, deleting, viewing, and selecting categories within the category list.

**BaseInfo:** This class holds members that will be inherited by other classes. Within this class, you are able to set/get names and descriptions, which is a common feature needed for both categories and tasks.

**Category:** This class is used to classify tasks into their respective categories. This class inherits members from the BaseInfo class, such as `name` and `description`. Within the category class, you are able to edit the list of tasks for each category object. Adding, deleting, clearing, and viewing are all features implemented.

**Tasks:** This class contains members such as the due date, priority of the task, and whether the task was completed or not. The Task class also inherits members from BaseInfo class. The Tasks class allows you to get/set a due date, get/set priority, and mark whether or not the task is completed.

**SOLID Principles Applied:** The SOLID principle that we applied since the first UML diagram is the Liskov substituion principle, where objects in a program should be replaceable with instances of their subtypes without altering the correctness of that program. We applied it by allowing subclasses (Category and Task) to inherit from BaseInfo and override or use its functionality without altering the correctness of the program. For example, both Category and Task can substitute BaseInfo without breaking any of the main programs functionality. This change allowed us to write better code becuase it lets us have a more maintainable format and ensure uniformity amongst the subclasses and BaseInfo.


  <!-- > > ## Phase III
 > You will need to schedule a check-in for the second scrum meeting with the same reader you had your first scrum meeting with (using Calendly). Your entire team must be present. This meeting will occur on week 8 during lab time.
 
 > BEFORE the meeting you should do the following:
 > * Update your class diagram from Phase II to include any feedback you received from your TA/grader.
 > * Considering the SOLID design principles, reflect back on your class diagram and think about how you can use the SOLID principles to improve your design. You should then update the README.md file by adding the following:
 >   * A new class diagram incorporating your changes after considering the SOLID principles.
 >   * For each update in your class diagram, you must explain in 3-4 sentences:
 >     * What SOLID principle(s) did you apply?
 >     * How did you apply it? i.e. describe the change.
 >     * How did this change help you write better code?
 > * Perform a new sprint plan like you did in Phase II.
 > * Make sure that your README file (and Project board) are up-to-date reflecting the current status of your project and the most recent class diagram. Previous versions of the README file should still be visible through your commit history.
>  * Each team member should also submit the Individual Contributions Form on Canvas for phase III. In this form, you need to fill in the names of all team members, the percentage of work contributed by each member for phase III, and a description of their contributions. Remember that each team member should submit the form individually.
 
> During the meeting with your reader you will discuss: 
 > * How effective your last sprint was (each member should talk about what they did)
 > * Any tasks that did not get completed last sprint, and how you took them into consideration for this sprint
 > * Any bugs you've identified and created issues for during the sprint. Do you plan on fixing them in the next sprint or are they lower priority?
 > * What tasks you are planning for this next sprint. -->

 
 <!-- > > ## Final deliverable
 > All group members will give a demo to the reader during lab time. ou should schedule your demo on Calendly with the same reader who took your second scrum meeting. The reader will check the demo and the project GitHub repository and ask a few questions to all the team members. 
 > Before the demo, you should do the following:
 > * Complete the sections below (i.e. Screenshots, Installation/Usage, Testing)
 > * Plan one more sprint (that you will not necessarily complete before the end of the quarter). Your In-progress and In-testing columns should be empty (you are not doing more work currently) but your TODO column should have a full sprint plan in it as you have done before. This should include any known bugs (there should be some) or new features you would like to add. These should appear as issues/cards on your Project board.
 > * Make sure your README file and Project board are up-to-date reflecting the current status of your project (e.g. any changes that you have made during the project such as changes to your class diagram). Previous versions should still be visible through your commit history.
>  * Each team member should also submit the Individual Contributions Form on Canvas for this final phase. In this form, you need to fill in the names of all team members, the percentage of work contributed by each member for the final phase, and a description of their contributions. Remember that each team member should submit the form individually. -->
 
 ## Screenshots
 ![image](https://github.com/cs100/final-project-aacha013-nwill047-curen08-mavil072/blob/aa065c8fa39fade0b3cad3c94d641b29828c66e1/media/mainscreen.png)
 ![image](https://github.com/cs100/final-project-aacha013-nwill047-curen08-mavil072/blob/90b98c302b307aa40c6b1247baee7d6b2ca8ddde/media/createtask.png)
 ![image](https://github.com/cs100/final-project-aacha013-nwill047-curen08-mavil072/blob/90b98c302b307aa40c6b1247baee7d6b2ca8ddde/media/taskselect.png)
 ## Installation/Usage
 The user uses the GUI like any other interface they are familiar with, use the mouse to seelct and interact with the UI as desired. Buttons to perform actions and category tabs to select and browse through the available options.
 
 To install the program:
 > Clone the main repository
> 
 > cd {repository root folder}
> 
 > mkdir build
> 
 > cd build
> 
 > cmake ..
> 
 > make
> 
 > ./main
 ## Testing
 Our TaskIt project was tested through comprehensive unit testing, with over 5 unit tests developed and executed for each class to validate functionality, edge cases, and expected behaviors. All unit tests passed successfully, demonstrating the correctness of our implementation. Additionally, we utilized Valgrind to detect and resolve memory leaks and errors, ensuring clear memory management and stability in our application.
 
