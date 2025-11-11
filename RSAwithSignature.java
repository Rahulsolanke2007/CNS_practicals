import java.util.Scanner;
import java.math.BigInteger;
import java.security.MessageDigest;
import java.util.HexFormat;
import java.util.Random;

// public class RSAwithSignature{

//     public static void main(String args[]) throws Exception{

//         Scanner sc = new Scanner(System.in);
//         System.out.println("RSA with Digital Signature ");

//         BigInteger p = BigInteger.probablePrime(256,new Random());
//         BigInteger q = BigInteger.probablePrime(256,new Random());
//         BigInteger n = p.multiply(q);
//         BigInteger phi = (p.subtract(BigInteger.ONE)).multiply(q.subtract(BigInteger.ONE));

//         BigInteger e = BigInteger.valueOf(65537);
//         if(!phi.gcd(e).equals(BigInteger.ONE)){
//            e = BigInteger.valueOf(3);
//         }

//         BigInteger d = e.modInverse(phi);

//         System.out.println("\nPublic Key (e, n): " + e + ", " + n);
//         System.out.println("Private Key (d, n): " + d + ", " + n);

//         System.out.println("Enter the message : ");
//         String message = sc.nextLine();

//         System.out.println("Sender Side : ");
//         byte[] hashBytes = MessageDigest.getInstance("SHA-256").digest(message.getBytes());
//         String hashHex = HexFormat.of().formatHex(hashBytes);
//         System.out.println("SHA-256 Hash : " + hashHex);

//         BigInteger hashInt = new BigInteger(1,hashBytes);
//         BigInteger signature = hashInt.modPow(d,n);

//         System.out.println("Digital Signature: " + signature);


//         System.out.println("Receiver Side : ");
//         byte[] verifyHashBytes = MessageDigest.getInstance("SHA-256").digest(message.getBytes());
//         String verifyHashHex = HexFormat.of().formatHex(verifyHashBytes);
//         System.out.println("Receiver’s Calculated Hash: " + verifyHashHex);

//         BigInteger verifyHashInt = new BigInteger(1,verifyHashBytes);
//         BigInteger decryptedHashInt =signature.modPow(e,n);

//         String decryptedHashHex = decryptedHashInt.toString(16);

//         while(decryptedHashHex.length() < verifyHashHex.length()){
//             decryptedHashHex  = decryptedHashHex + "0";
//         }

//         System.out.println("Decrypted Hash from Signature: " + decryptedHashHex);

//         if (verifyHashInt.equals(decryptedHashInt))
//             System.out.println("\n✅ Signature Verified — Message is Authentic.");
//         else
//             System.out.println("\n❌ Signature Invalid — Message may be Tampered.");

//         sc.close();
//     }

// }
public class RSAwithSignature{

    public static void main(String []args) throws Exception{

        Scanner sc = new Scanner(System.in);

        System.out.println("This is digital Signature Program");

        BigInteger p = BigInteger.probablePrime(256,new Random());
        BigInteger q = BigInteger.probablePrime(256,new Random());
        BigInteger n = p.multiply(q);

        BigInteger phi = (p.subtract(BigInteger.ONE)).multiply(q.subtract(BigInteger.ONE));
        BigInteger e = BigInteger.valueOf(65537);

        if(!e.gcd(phi).equals(BigInteger.ONE)){
            e = BigInteger.valueOf(3);
        }
        BigInteger d = e.modInverse(phi);

        System.out.println("Private Key " + d +" " +n+" ");
        System.out.println("Public Key " + e +" " +n +" ");

        System.out.println("Enter the message : ");
        String message = sc.nextLine();
        System.out.println("Sender side");
        byte[] hashBytes = MessageDigest.getInstance("SHA-256").digest(message.getBytes());
        String hashHex = HexFormat.of().formatHex(hashBytes);
        System.out.println(hashHex);

        BigInteger hashInt = new BigInteger(1,hashBytes);
        BigInteger signature = hashInt.modPow(d,n);

        System.out.println("Signature is : " + signature);

        System.out.println("Receiver Side");
        byte[] verifyHashBytes = MessageDigest.getInstance("SHA-256").digest(message.getBytes());
        String verifyHashHex = HexFormat.of().formatHex(verifyHashBytes);

        BigInteger verifyHashInt = new BigInteger(1,verifyHashBytes);
        BigInteger decryptedHashInt = signature.modPow(e,n);

        String decryptedHashHex = decryptedHashInt.toString(16);

        while(decryptedHashHex.length() < verifyHashHex.length()){
            decryptedHashHex  = "0" + decryptedHashHex;
        }

        if(decryptedHashInt.equals(verifyHashInt)){
            System.out.println("Digital Signature is verified");
        }
        else{
            System.out.println("Not verified");
        }
    }
}