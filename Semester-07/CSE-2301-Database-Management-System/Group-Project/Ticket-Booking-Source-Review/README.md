# Ticket Booking System — Database Project

**Semester 07 | CSE-2301 Database Management System | Source review only**

## ১. প্রজেক্টটি কেন তৈরি করা হয়েছিল?

বাসের টিকিট, যাত্রার তারিখ, ভাড়া ও আসনের হিসাব এক জায়গায় পরিচালনার ধারণা শেখার জন্য এই academic prototype পরিকল্পনা করা হয়েছিল। উদ্দেশ্য ছিল relational schema, CRUD এবং একই আসনের conflicting booking প্রতিরোধের নিয়ম অনুশীলন করা।

## ২. প্রজেক্টটি কীভাবে কাজ করে?

পর্যালোচিত expanded schema-তে users, buses ও tickets টেবিল রয়েছে। Ticket রেকর্ড bus ও user-এর সঙ্গে foreign key দ্বারা যুক্ত। Bus, journey date ও seat-এর unique combination একই non-null seat-এর duplicate booking প্রতিরোধের জন্য ব্যবহৃত হয়েছে। Basic, Expanded এবং Lab-Snapshot-এ আলাদা মডিউলের review রয়েছে; login, logout, dashboard, ticket list ও edit interface-এর ধারণা বর্ণিত।

[Module map](../Ticket-Booking-Module-Map.md) · [Expanded schema](../Ticket-Booking-Expanded-Schema-Review.md) · [Basic schema](../Ticket-Booking-Basic-Schema-Review.md)

## ৩. নিজের কম্পিউটারে কীভাবে সেটআপ করবেন?

এই ফোল্ডারে runnable PHP source বা SQL dump নেই। তাই সরাসরি install বা database import করা যাবে না। অনুমোদিত মূল PHP, HTML/CSS ও clean SQL source পাওয়া গেলে PHP/MySQL local server-এ নিজস্ব database connection configure করতে হবে। প্রকৃত filenames ও setup original source থেকে যাচাই করতে হবে।

প্রকাশিত review পড়তে:

```bash
git clone https://github.com/istiaque-ahmed-2026/University-Academic-Works.git
cd University-Academic-Works/Semester-07/CSE-2301-Database-Management-System/Group-Project/Ticket-Booking-Source-Review
```

Markdown review ফাইলগুলো খুলুন।

## সীমাবদ্ধতা

Source review execution নয়। মূল কোড, ব্যক্তিগত records ও credentials প্রকাশ করা হয়নি। মূল authorship ও redistribution permission স্বাধীনভাবে যাচাই করা হয়নি। কোনো production deployment বা verified booking service দাবি করা হচ্ছে না।
