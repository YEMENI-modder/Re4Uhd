# Resident Evil 4 UHD - تحليل وتفكيك نسخة PC

[![النجوم](https://img.shields.io/github/stars/YEMENI-modder/Re4Uhd?style=flat&label=stars&color=c9a227)](https://github.com/YEMENI-modder/Re4Uhd/stargazers)
[![المشاهدات](https://hits.sh/github.com/YEMENI-modder/Re4Uhd.svg?label=views)](https://hits.sh/github.com/YEMENI-modder/Re4Uhd/)
[![النسخ](https://img.shields.io/github/forks/YEMENI-modder/Re4Uhd?style=flat&label=forks)](https://github.com/YEMENI-modder/Re4Uhd/forks)
[![المشاكل](https://img.shields.io/github/issues/YEMENI-modder/Re4Uhd?style=flat&label=issues)](https://github.com/YEMENI-modder/Re4Uhd/issues)
[![آخر تحديث](https://img.shields.io/github/last-commit/YEMENI-modder/Re4Uhd?style=flat&label=updated)](https://github.com/YEMENI-modder/Re4Uhd/commits)

[English](README.md) | **العربية**

تحليل وتفكيك لملف `bio4-106.c`، وهو ناتج Hex-Rays لملف `bio4.exe` من Resident Evil 4 UHD (Steam). الملف الواحد انقسم إلى ملفات ومجلدات بنفس بنية مستودع [adonis-singh/re4](https://github.com/adonis-singh/re4): كل ماب في ملف، وكل عدو وسلاح في مجلد. وفوق كل دالة عنوانها في **النسختين 1.0.6 و1.1.0**.

> [!IMPORTANT]
> **هذا المستودع لا يدّعي أنه سورس كود اللعبة.** هو فقط تحليل وتفكيك لملف `bio4-106.c`. ما فيه أي سورس من Capcom، والكود اللي تشوفه أنتجه برنامج تفكيك من الـ EXE. توزيع الملفات وكثير من الأسماء استنتاج، وممكن يكون فيها أخطاء.

المستودع مرجع لصناع المودات وللي يبي يفهم كيف تشتغل اللعبة. **ما يبني نسخة شغالة من اللعبة**، لأن ناتج Hex-Rays فيه صيغ ما يفهمها أي compiler مثل `__usercall`.

[بالأرقام](#بالأرقام) · [وش تقدر تسوي](#وش-تقدر-تسوي-فيه) · [المحتويات](#المحتويات) · [قراءة الدالة](#كيف-تقرأ-دالة) · [حساب العناوين](#حساب-العناوين) · [ابدأ من هنا](#ابدأ-من-هنا) · [الوثائق](#الوثائق) · [الثقة](#وش-مدى-الثقة-فيه) · [المزيد](#المزيد-لصناع-المودات) · [أسئلة](#أسئلة) · [الكردت](#الكردت)

## بالأرقام

| | |
|---|---|
| الدوال | 18,639 في 738 ملف |
| دوال لها اسم | 17,549. منها 88% من كل الدوال اسمها مؤكد أو مرجّح، و6% تخمين |
| دوال عنوانها مفحوص | 18,637 في 1.0.6، وكلها في 1.1.0 |
| دوال فوقها سطر شرح | 455 |
| دوال مكتوبة من جديد بكود واضح | 52 |
| المتغيرات العامة | 8,085 |
| الـ structs | 817، وفيها 8,503 حقل |
| الثوابت | 2,318 |
| النداءات بين الدوال | 66,327 |
| مساحة فاضية لكود جديد | 12,952 مكان، مجموعها 1.38 ميقا (1.0.6) |

## وش تقدر تسوي فيه

| تبي | ابدأ من |
|---|---|
| تغيّر ضرر سلاح أو سعر أو ذخيرة | [docs/modding.md](docs/modding.md) و[docs/enemies-and-weapons.md](docs/enemies-and-weapons.md) |
| تفهم كيف ينحسب الضرر أو الدروب أو التاجر | [`clean/`](clean) |
| تلقى الدالة المسؤولة عن شي في اللعبة | `python tools/find.py "drop"`، يبحث في الأسماء والشرح |
| تلقى كود ماب أو عدو | `src/st1/r100.cpp` هو ماب 100، و`src/em2b` الجيقانتي. القائمة في [docs/rooms.md](docs/rooms.md) |
| تكتب كود جديد داخل الـ EXE | [docs/patching.md](docs/patching.md) وبعده [docs/caves.md](docs/caves.md) |
| تنقل باتش من 1.0.6 إلى 1.1.0 | [docs/versions.md](docs/versions.md) وجداول العناوين تحت |
| تسوي مود DLL أو ترينر | [`include/`](include) للـ structs، مع عناوين RVA |
| تفتح ملف `.lfs` أو `.rel` | `tools/lfs.py` و`tools/rel.py` |
| تسمّي الدوال في قاعدة IDA عندك | `tools/ida_apply.py` |

## المحتويات

| المجلد | وش فيه |
|---|---|
| [`src/`](src) | الكود المفكك: 18,639 دالة في 738 ملف، منها 259 ماب |
| [`clean/`](clean) | 52 دالة مهمة مكتوبة من جديد بكود C++ واضح يترجم، ومفحوصة مقابل الـ EXE |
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
// cItemMgr::arm
// FO: 0x00306A80 | RVA: 0x00307680 | VA: 0x00707680 | address: VERIFIED
// 1.1.0 FO: 0x003074A0 | RVA: 0x003080A0 | VA: 0x007080A0 | code: same
// called by: LvUpConfirm::move, PieceCommand::move, R22C_WORK::weaponSelect, SellConfirm::move, ...
// does: Equips a weapon or grenade and copies its four upgrade levels into pG.
// call: __thiscall
//======================================================================
```

- **FO** مكان الدالة في الملف (HxD)، و**VA** عنوانها في IDA. واللعبة شغالة استخدم `bio4.exe+RVA`، لأن مكان البرنامج في الذاكرة يتغير.
- سطر العناوين الأول لنسخة 1.0.6، والثاني لنسخة **1.1.0**. و`code: changed` يعني أن الدالة تختلف بين النسختين، و`same` يعني أنها نفسها.
- **does** وش تسوي الدالة. موجود فوق 455 دالة، وقائمتها في [docs/key-functions.md](docs/key-functions.md).
- **call** يظهر إذا الدالة مو `__cdecl` عادية. تحتاجه إذا بتناديها أو تسوي عليها هوك.
- **address** ثقة العنوان: `VERIFIED` ثم `LIKELY` ثم `WEAK` ثم `UNKNOWN`. التفاصيل في [docs/addresses.md](docs/addresses.md).

## حساب العناوين

| الاسم | معناه | وين تستخدمه |
|---|---|---|
| **FO** | مكان البايت داخل الملف | HxD |
| **RVA** | بُعد العنوان عن بداية البرنامج في الذاكرة | واللعبة شغالة: `bio4.exe+RVA` |
| **VA** | `RVA + 0x400000` | IDA وGhidra |

**كل قسم له فرق خاص، والفرق يختلف بين النسختين.** شوف عنوانك في أي قسم، واستخدم معادلته.

### أقسام `bio4.exe` 1.0.6

| القسم | RVA يبدأ | FO يبدأ | FO ينتهي | المعادلة |
|---|---|---|---|---|
| `.text` | `0x1000` | `0x400` | `0x705400` | `FO = RVA - 0xC00` |
| `PSFD00` | `0x706000` | `0x705400` | `0x708A00` | `FO = RVA - 0xC00` |
| `.rdata` | `0x70A000` | `0x708A00` | `0x7F0A00` | `FO = RVA - 0x1600` |
| `.data` | `0x7F2000` | `0x7F0A00` | `0x846C00` | `FO = RVA - 0x1600` |
| `.idata` | `0x130C000` | `0x846C00` | `0x848C00` | `FO = RVA - 0xAC5400` |
| `.rsrc` | `0x130E000` | `0x848C00` | `0x84B400` | `FO = RVA - 0xAC5400` |
| `.reloc` | `0x1311000` | `0x84B400` | `0x8B2800` | `FO = RVA - 0xAC5C00` |

### أقسام `bio4.exe` 1.1.0

| القسم | RVA يبدأ | FO يبدأ | FO ينتهي | المعادلة |
|---|---|---|---|---|
| `.text` | `0x1000` | `0x400` | `0x706600` | `FO = RVA - 0xC00` |
| `PSFD00` | `0x708000` | `0x706600` | `0x709C00` | `FO = RVA - 0x1A00` |
| `.rdata` | `0x70C000` | `0x709C00` | `0x7F0600` | `FO = RVA - 0x2400` |
| `.data` | `0x7F3000` | `0x7F0600` | `0x849000` | `FO = RVA - 0x2A00` |
| `.idata` | `0x1310000` | `0x849000` | `0x84B000` | `FO = RVA - 0xAC7000` |
| `.rsrc` | `0x1312000` | `0x84B000` | `0x84D800` | `FO = RVA - 0xAC7000` |
| `.reloc` | `0x1315000` | `0x84D800` | `0x8B4E00` | `FO = RVA - 0xAC7800` |

وإذا معك مكان من HxD وتبي عنوان الذاكرة، اعكسها: `RVA = FO + الفرق`. وحدد القسم من أعمدة الـ FO.

**مثال:** ضرر الـ Red9 (السلاح رقم 3) على القانادو، وقيمته 150 في النسختين.

```
1.0.6   VA 0xBFF1C4   RVA 0x7FF1C4   .data   0x7FF1C4 - 0x1600 = FO 0x7FDBC4
1.1.0   VA 0xC001C4   RVA 0x8001C4   .data   0x8001C4 - 0x2A00 = FO 0x7FD7C4
```

- المعادلة `FO = RVA - 0xC00` للكود بس. على الجداول والمتغيرات تعطيك مكان غلط.
- آخر قسم `.data` موجود في الذاكرة فقط: أي متغير RVA حقه `0x848200` وفوق في 1.0.6، أو `0x84BA00` وفوق في 1.1.0، ما له FO وما تقدر تعدله في الملف.
- الأداة `python tools/addr.py` تسوي الحساب عنك. ولنسخة 1.1.0 أضف `--ver 1.1.0`.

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

### الأدوات

| الأداة | وش تسوي |
|---|---|
| `check_exe.py` | تقول لك وش نسخة الـ EXE حقك |
| `find.py` | تبحث في الدوال والمتغيرات والحقول والثوابت والـ flags والآيتمز والمابات، وتعرض الكود ومين يناديه |
| `addr.py` | تحوّل بين FO وRVA وVA، وتقول لك وش موجود هناك |
| `disasm.py` | تعرض تعليمات الدالة مع الأسماء |
| `caves.py` | تلقى مساحة فاضية وتجهز لك القفزة |
| `lfs.py` | تفك وتضغط ملفات `.lfs` |
| `rel.py` | تفك ملفات `.rel` |
| `ida_apply.py` | تسمّي الدوال والمتغيرات في IDA |
| `check_repo.py` | تتأكد أن المستودع سليم بعد أي تعديل |

بعدها اقرأ [دليل المودات](docs/modding.md): فيه أهم الدوال والجداول حسب الموضوع، مثل الضرر والأسعار والأعداء والآيتمز.

## الوثائق

الوثائق بالإنجليزي.

| الملف | الموضوع |
|---|---|
| [docs/overview.md](docs/overview.md) | كيف المحرك مرتب، ومن وين تبدأ القراءة |
| [docs/key-functions.md](docs/key-functions.md) | 455 دالة مهمة، وسطر يشرح وش تسوي كل وحدة |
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

## وش مدى الثقة فيه

| الشي | كيف انفحص | النتيجة |
|---|---|---|
| عناوين الدوال | مطابقة مع بايتات الـ EXE للنسختين | 18,625 `VERIFIED` و12 `LIKELY` في 1.0.6 |
| تنظيف `src/` | سكربت ثاني رجّع التغييرات وقارن كل دالة | 0 اختلاف |
| `clean/` | شغلناها مع كود اللعبة الأصلي في محاكي معالج | 0 اختلاف في 539,029 مقارنة على 1.0.6 و443,029 على 1.1.0 |
| أوفستات الـ structs | ترجمة بـ g++ على 32-bit | ناجحة |
| `lfs.py` | فكينا ناتجه بكود اللعبة نفسه في محاكي | 48 من 48 ملف |
| `rel.py` | على ملفات مصنوعة للفحص فقط | ما تجرب على ملفات اللعبة |
| `ida_apply.py` | على بديل يقلد IDA فقط | ما تجرب داخل IDA |

ما فيه شي هنا تجرب بالكامل داخل اللعبة، وبعض الأسماء تخمين. التفاصيل في [docs/method.md](docs/method.md) و[docs/status.md](docs/status.md).

## المزيد لصناع المودات

**[RE4UhdModdingHub](https://github.com/YEMENI-modder/RE4UhdModdingHub)** يجمع الشروحات والأدوات ومهارات Claude وأكثر من 170 كود جاهز لنسخة UHD في مكان واحد. استخدمه عشان تتعلم المودات وتحمّل الأدوات، واستخدم هذا المستودع عشان تعرف كيف تشتغل اللعبة من الداخل.

**[← افتح RE4UhdModdingHub](https://github.com/YEMENI-modder/RE4UhdModdingHub/blob/main/README.ar.md)**

## أسئلة

**أقدر أبني اللعبة من هنا؟** لا. مجلد `src/` للقراءة. اللي يترجم هو 52 دالة في `clean/` وملفات الهيدر بس.

**أي نسخة أستخدم؟** شوف نسختك بـ `tools/check_exe.py`. وكل دالة عنوانها مكتوب للنسختين.

**ليش العنوان ما يشتغل معي في Cheat Engine؟** لأن ويندوز ممكن يحمّل اللعبة في مكان ثاني. اكتب `bio4.exe+RVA` مو الـ VA.

**ليش باقي أسماء مثل `v4`؟** حوالي 32,500 متغير ما لها معنى واضح في الكود، فانتركت مثل ما هي.

**لقيت اسم أو عنوان غلط.** افتح [issue](https://github.com/YEMENI-modder/Re4Uhd/issues) واكتب الدالة والدليل. وطريقة التعديل والفحص في [docs/status.md](docs/status.md).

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
