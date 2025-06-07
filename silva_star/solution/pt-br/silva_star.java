import java.util.*;
import java.io.*;

public class estrela_silva {
    static class Elemento {
        String nome, categoria;
        int analiseQuimica;
        double estabilidadeEnergetica;

        Elemento(String nome, String categoria, int analiseQuimica, double estabilidadeEnergetica) {
            this.nome = nome;
            this.categoria = categoria;
            this.analiseQuimica = analiseQuimica;
            this.estabilidadeEnergetica = estabilidadeEnergetica;
        }
    }

    static final Map<String, Integer> prioridadeCategoria = new HashMap<>();
    static {
        prioridadeCategoria.put("cristalino", 0);
        prioridadeCategoria.put("gasoso", 1);
        prioridadeCategoria.put("metalico", 2);
        prioridadeCategoria.put("organico", 3);
        prioridadeCategoria.put("sintetico", 4);
    }

    static Comparator<Elemento> comparator = (a, b) -> {
        int pa = prioridadeCategoria.get(a.categoria);
        int pb = prioridadeCategoria.get(b.categoria);
        if (pa != pb) return Integer.compare(pa, pb);

        switch (a.categoria) {
            case "cristalino":
                int cmp = Integer.compare(a.analiseQuimica, b.analiseQuimica);
                if (cmp != 0) return cmp;
                return a.nome.compareTo(b.nome);
            case "gasoso":
                cmp = Double.compare(b.estabilidadeEnergetica, a.estabilidadeEnergetica);
                if (cmp != 0) return cmp;
                return a.nome.compareTo(b.nome);
            case "metalico":
                cmp = a.nome.compareTo(b.nome);
                if (cmp != 0) return cmp;
                return Integer.compare(b.analiseQuimica, a.analiseQuimica);
            case "organico":
                cmp = a.nome.compareTo(b.nome);
                if (cmp != 0) return cmp;
                return Double.compare(a.estabilidadeEnergetica, b.estabilidadeEnergetica);
            case "sintetico":
                cmp = Double.compare(a.estabilidadeEnergetica, b.estabilidadeEnergetica);
                if (cmp != 0) return cmp;
                return Integer.compare(b.analiseQuimica, a.analiseQuimica);
            default:
                return 0;
        }
    };

    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        int N = Integer.parseInt(br.readLine());
        for (int planeta = 0; planeta < N; planeta++) {
            int M = Integer.parseInt(br.readLine());
            List<Elemento> elementos = new ArrayList<>();
            for (int i = 0; i < M; i++) {
                String[] parts = br.readLine().split(" ");
                String nome = parts[0];
                String categoria = parts[1];
                int analiseQuimica = Integer.parseInt(parts[2]);
                double estabilidadeEnergetica = Double.parseDouble(parts[3]);
                elementos.add(new Elemento(nome, categoria, analiseQuimica, estabilidadeEnergetica));
            }
            elementos.sort(comparator);
            int limite = Math.min(3, elementos.size());
            for (int i = 0; i < limite; i++) {
                Elemento e = elementos.get(i);
                System.out.printf("%s %d %.2f\n", e.nome, e.analiseQuimica, e.estabilidadeEnergetica);
            }
            System.out.println();
        }
    }
}