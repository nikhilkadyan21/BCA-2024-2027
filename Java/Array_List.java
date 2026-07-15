// import java.util.ArrayList;
// public class Array_List{
//     public static void main(String[] args){
//         // ArrayList<String> list = new ArrayList<>();
//         ArrayList<Integer> list1 = new ArrayList<>();
        
//         // add elements
//         list1.add(1);
//         list1.add(2);
//         list1.add(3);

//         System.out.println(list1);

//         // get elements
//         int elements = list1.get( 1);
//         System.out.println(elements);

//         // add elements in between 
//         list1.add(3,5);
//         System.out.println(list1);
//     }
// }

// Develop a Java program using ArrayList to save and print five city names.
import java.util.ArrayList;
public class Array_List{
    public static void main(String args[]){
        ArrayList<String> cities = new ArrayList<>();

        // add cities
        cities.add("Panipat");
        cities.add("Rahtak");
        cities.add("Sonipat");
        cities.add("Hisar");
        cities.add("Jhajar");
        
        // printing the city names

        System.out.println("The cities are :");

        for(String city : cities){
            System.out.println(city);
        }
    }
}