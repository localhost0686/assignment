package demo;
import java.net.InetAddress;
import java.net.UnknownHostException;

public class DNSLookup 
{
    public static void main(String[] args)
    {
        try 
        {
            String url = "www.google.com";
            InetAddress inetAddress = InetAddress.getByName(url);
            System.out.println("\n"+url + " → " + inetAddress.getHostAddress());

           
            String ip = "142.250.80.46"; 
            InetAddress inetAddress2 = InetAddress.getByName(ip);
            System.out.println("\n"+ip + " → " + inetAddress2.getHostName());

        } catch (UnknownHostException e)
        {
            System.out.println("Lookup failed: " + e.getMessage());
        }
    }
}
