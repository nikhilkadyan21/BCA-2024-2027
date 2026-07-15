# student.py

students = []

def add_student(name, marks):
    if not isinstance(marks, list) or not all(isinstance(mark, (int, float)) for mark in marks):
        raise ValueError("Marks should be a list of numbers.")
    student = {
        'name': name,
        'marks': marks
    }
    students.append(student)

def get_all_students():
    return students
