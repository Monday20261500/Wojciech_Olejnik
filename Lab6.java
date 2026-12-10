/**
 * 
 */
package tak;

/**
 * 
 */
import java.util.ArrayList;
import java.util.List;
abstract class Pojazd {
    public abstract void przyspiesz();
    public abstract void zatrzymaj();
}
class Samochod extends Pojazd {
    @Override
    public void przyspiesz() {
        System.out.println("Samochod przyspiesza");
    }

    @Override
    public void zatrzymaj() {
        System.out.println("Samochod hamuje");
        System.out.println("Samochod sie wywroclawil");
    }
}
class Rower extends Pojazd {
    @Override
    public void przyspiesz() {
        System.out.println("Rower przyspiesza");
    }

    @Override
    public void zatrzymaj() {
        System.out.println("Rower hamuje");
        System.out.println("Rower sie wywroclawil");
    }
}
class Motocykl extends Pojazd {
    @Override
    public void przyspiesz() {
        System.out.println("Motocykl przyspiesza");
    }

    @Override
    public void zatrzymaj() {
        System.out.println("Motocykl hamuje");
        System.out.println("Motocykl sie wywroclawil");
    }
}
public class Lab6 {
    public static void main(String[] args) {
        List<Pojazd> pojazdy = new ArrayList<>();
        pojazdy.add(new Samochod());
        pojazdy.add(new Rower());
        pojazdy.add(new Motocykl());

        for (Pojazd p : pojazdy) {
            p.przyspiesz();
            p.zatrzymaj();
        }
    }
}
