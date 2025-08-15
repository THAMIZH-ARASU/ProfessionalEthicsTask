import java.util.Scanner;
import java.util.Random;
public class Program62 {
    public static void main(String[] args) {
        System.out.println("Welcome to the Number Guessing Game");
        Scanner sc = new Scanner(System.in);
        Random rand = new Random();
        int number = rand.nextInt(100) + 1, guess;
        do {
            System.out.print("Guess a number (1-100): ");
            guess = sc.nextInt();
            if (guess > number) System.out.println("Too high!");
            else if (guess < number) System.out.println("Too low!");
            else System.out.println("Correct!");
        } while (guess != number);
        sc.close();
    }
}
