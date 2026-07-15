class Employee {

    int empId;
    String empName;
    double salary;

    // Constructor
    Employee(int id, String name, double sal) {
        empId = id;
        empName = name;
        salary = sal;
    }

    // Method to display details
    void display() {
        System.out.println("Employee ID: " + empId);
        System.out.println("Employee Name: " + empName);
        System.out.println("Salary: " + salary);
    }
}

public class Main {

    public static void main(String[] args) {

        // Creating objects
        Employee e1 = new Employee(101, "Nikhil", 45000);
        Employee e2 = new Employee(102, "Rahul", 50000);

        // Display employee details
        e1.display();

        e2.display();
        
        System.out.println();
    }
}