# 🧮 BMI Calculator (C Program)

A simple and interactive **BMI (Body Mass Index) Calculator** written in C.  
This program allows users to input their **gender**, **weight**, and **height**, and then calculates their BMI along with a category such as *Underweight*, *Normal*, *Overweight*, or *Obese*.

---

## 📌 Features

- ✔️ User selects gender (Male, Female, Other)  
- ✔️ Input validation for gender, height, and weight  
- ✔️ BMI calculation using the standard formula  
- ✔️ Categorization based on BMI result  
- ✔️ Allows repeating calculations  
- ✔️ Simple console-based interface  

---

## 🧠 How It Works

The program follows these steps:

1. User selects gender  
2. User enters weight (kg) and height (cm)  
3. Height is converted to meters  
4. BMI is calculated using:

   ```c
   BMI = weight / (heightM * heightM);
