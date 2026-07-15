# grade.py

def calculate_grade(marks):
    if not marks:
        return "N/A"
    
    average = sum(marks) / len(marks)
    
    if average >= 90:
        return "A+"
        print("You are one of an amazing students")
    elif average >= 80:
        return "A"
        print("you are a good student")
    elif average >= 70:
        return "B"
        print("You can do more better than this")
    elif average >= 60:
        return "C+"
        print("You need to improve yourself")
    elif average >= 50:
        return "C"
        print("You are not doing well ")
    elif average >= 40:
        return "D"
        print("you were pass very luckily, next time you will difinetly fail")
    else:
        return "Fail"
        print("Oops! you are fail")
