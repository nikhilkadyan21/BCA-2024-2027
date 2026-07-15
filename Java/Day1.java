//                            For Loopa

//Write a program to print 1 to 10 number using for loop.

//import java.util.Scanner;
//public class Loops {
//    public static void main(String[] args){
//        for(int counter = 0; counter < 9; counter++){
//            System.out.println(counter);
//        }
//    }
//}

//Write a program to print all even numbers between 1 and 20 using a for loop.

//import java.util.Scanner;
//public class Loops{
//    public static void main(String[] args){
//        for(int counter = 0; counter < 20; counter++){
//            if(counter % 2 == 0){
//                System.out.println(counter);
//            }
//        }
//    }
//}

//Write a Java program to print the multiplication table of a number entered by the user.

//import java.util.Scanner;
//public class Loops{
//    public static void main(String[] args){
//        Scanner sc = new Scanner(System.in);
//        
//        System.out.println("Enter a Number : ");
//        int number = sc.nextInt();
//        
//        for(int i = 1; i <= 10; i++){
//            System.out.println( number + "*" + i +  "=" + (number * i) );
//        }
//    }
//}

//Write a Java program using a for loop to find the sum of numbers from 1 to 10.

//import java.util.Scanner;
//
//public class Loops{
//    public static void main(String[] args){
//        int sum = 0;
//        for(int i = 1; i <= 10; i++){
//            sum = sum + i;
//            System.out.println("sum is : "+sum);
//        }
//        System.out.println("Sum is : " +sum);
//    }
//}

//Write a program to print numbers from 10 to 1 using a for loop.

//import java.util.Scanner;
//
//public class Loops{
//    public static void main(String[] args){
//        for(int i = 10; i >= 1; i--){
//            System.out.println(i);
//        }
//    }
//}

//Write a Java program using a for loop to find the factorial of a number.

//import java.util.Scanner;
//
//public class Loops{
//    public static void main(String[] args){
//        
//        Scanner sc = new Scanner(System.in);
//        System.out.println("Enter a Number : ");
//        int num = sc.nextInt();
//        
//        int factorial = 1;
//        for(int i = 1; i <= num; i++){
//            factorial = factorial * i;
//        }
//        System.out.println("Factorial is : " +factorial);
//    }
//}

//Write a program to print the square of numbers from 1 to 10.

//public class  Loops{
//    public static void main(String[] args) {
//
//        for(int i = 1; i <= 10; i++) {
//            int square = i * i;
//            System.out.println("Square of " + i + " = " + square);
//        }
//
//    }
//}

//Sum of even numbers from 1 to 100
//import java.util.Scanner;
//
//public class Loops{
//    public static void main(String[] args){
//        Scanner sc = new Scanner(System.in);
//        
//        System.out.println("Enter a Number : ");
//        int num = sc.nextInt();
//        
//        int sum = 0;
//        for(int i = 0; i <= num; i++){
//            if(i  % 2 == 0){
//                sum = sum + i;
//            }
//        }
//        System.out.println("Sum of all even number between 0 to " + num + " = " +sum);
//    }
//}

//public class Loops{
//    public static void main(String[] args){
//        int number = 0;
//        for(int i=1; i <=1000; i++){
//            if(number / i == 0){
//                System.out.println(i);
//            }
//        }
//    }
//}

// Print solid rectange using for loop.

//import java.util.Scanner;
//
//public class Loops{
//    public static void main(String[] args){
//        Scanner sc = new Scanner(System.in);
//        
//        System.out.print("Enter Rows : ");
//        int rows = sc.nextInt();
//        
//        System.out.print("Enter Columns : ");
//        int columns = sc.nextInt();
//        
//        for(int i = 0; i < rows; i++){
//            for(int j = 0; j < columns; j++){
//                System.out.print("* ");
//            }
//            System.out.println();
//        }
//    }
//}


//                            While loops 

// Write a program to print all even numbers from 1 to 20.

public class Day1{
   public static void main(String[] args){
       int number = 0;
       while(number <= 20){
           if(number % 2 == 0){
               System.out.println(number);
           }
           number++;
       }
   }
}