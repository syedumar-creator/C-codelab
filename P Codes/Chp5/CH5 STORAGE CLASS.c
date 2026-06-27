//storage classes  
// telles
// kahan store hoga (memory)
// kitni der tak zinda rahega (lifetime)
// kahan tak use ho sakta hai (scope)
//C langauge had 4 main storage clasees
//1 automatic 2. register 3. static 4.exterN

//           AUTOMATIC 
// Simple Idea:

// 👉 Ye normal variable hota hai jo tum roz use karte ho

void func()
{
    int x = 10;   // by default auto hota hai
}
// 🔹 Samjho:
// Jab function start hota hai → variable ban jata hai
// Jab function khatam hota hai → variable delete ho jata hai
// 🔹 Real Life Example:

// Jaise tum class mein temporary note likho → class khatam → note bhi khatam

// ✔ Scope: sirf function ke andar
// ✔ Lifetime: function ke end tak
//                      (REGISTER)

//  Simple Idea

//  Ye variable fast access ke liye CPU ke paas rakha jata hai

register int i;
// Ye RAM ki bajaye CPU register mein store hota hai
// Is liye fast hota hai
// Mostly loops mein use hota hai
//  Important:
//   iska address (&i) nahi le sakte


 //                ( STATIC) (MOST IMPORTANT)
//  Simple Idea:
// Ye variable apni value yaad rakhta hai

#include <stdio.h>

void func()
{
    static int x = 0;
    x++;
    printf("%d\n", x);
}

// Normal variable har baar reset hota hai
// Static variable reset nahi hota
// Previous value save rehti hai


//                     EXTERN
//  Simple Idea:

 //Ye variable dusri file ka hota hai, tum sirf use karte ho

extern int x;
//  Samjho:
// Variable kahin aur bana hua hai
// Tum yahan sirf usko access kar rahe ho
// Multiple files mein sharing ke liye use hota hai
//  Real Life Example:

// Jaise library ki book — tumhari nahi hai, lekin use kar sakte ho

// Global access
// Multi-file programs