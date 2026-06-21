/*
Question Reverse_it
Problem Statement:
You will be given data for N students, where each student will have a name (nm), class (cls), 
section (s), and student ID (id). The Headmaster decided to change the sections of the 
students. He wants to reverse their sections. Now he needs your help to do so.

Your task is to reverse their section and print all the students' data. That means the section 
of the first student will be replaced by the section of the last student, the section of the 
second student will be replaced by the section of the second last student and so on. See the 
sample input and output for more clarifications.

Input Format:
- First line will contain N.
- Next N lines will contain nm, cls, s, and id respectively.

Constraints:
1. 1 <= N <= 100
2. 1 <= |nm| <= 100 (Contains only English alphabets)
3. 1 <= cls <= 10
4. 'A' <= s <= 'Z'
5. 1 <= id <= 100

Output Format:
- Output all the students' data after reversing their section.

Sample Input 0:
3
Rakib 7 B 90
Sakib 10 A 85
Ahsan 9 C 36

Sample Output 0:
Rakib 7 C 90
Sakib 10 A 85
Ahsan 9 B 36

Sample Input 1:
4
Munna 8 D 10
Shojoy 9 E 11
Asif 10 C 12
Joy 9 G 13

Sample Output 1:
Munna 8 G 10
Shojoy 9 C 11
Asif 10 E 12
Joy 9 D 13
*/

// ---------------------------------------------------------------------------------------------------

/*
Problem Sort_it
Problem Statement:
You will be given data for N students, where each student will have a name (nm), class (cls), 
section (s), student ID (id), math marks (math_marks), and English marks (eng_marks).

Your task is to sort the students' data according to the total marks (sum of math_marks and eng_marks) 
in descending order. If multiple students have the same total marks, then sort them according to the 
id in ascending order as the id will be unique.

Input Format:
- First line will contain N.
- Next N lines will contain nm, cls, s, id, math_marks, and eng_marks respectively.

Constraints:
1. 1 <= N <= 100
2. 1 <= |nm| <= 100 (Contains only English alphabets)
3. 1 <= cls <= 10
4. 'A' <= s <= 'Z'
5. 1 <= id <= 1000
6. 0 <= math_marks, eng_marks <= 100

Output Format:
- Output the students' data in descending order according to the total marks.

Sample Input 0:
5
Munna 8 D 25 50 30
Shojoy 9 E 26 40 50
Asif 10 C 27 55 60
Joy 9 G 28 66 45
Bijoy 7 E 29 68 99

Sample Output 0:
Bijoy 7 E 29 68 99
Asif 10 C 27 55 60
Joy 9 G 28 66 45
Shojoy 9 E 26 40 50
Munna 8 D 25 50 30

Sample Input 1:
6
Munna 8 D 30 50 40
Shojoy 9 E 25 40 50
Asif 10 C 27 55 60
Joy 9 G 28 66 45
Bijoy 7 E 29 68 99
Khadija 8 E 26 40 50

Sample Output 1:
Bijoy 7 E 29 68 99
Asif 10 C 27 55 60
Joy 9 G 28 66 45
Shojoy 9 E 25 40 50
Khadija 8 E 26 40 50
Munna 8 D 30 50 40
*/

// ---------------------------------------------------------------------------------------------------

/*
Problem Sort_it_again
Problem Statement:
You will be given data for N students, where each student will have a name (nm), class (cls), 
section (s), student ID (id), math marks (math_marks), and English marks (eng_marks).

Your task is to sort the students' data according to the eng_marks in descending order. 
If multiple students have the same eng_marks, then sort them according to the math_marks in descending order. 
If multiple students have the same math_marks, then sort them according to the id in ascending order as the id will be unique.

Input Format:
- First line will contain N.
- Next N lines will contain nm, cls, s, id, math_marks, and eng_marks respectively.

Constraints:
1. 1 <= N <= 1000
2. 1 <= |nm| <= 100 (Contains only English alphabets)
3. 1 <= cls <= 10
4. 'A' <= s <= 'Z'
5. 1 <= id <= 10^9
6. 0 <= math_marks, eng_marks <= 100

Output Format:
- Output the data in sorted order as instructed.

Sample Input 0:
6
akib 2 R 1001 32 53
rakib 1 E 1002 95 97
sakib 8 M 1003 34 88
bakib 3 Q 1004 93 88
jessica 4 F 1005 94 88
noname 8 R 1006 17 61

Sample Output 0:
rakib 1 E 1002 95 97
jessica 4 F 1005 94 88
sakib 8 M 1003 34 88
noname 8 R 1006 17 61
bakib 3 Q 1004 93 88
akib 2 R 1001 32 53

Sample Input 1:
6
akib 2 R 1001 32 53
rakib 1 E 1002 94 88
sakib 8 M 1003 34 88
bakib 3 Q 1004 93 88
jessica 4 F 1005 94 88
noname 8 R 1006 17 61

Sample Output 1:
rakib 1 E 1002 94 88
jessica 4 F 1005 94 88
sakib 8 M 1003 34 88
noname 8 R 1006 17 61
bakib 3 Q 1004 93 88
akib 2 R 1001 32 53
*/

