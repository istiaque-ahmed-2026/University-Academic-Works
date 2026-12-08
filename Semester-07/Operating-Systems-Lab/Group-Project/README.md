# Online Ticket Booking System — C++ CLI

**Semester 07 | Operating Systems Lab | Academic archive review**

## ১. প্রজেক্টটি কেন তৈরি করা হয়েছিল?

কনসোল থেকে টিকিট বুকিং, আসন নির্বাচন, ভাড়া হিসাব এবং booking history পরিচালনার ধারণা অনুশীলনের জন্য C++ প্রজেক্টটি পরিকল্পনা করা হয়েছিল। Course report-এ operating systems concepts ও modular design-এর লক্ষ্য উল্লেখ আছে।

## ২. প্রজেক্টটি কীভাবে কাজ করে?

পর্যালোচিত archive-এ মূল 307-line main.cpp menu-driven console application হিসেবে coach ও seat নির্বাচন, fare, confirmation, simulated payment, history ও administrative cancellation পরিচালনা করে। File I/O ব্যবহৃত হয়েছে। পাঁচটি companion module placeholder ছিল। Semaphore, FCFS, Round Robin বা concurrent processing প্রকৃত reviewed implementation-এ পাওয়া যায়নি। Seat range check আছে, কিন্তু unique seat occupancy নিশ্চিত নয়। Cancellation-এর সময় payment log reconcile করা হয় না।

[Implementation review](Online-Ticket-Booking-Archive-Implementation-Review.md) · [Requirements review](CLI-Ticket-Booking-Requirements-Review.md) · [Report overview](Online-Ticket-Booking-Full-Report-Overview.md)

## ৩. নিজের কম্পিউটারে কীভাবে সেটআপ করবেন?

বর্তমান GitHub ফোল্ডারে মূল main.cpp, Makefile, executable বা ZIP প্রকাশ করা হয়নি। তাই clone করে compile করা সম্ভব নয়। অনুমোদিত মূল archive পাওয়া গেলে C++ compiler, clean source এবং Makefile পরীক্ষা করতে হবে; archive review অনুযায়ী Makefile C++11 এবং VS Code task C++17 ব্যবহার করে। বাস্তব credential, payment বা booking records ব্যবহার করবেন না।

প্রকাশিত review পড়তে:

```bash
git clone https://github.com/istiaque-ahmed-2026/University-Academic-Works.git
cd University-Academic-Works/Semester-07/Operating-Systems-Lab/Group-Project
```

Markdown ফাইল খুলুন।

## সীমাবদ্ধতা ও ক্রেডিট

এই README inspected archive-এর summary-র ওপর ভিত্তি করে লেখা। মূল code compiled বা executed হয়নি। মূল authorship ও redistribution rights স্বাধীনভাবে যাচাই করা হয়নি।
