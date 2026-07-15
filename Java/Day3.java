// Check can you vote or not
// import java.util.Scanner;
// public class Day3 {
//     public static void main(String args[]){
//         Scanner sc = new Scanner(System.in);
//         System.out.println("Enter your age :");

//         int age = sc.nextInt();
//         if(age < 18){
//             System.out.println("You aren't eligible for vote");
//         }
//         else{
//             System.out.println("You are eligible for vote ");
//         }
//     }
// }

// Design an Animal interface in Java and implement it using a Cat or Dog class.
// interface Animal{
//     void sound();
//     void eat();
// }

// class Dog implements Animal{
//     public void sound(){
//         System.out.println("Dog barks");
//     }
//     public void eat(){
//         System.out.println("Dog eats");
//     }
// }
// class cat implements Animal{
//     public void sound(){
//         System.out.println("Cat Meows");
//     }
//     public void eat(){
//         System.out.println("Cat drinks Milk");
//     }
// }
// public class Day3{
//     public static void main(String args[]){
//         Animal d = new Dog();
//         d.sound();
//         d.eat();

//         Animal c = new cat();
//         c.sound();
//         c.eat();
//     }
// }

// Why are duplicate elements not accepted inside a Set collection in Java?
// import java.util.HashSet;

// public class Day3 {

//     public static void main(String args[]){
//         HashSet<String> names = new HashSet<>();
//         names.add("Nikhil");
//         names.add("Jatin");
//         names.add("Nikhil");

//         System.out.println(names);

//     }
// }

// Create a Counter class in Java that counts objects using a static member.
class Counter{
    static int count = 0;

    Counter(){
        count++;
        System.out.println("Object created" + count);
    }
}
public class Day3{
    public static void main(String args[]){
        Counter c1 = new Counter();
        Counter c2 = new Counter();
        Counter c3 = new Counter();

        System.out.println("Total Objects Created : " + Counter.count);
    }
}