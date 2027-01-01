import readline from "node:readline/promises";
import { stdin as input, stdout as output } from "node:process";

function isPrime(n) {
  if (n < 2) return false;

  let factors = 0;
  for (let i = 2; i <= n; i++) {
    if (n % i === 0) factors++;
  }
  return factors === 1;
}

const rl = readline.createInterface({ input, output });
const n = Number(await rl.question("Enter number: "));
console.log(isPrime(n) ? "Prime" : "Not Prime");
rl.close();