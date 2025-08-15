import java.util.Scanner;
class Program49 { 
    public static void main(String[] args) {
        System.out.println("Welcome to the Simple Calculator");
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter first number: ");
        double num1 = sc.nextDouble();
        System.out.print("Enter second number: ");
        double num2 = sc.nextDouble();
        System.out.print("Enter operator (+, -, *, /): ");
        char op = sc.next().charAt(0);

        switch (op) {
            case '+': System.out.println("Result: " + (num1 + num2)); break;
            case '-': System.out.println("Result: " + (num1 - num2)); break;
            case '*': System.out.println("Result: " + (num1 * num2)); break;
            case '/': 
                if (num2 != 0) System.out.println("Result: " + (num1 / num2));
                else System.out.println("Cannot divide by zero.");
                break;
            default: System.out.println("Invalid operator");
        }
        sc.close();
    }
}
