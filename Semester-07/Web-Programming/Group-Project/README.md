# Ticket Booking System — Web Programming Lab

**Semester 07 | CSE3120 Web Programming Lab | Report overview**

## ১. প্রজেক্টটি কেন তৈরি করা হয়েছিল?

বাসের বুকিং, যাত্রার তারিখ ও আসন পরিচালনার একটি web-based administrative system-এর ধারণা অনুশীলনের জন্য প্রজেক্টটি বর্ণিত হয়েছে। একাডেমিক উদ্দেশ্য ছিল PHP, MySQL, HTML/CSS, session এবং CRUD-এর ব্যবহার শেখা।

## ২. প্রজেক্টটি কীভাবে কাজ করে?

রিপোর্টে users, buses ও tickets-এর তিনটি টেবিল, foreign keys এবং bus/date/seat unique combination বর্ণিত হয়েছে। Session-controlled admin interface থেকে বুকিং পরিচালনা ও তারিখভিত্তিক capacity report দেখা যায় বলে রিপোর্টে উল্লেখ আছে। Customer login, routes ও payment integration ভবিষ্যৎ পরিকল্পনা হিসেবে বর্ণিত। এসব রিপোর্টের দাবি, স্বাধীন runtime verification নয়।

[Web Lab report overview](Ticket-Booking-Web-Lab-Report-Overview.md)

## ৩. নিজের কম্পিউটারে কীভাবে সেটআপ করবেন?

এই ফোল্ডারে মূল runnable web app নেই। নিজস্ব local PHP/MySQL server-এ চালানোর জন্য অনুমোদিত source, clean schema এবং database configuration প্রয়োজন। পূর্ণ source না থাকায় নির্ভরযোগ্য setup commands দেওয়া যাচ্ছে না।

প্রকাশিত report review দেখতে:

```bash
git clone https://github.com/istiaque-ahmed-2026/University-Academic-Works.git
cd University-Academic-Works/Semester-07/Web-Programming/Group-Project
```

Markdown overview খুলুন।

## সীমাবদ্ধতা

মূল source, records, credentials বা screenshots প্রকাশ করা হয়নি। Report-এ বর্ণিত plaintext password production ব্যবহারের উপযোগী নয়। কোনো live deployment বা runtime verification দাবি করা হচ্ছে না।
