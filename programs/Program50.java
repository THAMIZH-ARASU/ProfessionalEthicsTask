import java.util.Scanner;
public class Program50 {
    public static void main(String[] args) {
        System.out.println("Welcome to the Character to ASCII Converter");
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter a character: ");
        char ch = sc.next().charAt(0);
        System.out.println("ASCII value of " + ch + " is: " + (int)ch);
        sc.close();
    }
}
