import java.util.Scanner;
public class Program60 {
    public static void main(String[] args) {
        System.out.println("Welcome to the Banking System");
        Scanner sc = new Scanner(System.in);
        double balance = 1000;
        System.out.println("Welcome to the Banking System");
        System.out.println("Current Balance: " + balance);
        System.out.println("Choose an option:");
        System.out.println("1.Deposit  2.Withdraw  3.Check Balance");
        int choice = sc.nextInt();
        switch (choice) {
            case 1:
                System.out.print("Enter amount to deposit: ");
                balance += sc.nextDouble();
                break;
            case 2:
                System.out.print("Enter amount to withdraw: ");
                double amt = sc.nextDouble();
                if (amt <= balance) balance -= amt;
                else System.out.println("Insufficient balance");
                break;
            case 3:
                System.out.println("Balance: " + balance);
                break;
            default:
                System.out.println("Invalid choice");
        }
        System.out.println("Final Balance: " + balance);
        sc.close();
    }
}
