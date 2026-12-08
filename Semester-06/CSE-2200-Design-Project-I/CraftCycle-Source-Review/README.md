# CraftCycle — Java academic marketplace

**Academic Group Project | CSE-2200 — Design Project I | Semester 06**

## ১. প্রজেক্টটি কেন তৈরি করা হয়েছে?

হস্তশিল্প ও ব্যবহৃত পণ্য পুনরায় বিক্রি করার জন্য ক্রেতা ও বিক্রেতার মধ্যে একটি সহজ যোগাযোগের মাধ্যম প্রয়োজন হতে পারে। CraftCycle দলীয় একাডেমিক প্রজেক্টের লক্ষ্য ছিল এমন একটি marketplace-এর প্রোটোটাইপ তৈরি করা, যেখানে পণ্য পুনর্ব্যবহার ও circular consumption উৎসাহিত করার ধারণা তুলে ধরা যায়।

একাডেমিক উদ্দেশ্য ছিল requirement analysis, object-oriented programming, GUI design, বিভিন্ন ব্যবহারকারীর ভূমিকা এবং software design-এর ধারণা বাস্তবায়ন করা। এটি মূলত Java প্রজেক্ট; Swing ব্যবহৃত হয়েছে desktop interface তৈরিতে। এটি একক ব্যক্তির কাজ নয়, CraftCycle দলের সম্মিলিত প্রজেক্ট।

## ২. প্রজেক্টটি কীভাবে কাজ করে?

প্রকাশিত Java সোর্সে MainUI মূল marketplace interface হিসেবে কাজ করে। পণ্য স্থানীয় ফাইল থেকে লোড ও ফিল্টার করা হয়। আলাদা buyer, seller ও admin login screens, signup, seller registration, product upload এবং cart interface রয়েছে। ব্যবহারকারীর actions Swing event listeners-এর মাধ্যমে পরিচালিত হয়। এগুলো ঐতিহাসিক প্রোটোটাইপের মডিউল; পূর্ণ checkout, payment ও authentication কার্যপ্রবাহ পরীক্ষা করা হয়নি।

```mermaid
flowchart TD
    A[MainUI: পণ্য দেখা ও সার্চ] --> B[Login বা Signup]
    B --> C[Buyer: cart interface]
    B --> D[Seller: product upload]
    B --> E[Admin interface]
    C --> F[স্থানীয় ফাইলভিত্তিক তথ্য]
    D --> F
```

## ৩. নিজের কম্পিউটারে কীভাবে সেটআপ করবেন?

প্রয়োজন: Git, JDK (সরাসরি compilation-এর জন্য আগে JDK 21 ব্যবহৃত হয়েছে), desktop GUI সমর্থিত অপারেটিং সিস্টেম।

```bash
git clone https://github.com/istiaque-ahmed-2026/University-Academic-Works.git
cd University-Academic-Works/Semester-06/CSE-2200-Design-Project-I/CraftCycle-Source-Review
javac -encoding UTF-8 -d out src/com/craftcycle/*.java
java -cp out com.craftcycle.MainUI
```

Windows PowerShell-এ একই ফোল্ডার থেকে wildcard এ সমস্যা হলে:

```powershell
$files = Get-ChildItem src/com/craftcycle -Filter *.java | ForEach-Object { $_.FullName }
javac -encoding UTF-8 -d out $files
java -cp out com.craftcycle.MainUI
```

GUI চালুর নির্দেশনা entry point থেকে তৈরি; GUI execution এই আপডেটে পরীক্ষা করা হয়নি। প্রকাশিত source-only সংস্করণে বাস্তব account বা product records নেই। শুধুমাত্র কাল্পনিক তথ্য দিয়ে বিচ্ছিন্ন শিক্ষামূলক পরীক্ষা করুন; বাস্তব password বা ব্যক্তিগত তথ্য ব্যবহার করবেন না।

NetBeans দিয়ে খুলতে চাইলে এই ফোল্ডার Open Project করুন। বিদ্যমান Ant configuration Java 23 এবং locally configured Jcheneldar library reference চায়। Missing library resolve করতে হতে পারে; সরাসরি javac compilation এবং NetBeans build এক নয়। NetBeans build যাচাই করা হয়নি।

## ব্যবহৃত প্রযুক্তি

| প্রযুক্তি | উদ্দেশ্য |
| --- | --- |
| Java | প্রোগ্রাম লজিক ও OOP |
| Java Swing | Desktop GUI |
| Local text files | প্রোটোটাইপের তথ্য সংরক্ষণ |
| NetBeans / Ant | ঐতিহাসিক IDE ও build configuration |

## পূর্ববর্তী সোর্স অডিট, প্রকাশনা ও সীমাবদ্ধতা

নিচে আগের সোর্স অডিট ও ক্রেডিটের তথ্য অক্ষুণ্ণ রাখা হয়েছে। পুরোনো image-withheld বিবরণ আগের প্রকাশনা ব্যাচের; পরবর্তী Batch 09-এর নোট সর্বশেষ ছবির প্রকাশনার অবস্থাকে ব্যাখ্যা করে।

CraftCycle is a historical group marketplace application. This source-only review version is from the latest numbered snapshot (20) in the supplied archive.

CraftCycle একটি দলীয় Java Swing মার্কেটপ্লেস প্রজেক্ট। প্রদত্ত আর্কাইভের সর্বশেষ নম্বরযুক্ত সংস্করণ (২০) থেকে এই সোর্সভিত্তিক সংস্করণ প্রকাশ করা হয়েছে।

## Source / সোর্স

- Ten Java files, nine NetBeans form files, and six project/build configuration files.
- 15 files match the selected original bytes; 10 are edited public versions. Author comments use collective attribution; personal contact text in the Help page and its form is replaced. MainUI uses text labels instead of archived icons.
- Fourteen metadata-stripped copies of the collected images are published in Batch 09 on owner-reported permission; no credential files, product records or personal account data are included.
- The repository owner reports permission from the CraftCycle group for source publication; permission was not independently verified. No general reuse license is asserted.

দশটি Java, নয়টি NetBeans form ও ছয়টি কনফিগারেশন ফাইল রয়েছে। ১৫টি হুবহু মূল ফাইল, ১০টি পরিবর্তিত সংস্করণ। লেখক মন্তব্যে দলীয় ক্রেডিট, Help Page-এ ব্যক্তিগত যোগাযোগের বদলে সাধারণ নির্দেশনা এবং মূল আইকনের বদলে টেক্সট লেবেল রয়েছে। ১৪টি ছবি ও বাস্তব অ্যাকাউন্ট ডেটা প্রকাশ করা হয়নি। মালিকের জানানো দলের অনুমতির ভিত্তিতে সোর্স প্রকাশ হয়েছে।

## Compile check / কম্পাইল পরীক্ষা

All 10 Java files compiled using local javac 21 with UTF-8 (58 class files produced; compiled output is not published). The archived NetBeans configuration requests Java 23 and references a locally configured library; that Ant/NetBeans build was not tested. No GUI or end-to-end authentication, checkout or payment test was performed.

সব ১০টি Java সোর্স javac 21 দিয়ে কম্পাইল হয়েছে। NetBeans/Ant কনফিগারেশন Java 23 চায়; মূল IDE build, GUI এবং পূর্ণ কার্যপ্রবাহ পরীক্ষা হয়নি।

## Historical prototype only / শিক্ষামূলক প্রোটোটাইপ

The historical code uses local text files for accounts and plaintext passwords; it is not a secure production service. Use only fictional records in isolated coursework testing. The repository intentionally excludes account files and product data. The new .gitignore excludes these runtime files, generated builds, local settings and uploaded images. No deployment or live demo is claimed.

পুরোনো কোডে স্থানীয় টেক্সট ফাইলে অ্যাকাউন্ট ও পাসওয়ার্ড রাখা হয়; এটি নিরাপদ প্রোডাকশন সিস্টেম নয়। বিচ্ছিন্ন শিক্ষামূলক পরীক্ষায় শুধু কাল্পনিক তথ্য ব্যবহারযোগ্য। বাস্তব ডেটা ও build ফাইল প্রকাশ করা হয়নি। কোনো লাইভ ডেমোর দাবি নেই।

## Source inventory / ফাইল তালিকা

| File | Version |
| --- | --- |
| [src/com/craftcycle/AdminLoginPage.form](src/com/craftcycle/AdminLoginPage.form) | Byte-identical original |
| [src/com/craftcycle/AdminLoginPage.java](src/com/craftcycle/AdminLoginPage.java) | Privacy-reviewed / modified |
| [src/com/craftcycle/BecomeSellerPage.java](src/com/craftcycle/BecomeSellerPage.java) | Byte-identical original |
| [src/com/craftcycle/BuyerLoginPage.form](src/com/craftcycle/BuyerLoginPage.form) | Byte-identical original |
| [src/com/craftcycle/BuyerLoginPage.java](src/com/craftcycle/BuyerLoginPage.java) | Privacy-reviewed / modified |
| [src/com/craftcycle/HelpPage.form](src/com/craftcycle/HelpPage.form) | Privacy-reviewed / modified |
| [src/com/craftcycle/HelpPage.java](src/com/craftcycle/HelpPage.java) | Privacy-reviewed / modified |
| [src/com/craftcycle/LoginPage.form](src/com/craftcycle/LoginPage.form) | Byte-identical original |
| [src/com/craftcycle/LoginPage.java](src/com/craftcycle/LoginPage.java) | Privacy-reviewed / modified |
| [src/com/craftcycle/MainUI.form](src/com/craftcycle/MainUI.form) | Byte-identical original |
| [src/com/craftcycle/MainUI.java](src/com/craftcycle/MainUI.java) | Privacy-reviewed / modified |
| [src/com/craftcycle/ProductUploadPage.form](src/com/craftcycle/ProductUploadPage.form) | Byte-identical original |
| [src/com/craftcycle/ProductUploadPage.java](src/com/craftcycle/ProductUploadPage.java) | Privacy-reviewed / modified |
| [src/com/craftcycle/SellerLoginPage.form](src/com/craftcycle/SellerLoginPage.form) | Byte-identical original |
| [src/com/craftcycle/SellerLoginPage.java](src/com/craftcycle/SellerLoginPage.java) | Privacy-reviewed / modified |
| [src/com/craftcycle/SignupPage.form](src/com/craftcycle/SignupPage.form) | Byte-identical original |
| [src/com/craftcycle/SignupPage.java](src/com/craftcycle/SignupPage.java) | Privacy-reviewed / modified |
| [src/com/craftcycle/cartpage.form](src/com/craftcycle/cartpage.form) | Byte-identical original |
| [src/com/craftcycle/cartpage.java](src/com/craftcycle/cartpage.java) | Privacy-reviewed / modified |
| [build.xml](build.xml) | Byte-identical original |
| [manifest.mf](manifest.mf) | Byte-identical original |
| [nbproject/build-impl.xml](nbproject/build-impl.xml) | Byte-identical original |
| [nbproject/genfiles.properties](nbproject/genfiles.properties) | Byte-identical original |
| [nbproject/project.properties](nbproject/project.properties) | Byte-identical original |
| [nbproject/project.xml](nbproject/project.xml) | Byte-identical original |

## Optional replacement assets / বিকল্প অ্যাসেট

[Six new editable SVG assets](Optional-Replacement-Assets/README.md). These are generic optional design sources, not the archived photos or icons. The 14 original images remain withheld. No Java integration or new GUI test performed. / ছয়টি নতুন SVG সহায়ক ডিজাইন; মূল ১৪টি ছবি প্রকাশ হয়নি। Java অ্যাপে যুক্ত বা নতুন করে পরীক্ষা করা হয়নি।

## Source credits / উৎস ও ক্রেডিট

[Detailed source attribution and publication status](../../SOURCE-CREDITS.md). Credit records identify known or possible sources without asserting redistribution rights. No additional original files were uploaded in this credit update; Semester 06 remains at 70/93 source versions. / পরিচিত ও সম্ভাব্য উৎসের ক্রেডিট যুক্ত হয়েছে; নতুন মূল ফাইল প্রকাশ হয়নি। ষষ্ঠ সেমিস্টারের হিসাব ৭০/৯৩ অপরিবর্তিত।

## Collected images / সংগৃহীত ছবি — Batch 09

The repository owner confirms having obtained permission for the collected images and requests their public archival publication. This permission is owner-reported and not independently verified. These images are third-party or group resources, not claimed as the owner's original work. Existing visible watermarks and credits are retained; images were re-encoded to strip ancillary metadata. No general reuse license is granted by this repository. / রিপোজিটরি মালিক সংগৃহীত ছবির অনুমতি নেওয়ার কথা নিশ্চিত করেছেন। অনুমতি স্বাধীনভাবে যাচাই হয়নি। এগুলো নিজের কাজ হিসেবে দাবি করা হয়নি; দৃশ্যমান ওয়াটারমার্ক ও ক্রেডিট অক্ষত রেখে মেটাডেটা সরানো হয়েছে। এই রিপোজিটরি থেকে অন্যদের পুনর্ব্যবহারের সাধারণ লাইসেন্স দেওয়া হয়নি।

[Image credits and links](../../BATCH-09-IMAGE-PUBLICATION.md). Optional SVGs remain separate. Prior image-withheld statements refer to earlier batches. No new GUI or build test performed.
