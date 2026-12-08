# Smart Waste Collection and Recycling Tracking — Database Project

**CSE-2301 Database Management System | Group coursework | Source review only**

## ১. প্রজেক্টটি কেন তৈরি করা হয়েছিল?

বর্জ্য সংগ্রহের অনুরোধ, সংগ্রহের ট্রিপ, বর্জ্যের ধরন এবং রিসাইক্লিং সেন্টারের তথ্য বিচ্ছিন্নভাবে রাখলে ব্যবস্থাপনা কঠিন হয়। দলীয় প্রজেক্টের লক্ষ্য ছিল এসব তথ্য relational database-এ পরিচালনার ধারণা বাস্তবায়ন এবং SQL query, CRUD ও schema design শেখা।

## ২. প্রজেক্টটি কীভাবে কাজ করে?

পর্যালোচিত পাঁচটি টেবিল ব্যবহারকারী, সংগ্রহের অনুরোধ, ট্রিপ, বর্জ্যের ধরন এবং recycling center-এর তথ্য ধারণ করে। PHP মডিউলের পৃথক review-তে যোগ, তালিকা, সম্পাদনা ও মুছে ফেলার কাজ বর্ণিত। SQL রিপোর্টে filtering, grouping, aggregate ও subquery-এর উদাহরণ আছে। পর্যালোচিত পাঁচ-টেবিল schema-তে foreign key পাওয়া যায়নি; সব সম্পর্ক কার্যকর ধরে নেওয়া যাবে না।

[Database overview](../Smart-Waste-Tracking-Database-Overview.md) · [Schema review](../Smart-Waste-Database-Schema-Review.md) · [Report overview](../Smart-Waste-Tracking-Editable-Report-Overview.md)

## ৩. নিজের কম্পিউটারে কীভাবে সেটআপ করবেন?

বর্তমান ফোল্ডারে executable PHP বা SQL dump নেই; শুধু স্বতন্ত্র Markdown source reviews আছে। মূল app চালানোর জন্য অনুমোদিত পূর্ণ PHP source, পরিচ্ছন্ন SQL schema, PHP/MySQL environment এবং নিজস্ব local database configuration লাগবে। এগুলো ছাড়া runnable setup দেওয়া সম্ভব নয়।

প্রকাশিত review পড়তে:

```bash
git clone https://github.com/istiaque-ahmed-2026/University-Academic-Works.git
cd University-Academic-Works/Semester-07/CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review
```

README ও অন্যান্য Markdown ফাইল খুলুন। মূল archive পাওয়া গেলে কেবল কৃত্রিম রেকর্ড দিয়ে স্থানীয়ভাবে যাচাই করুন।

## সীমাবদ্ধতা ও ক্রেডিট

এটি দলীয় কাজের review, মূল application নয়। অনুমতি যাচাই না হওয়ায় original code, records ও credentials প্রকাশ করা হয়নি। Runtime, database integrity ও production security যাচাই করা হয়নি।
