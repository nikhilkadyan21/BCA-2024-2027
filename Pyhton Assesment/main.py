# main.py

from student import add_student, get_all_students
from grade import calculate_grade

def display_menu():
    print(" Student Grade Management System ")
    print("2. Add Student")
    print("3. View All Students")
    print("4. Exit")

def input_marks():
    while True:
        try:
            marks_input = input("Enter marks :")
            marks = [int(m.strip()) for m in marks_input.split(',')]
            return marks
        except ValueError:
            print("Invalid input, Please enter the numbers. ")

def main():
    while True:
        display_menu()
        choice = input("Enter your choice from 1 to 3: ")

        if choice == '1':
            name = input("Enter the name of student: ").strip()
            if not name:
                print("name can't be empty")
                continue
            marks = input_marks()
            try:
                add_student(name, marks)
                print(f"Student '{name}' added")
            except Exception as e:
                print(f"Error: {e}")

        elif choice == '2':
            students = get_all_students()
            if not students:
                print("No students found.")
            else:
                print("\n Student Records ")
                for i, student in enumerate(students, start=1):
                    grade = calculate_grade(student['marks'])
                    print(f"{i}. {student['name']} - Marks: {student['marks']} - Grade: {grade}")

        elif choice == '3':
            print("We are exiting from looop , Goodbye")
            break
        else:
            print("Choice is Invalid. Please enter 1, 2, or 3.")

if __name__ == "__main__":
    main()
