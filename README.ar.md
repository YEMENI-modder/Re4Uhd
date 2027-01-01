# Resident Evil 4 UHD - تحليل وتفكيك نسخة PC

[English](README.md) | **العربية**

تحليل وتفكيك لملف `bio4-106.c`، وهو ناتج Hex-Rays لملف `bio4.exe` من Resident Evil 4 UHD (Steam). الملف الواحد انقسم إلى ملفات ومجلدات بنفس بنية مستودع [adonis-singh/re4](https://github.com/adonis-singh/re4): كل ماب في ملف، وكل عدو وسلاح في مجلد. وفوق كل دالة عنوانها في **النسختين 1.0.6 و1.1.0**.

> [!IMPORTANT]
> **هذا المستودع لا يدّعي أنه سورس كود اللعبة.** هو فقط تحليل وتفكيك لملف `bio4-106.c`. ما فيه أي سورس من Capcom، والكود اللي تشوفه أنتجه برنامج تفكيك من الـ EXE. توزيع الملفات وكثير من الأسماء استنتاج، وممكن يكون فيها أخطاء.

المستودع مرجع لصناع المودات وللي يبي يفهم كيف تشتغل اللعبة. **ما يبني نسخة شغالة من اللعبة**، لأن ناتج Hex-Rays فيه صيغ ما يفهمها أي compiler مثل `__usercall`.

## المحتويات

| المجلد | وش فيه |
|---|---|
| [`src/`](src) | الكود المفكك: 18,639 دالة في 738 ملف، منها 259 ماب |
| [`include/`](include) | تعريفات 817 struct، وقيم الـ enums، وتصريحات الدوال |
| [`docs/`](docs) | الشرح بالإنجليزي: ترتيب المحرك، والعناوين، ودليل المودات، والفهارس |
| [`tools/`](tools) | أدوات Python للبحث وتحويل العناوين والتفكيك والمساحات الفاضية وملفات LFS وREL وتسمية الدوال في IDA |

### داخل `src/`

| المجلد | وش فيه |
|---|---|
| `st0` .. `st7` | المابات، مثل `st1/r100.cpp` |
| `em*` | الأعداء، مثل `em10` (القانادو) و`em2b` (الجيقانتي) |
| `wep*` | الأسلحة |
| `pl*` | اللاعبون والشخصيات المرافقة |
| `game` | المحرك: كاميرا، تصادم، صوت، أحداث، آيتمز، تاجر |
| `Sscrn` | شاشات القائمة: الشنطة والخريطة والملفات والتاجر |
| `Hap` | الكود الخاص بنسخة PC: ‏Direct3D وSteam والماوس والكيبورد والحفظ |
| `lib` | مكتبات CRI وNvAPI وMSVC |

## كيف تقرأ دالة

```cpp
//======================================================================
// SubScreenOpen
// FO: 0x00365FD0 | RVA: 0x00366BD0 | VA: 0x00766BD0 | address: VERIFIED
// 1.1.0 FO: 0x00366F50 | RVA: 0x00367B50 | VA: 0x00767B50 | code: same
// called by: R120Event, R129EventS20_mb, R20bDoorCheck, R21aDoorCheck, ...
//======================================================================
```

- **FO** مكان الدالة في الملف (HxD)، و**VA** عنوانها في IDA. واللعبة شغالة استخدم `bio4.exe+RVA`، لأن مكان البرنامج في الذاكرة يتغير.
- سطر العناوين الأول لنسخة 1.0.6، والثاني لنسخة **1.1.0**. و`code: changed` يعني أن الدالة تختلف بين النسختين، و`same` يعني أنها نفسها.
- **address** ثقة العنوان: `VERIFIED` ثم `LIKELY` ثم `WEAK` ثم `UNKNOWN`. التفاصيل في [docs/addresses.md](docs/addresses.md).

## ابدأ من هنا

تحتاج Python 3.8 أو أحدث. الأدوات ما تحتاج أي مكتبة، إلا `disasm.py` يحتاج `pip install capstone`، و`caves.py` يستخدمها لو موجودة.

```sh
# وش نسخة الـ EXE حقك؟
python tools/check_exe.py "C:/path/to/bio4.exe"

# ابحث عن أي اسم: دالة أو متغير أو حقل أو ثابت
python tools/find.py goldAmount

# مين ينادي الدالة، ووش كودها
python tools/find.py --calls GetWepDmVal
python tools/find.py --show GetWepDmVal

# وش موجود عند هذا العنوان؟
python tools/addr.py 0x005B1960

# نفس البحث بعناوين 1.1.0
python tools/find.py --ver 1.1.0 GetWepDmVal
```

بعدها اقرأ [دليل المودات](docs/modding.md): فيه أهم الدوال والجداول حسب الموضوع، مثل الضرر والأسعار والأعداء والآيتمز.

## الوثائق

الوثائق بالإنجليزي.

| الملف | الموضوع |
|---|---|
| [docs/overview.md](docs/overview.md) | كيف المحرك مرتب، ومن وين تبدأ القراءة |
| [docs/modding.md](docs/modding.md) | دوال وجداول المودات بعناوينها |
| [docs/addresses.md](docs/addresses.md) | الفرق بين FO وRVA وVA، ودرجات الثقة |
| [docs/versions.md](docs/versions.md) | الفرق بين 1.0.6 و1.1.0 |
| [docs/patching.md](docs/patching.md) | خطوات عمل باتش من البداية |
| [docs/caves.md](docs/caves.md) | المساحات الفاضية في الـ EXE لكتابة كود جديد |
| [docs/structs.md](docs/structs.md) | استخدام ملفات `include/` |
| [docs/rooms.md](docs/rooms.md) | قائمة المابات |
| [docs/enemies-and-weapons.md](docs/enemies-and-weapons.md) | أرقام الأعداء والأسلحة وجداول الضرر |
| [docs/items.md](docs/items.md) | الآيتمز: الأرقام والأسماء والأسعار |
| [docs/flags.md](docs/flags.md) | الـ flags |
| [docs/known-hooks.md](docs/known-hooks.md) | الأماكن اللي يعدلها re4_tweaks، تفيدك تلقى مكان أي ميزة |
| [docs/file-formats.md](docs/file-formats.md) | صيغ ملفات اللعبة |
| [docs/naming.md](docs/naming.md) | من وين جاءت الأسماء |
| [docs/method.md](docs/method.md) | كيف انعمل المستودع، ونتائج الاختبارات |
| [docs/status.md](docs/status.md) | اللي ما اكتمل، وكيف تساهم |

## النسخ المدعومة

العناوين تخص هذين الملفين فقط:

| النسخة | الحجم | MD5 |
|---|---|---|
| 1.0.6 (رقم الملف 1.0.18384.1) | 9,126,456 بايت | `ac6abb25e476b65b4f363247bd205217` |
| 1.1.0 | 9,135,568 بايت | `27bb4414d2f9903a7b61ef08019310b0` |

رغم أن اسم الملف `bio4-106.c`، الكود اللي فيه هو كود 1.1.0. والنسختان متقاربتان جدًا: المختلف 216 دالة من 18,639. التفاصيل في [docs/versions.md](docs/versions.md).

## الكردت

- **[YEMENI](https://github.com/YEMENI-modder)**: صاحب المستودع. الفكرة والتوجيه، وتوفير ملف الـ C والـ EXE.
- **Claude Opus 5.6** (نموذج ذكاء اصطناعي من Anthropic): صنع المستودع بتوجيه YEMENI، ويشمل تقسيم الملفات والتحليل والأدوات والوثائق.
- **Capcom**: صاحبة Resident Evil 4 وكل حقوقها.
- [adonis-singh/re4](https://github.com/adonis-singh/re4): تفكيك نسخة GameCube. أخذنا منه البنية وأسماء الملفات والدوال وبعض أرقام الثوابت، من مجلدي `config/` و`docs/` المرخصين CC0. ما نسخنا منه كود لعبة.
- [emoose/re4-research](https://github.com/emoose/re4-research): قاعدة بيانات IDA لنسخة 1.1.0. الأرجح أن أغلب أسماء `bio4-106.c` جاية منها.
- [nipkownix/re4_tweaks](https://github.com/nipkownix/re4_tweaks): أسماء الآيتمز والأعداء والمابات والـ flags، وحقول structs، وبصمات فحصنا بها العناوين. شوف [NOTICE.md](NOTICE.md).
- أصحاب ملف `bio4-106.c` الأصلي، وناتجه من IDA / Hex-Rays.
- [BNLOS/re4-research](https://github.com/BNLOS/re4-research): ملف `bio4-110.c` اللي أكدنا به عناوين الدوال. كوده غير موجود هنا.

### صُنع بالذكاء الاصطناعي

صنع هذا المستودع نموذج **Claude Opus 5.6**. النتائج انفحصت آليًا على ملف الـ EXE، وما تجربت كلها داخل اللعبة. راجع درجة الثقة قبل ما تعتمد على أي عنوان أو اسم.

## الحقوق

Resident Evil 4 وكودها وأسماؤها وشخصياتها ملك **© Capcom Co., Ltd.** والمكتبات الخارجية ملك أصحابها. هذا مشروع معجبين غير رسمي، للبحث والمودات فقط، وما له علاقة بـ Capcom ولا بموافقتها.

المستودع ما فيه الـ EXE ولا أي ملفات من اللعبة، ولازم تملك نسختك.
