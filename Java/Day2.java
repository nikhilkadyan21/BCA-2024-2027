public class Day2 {
    public static void main(String[] args) {
        int [] marks = {90, 70, 60};
        try{
            System.out.println(marks[4]);
        }catch(Exception exception){
            System.out.println("This is catch block");
        }
    }
}