# Aula 04 — vector, string, lista e pilha

## Slides/

| Arquivo | Slide |
|---|---|
| `01-criar.cpp` | As quatro formas de criar |
| `02-referencia.cpp` | Passar um vector para uma função |
| `03-unsigned.cpp` | Sem rodar: o que este código faz? (a armadilha do `size()`) |
| `04-string-basico.cpp` | string é um vector de caracteres |
| `05-concatenar.cpp` | Concatenar |
| `06-conversao.cpp` | Número vira texto, texto vira número |
| `07-comparar-cortar.cpp` | Comparar e cortar |
| `08-getline.cpp` | Ler uma linha inteira |
| `09-list.cpp` | A `list` existe — e quase nunca compensa |
| `10-stack.cpp` | A classe `stack` da STL |
| `11-pilha-vector.cpp` | O mesmo, com vector |
| `12-parenteses.cpp` | Parênteses balanceados |

## cses-1645-nearest/

O exercício resolvido da aula.

- `sol.cpp` — pilha monotônica, O(n)
- `bruta.cpp` — a solução óbvia O(n²), para conferir a resposta em casos pequenos
- `in.txt` / `out.txt` — o caso da lousa, `[2, 5, 1, 4, 8, 3]`
- `iguais.in` / `iguais.out` — o caso `[3, 3]`, que mostra por que o `while` usa `>=`

```bash
cd cses-1645-nearest
make test F=sol                 # confere contra out.txt
./bin/sol < iguais.in           # o caso dos valores repetidos
```
