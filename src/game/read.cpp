// game/read.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 27 | FO 0x002AC070 .. 0x006FD560

#include "bio4.h"

// ---- Globals used only by this file ----
EMD_READ_SET EmFileTbl[80] = // EXE VA 0x00C0DC50 (1.1.0: 0x00C11430) LIKELY
{
  { 6u, 0u, 0u, 0u },
  { 6u, 0u, 0u, 0u },
  { 121u, 122u, 0u, 1u },
  { 98u, 99u, 0u, 1u },
  { 73u, 74u, 0u, 1u },
  { 27u, 99u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 271u, 99u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 117u, 118u, 0u, 1u },
  { 93u, 94u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 30u, 31u, 0u, 1u },
  { 43u, 44u, 0u, 1u },
  { 56u, 79u, 262u, 1u },
  { 57u, 80u, 0u, 1u },
  { 46u, 47u, 264u, 1u },
  { 48u, 49u, 323u, 1u },
  { 50u, 51u, 0u, 1u },
  { 52u, 53u, 0u, 1u },
  { 54u, 55u, 0u, 1u },
  { 58u, 59u, 0u, 1u },
  { 60u, 61u, 0u, 1u },
  { 157u, 158u, 327u, 1u },
  { 170u, 171u, 331u, 1u },
  { 176u, 177u, 0u, 1u },
  { 4u, 5u, 0u, 1u },
  { 12u, 13u, 335u, 1u },
  { 14u, 15u, 0u, 1u },
  { 16u, 17u, 0u, 1u },
  { 18u, 19u, 0u, 1u },
  { 20u, 21u, 0u, 1u },
  { 22u, 23u, 0u, 1u },
  { 32u, 33u, 0u, 1u },
  { 37u, 38u, 0u, 1u },
  { 41u, 42u, 0u, 1u },
  { 62u, 63u, 0u, 1u },
  { 64u, 65u, 0u, 1u },
  { 67u, 68u, 0u, 1u },
  { 71u, 72u, 0u, 1u },
  { 75u, 76u, 0u, 1u },
  { 83u, 84u, 0u, 1u },
  { 85u, 86u, 0u, 1u },
  { 87u, 88u, 0u, 1u },
  { 166u, 167u, 0u, 1u },
  { 150u, 151u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 100u, 101u, 0u, 1u },
  { 123u, 124u, 0u, 1u },
  { 163u, 164u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 153u, 154u, 0u, 1u },
  { 130u, 131u, 0u, 1u },
  { 184u, 185u, 0u, 1u },
  { 127u, 128u, 0u, 1u },
  { 140u, 141u, 0u, 1u },
  { 155u, 156u, 0u, 1u },
  { 182u, 183u, 0u, 1u },
  { 270u, 265u, 0u, 1u },
  { 273u, 274u, 0u, 1u },
  { 275u, 276u, 0u, 1u },
  { 289u, 290u, 0u, 1u },
  { 291u, 292u, 0u, 1u },
  { 293u, 294u, 0u, 1u },
  { 295u, 296u, 0u, 1u },
  { 297u, 298u, 0u, 1u },
  { 299u, 300u, 0u, 1u },
  { 301u, 302u, 0u, 1u },
  { 303u, 304u, 0u, 1u },
  { 305u, 306u, 0u, 1u },
  { 307u, 308u, 0u, 1u },
  { 309u, 310u, 0u, 1u },
  { 311u, 312u, 0u, 1u },
  { 313u, 314u, 0u, 1u },
  { 315u, 316u, 0u, 1u }
};
EMD_READ_SET EmFileTbl_Ada[80] = // EXE VA 0x00C0DED0 (1.1.0: 0x00C116B0) LIKELY
{
  { 6u, 0u, 0u, 0u },
  { 6u, 0u, 0u, 0u },
  { 318u, 319u, 0u, 1u },
  { 98u, 99u, 0u, 1u },
  { 73u, 74u, 0u, 1u },
  { 27u, 99u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 271u, 99u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 117u, 118u, 0u, 1u },
  { 93u, 94u, 0u, 1u },
  { 278u, 25u, 0u, 1u },
  { 279u, 31u, 0u, 1u },
  { 280u, 44u, 0u, 1u },
  { 281u, 79u, 339u, 1u },
  { 282u, 80u, 0u, 1u },
  { 283u, 47u, 340u, 1u },
  { 228u, 49u, 324u, 1u },
  { 284u, 51u, 0u, 1u },
  { 52u, 53u, 0u, 1u },
  { 285u, 55u, 0u, 1u },
  { 286u, 59u, 0u, 1u },
  { 287u, 61u, 0u, 1u },
  { 229u, 158u, 328u, 1u },
  { 230u, 171u, 332u, 1u },
  { 288u, 177u, 0u, 1u },
  { 231u, 5u, 0u, 1u },
  { 232u, 13u, 336u, 1u },
  { 14u, 15u, 0u, 1u },
  { 16u, 17u, 0u, 1u },
  { 18u, 19u, 0u, 1u },
  { 20u, 21u, 0u, 1u },
  { 22u, 23u, 0u, 1u },
  { 32u, 33u, 0u, 1u },
  { 37u, 38u, 0u, 1u },
  { 41u, 42u, 0u, 1u },
  { 62u, 63u, 0u, 1u },
  { 64u, 65u, 0u, 1u },
  { 263u, 68u, 0u, 1u },
  { 71u, 72u, 0u, 1u },
  { 75u, 76u, 0u, 1u },
  { 83u, 84u, 0u, 1u },
  { 85u, 86u, 0u, 1u },
  { 87u, 88u, 0u, 1u },
  { 166u, 167u, 0u, 1u },
  { 150u, 151u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 100u, 101u, 0u, 1u },
  { 123u, 124u, 0u, 1u },
  { 163u, 164u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 153u, 154u, 0u, 1u },
  { 130u, 131u, 0u, 1u },
  { 184u, 185u, 0u, 1u },
  { 127u, 128u, 0u, 1u },
  { 140u, 141u, 0u, 1u },
  { 155u, 156u, 0u, 1u },
  { 182u, 183u, 0u, 1u },
  { 270u, 265u, 0u, 1u },
  { 273u, 274u, 0u, 1u },
  { 275u, 276u, 0u, 1u },
  { 289u, 290u, 0u, 1u },
  { 291u, 292u, 0u, 1u },
  { 293u, 294u, 0u, 1u },
  { 295u, 296u, 0u, 1u },
  { 297u, 298u, 0u, 1u },
  { 299u, 300u, 0u, 1u },
  { 301u, 302u, 0u, 1u },
  { 303u, 304u, 0u, 1u },
  { 305u, 306u, 0u, 1u },
  { 307u, 308u, 0u, 1u },
  { 309u, 310u, 0u, 1u },
  { 311u, 312u, 0u, 1u },
  { 313u, 314u, 0u, 1u },
  { 315u, 316u, 0u, 1u }
};
EMD_READ_SET EmFileTbl_Wesker[80] = // EXE VA 0x00C0E150 (1.1.0: 0x00C11930) LIKELY
{
  { 6u, 0u, 0u, 0u },
  { 6u, 0u, 0u, 0u },
  { 121u, 122u, 0u, 1u },
  { 98u, 99u, 0u, 1u },
  { 73u, 74u, 0u, 1u },
  { 27u, 99u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 271u, 99u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 117u, 118u, 0u, 1u },
  { 93u, 94u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 30u, 31u, 0u, 1u },
  { 43u, 44u, 0u, 1u },
  { 56u, 79u, 262u, 1u },
  { 57u, 80u, 0u, 1u },
  { 46u, 47u, 264u, 1u },
  { 233u, 49u, 325u, 1u },
  { 50u, 51u, 0u, 1u },
  { 52u, 53u, 0u, 1u },
  { 54u, 55u, 0u, 1u },
  { 58u, 59u, 0u, 1u },
  { 60u, 61u, 0u, 1u },
  { 234u, 158u, 329u, 1u },
  { 235u, 171u, 333u, 1u },
  { 176u, 177u, 0u, 1u },
  { 236u, 5u, 0u, 1u },
  { 237u, 13u, 337u, 1u },
  { 14u, 15u, 0u, 1u },
  { 16u, 17u, 0u, 1u },
  { 18u, 19u, 0u, 1u },
  { 20u, 21u, 0u, 1u },
  { 22u, 23u, 0u, 1u },
  { 32u, 33u, 0u, 1u },
  { 37u, 38u, 0u, 1u },
  { 41u, 42u, 0u, 1u },
  { 62u, 63u, 0u, 1u },
  { 64u, 65u, 0u, 1u },
  { 67u, 68u, 0u, 1u },
  { 71u, 72u, 0u, 1u },
  { 75u, 76u, 0u, 1u },
  { 83u, 84u, 0u, 1u },
  { 85u, 86u, 0u, 1u },
  { 87u, 88u, 0u, 1u },
  { 166u, 167u, 0u, 1u },
  { 150u, 151u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 100u, 101u, 0u, 1u },
  { 123u, 124u, 0u, 1u },
  { 163u, 164u, 0u, 1u },
  { 24u, 25u, 0u, 1u },
  { 153u, 154u, 0u, 1u },
  { 130u, 131u, 0u, 1u },
  { 184u, 185u, 0u, 1u },
  { 127u, 128u, 0u, 1u },
  { 140u, 141u, 0u, 1u },
  { 155u, 156u, 0u, 1u },
  { 182u, 183u, 0u, 1u },
  { 270u, 265u, 0u, 1u },
  { 273u, 274u, 0u, 1u },
  { 275u, 276u, 0u, 1u },
  { 289u, 290u, 0u, 1u },
  { 291u, 292u, 0u, 1u },
  { 293u, 294u, 0u, 1u },
  { 295u, 296u, 0u, 1u },
  { 297u, 298u, 0u, 1u },
  { 299u, 300u, 0u, 1u },
  { 301u, 302u, 0u, 1u },
  { 303u, 304u, 0u, 1u },
  { 305u, 306u, 0u, 1u },
  { 307u, 308u, 0u, 1u },
  { 309u, 310u, 0u, 1u },
  { 311u, 312u, 0u, 1u },
  { 313u, 314u, 0u, 1u },
  { 315u, 316u, 0u, 1u }
};
EMD_READ_SET EmFileTbl_Klauser = { 6u, 0u, 0u, 0u }; // EXE VA 0x00C0E3D0 (1.1.0: 0x00C11BB0) LIKELY
WEPD_READ_SET wep_data_leon[49] = // EXE VA 0x00C0E650 (1.1.0: 0x00C11E30) LIKELY
{
  { 161u, 162u, 0u, 0u },
  { 7u, 8u, 0u, 0u },
  { 9u, 10u, 0u, 0u },
  { 129u, 10u, 0u, 0u },
  { 138u, 139u, 0u, 0u },
  { 134u, 135u, 0u, 0u },
  { 136u, 137u, 0u, 0u },
  { 69u, 70u, 0u, 0u },
  { 142u, 143u, 0u, 0u },
  { 125u, 126u, 0u, 0u },
  { 111u, 112u, 0u, 0u },
  { 109u, 110u, 0u, 0u },
  { 113u, 114u, 0u, 0u },
  { 115u, 116u, 0u, 0u },
  { 35u, 36u, 0u, 0u },
  { 132u, 133u, 0u, 0u },
  { 119u, 120u, 0u, 0u },
  { 144u, 145u, 0u, 0u },
  { 172u, 10u, 0u, 0u },
  { 102u, 103u, 0u, 0u },
  { 173u, 110u, 0u, 0u },
  { 244u, 126u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 245u, 126u, 0u, 0u },
  { 248u, 36u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 251u, 116u, 0u, 0u },
  { 246u, 112u, 0u, 0u },
  { 247u, 112u, 0u, 0u },
  { 174u, 175u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 322u, 114u, 0u, 0u },
  { 268u, 269u, 0u, 0u },
  { 277u, 269u, 0u, 0u },
  { 0u, 0u, 0u, 0u }
};
WEPD_READ_SET wep_data_ada[49] = // EXE VA 0x00C0E7D8 (1.1.0: 0x00C11FB8) LIKELY
{
  { 204u, 205u, 0u, 0u },
  { 212u, 213u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 320u, 321u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 255u, 256u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 216u, 217u, 0u, 0u },
  { 214u, 215u, 0u, 0u },
  { 257u, 258u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 178u, 179u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 259u, 260u, 0u, 0u }
};
WEPD_READ_SET wep_data_hunk[49] = // EXE VA 0x00C0E960 (1.1.0: 0x00C12140) LIKELY
{
  { 206u, 207u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 218u, 219u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 220u, 221u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u }
};
WEPD_READ_SET wep_data_wesker[49] = // EXE VA 0x00C0EAE8 (1.1.0: 0x00C122C8) LIKELY
{
  { 210u, 211u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 224u, 225u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 249u, 250u, 0u, 0u },
  { 252u, 253u, 0u, 0u },
  { 226u, 227u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 218u, 219u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 220u, 221u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u }
};
WEPD_READ_SET wep_data_klauser[49] = // EXE VA 0x00C0EC70 (1.1.0: 0x00C12450) LIKELY
{
  { 208u, 209u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 222u, 223u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 195u, 196u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u },
  { 0u, 0u, 0u, 0u }
};
float flt_8125DC = 1.5707964; // weak | EXE VA 0x00C0EDFC (1.1.0: 0x00C125DC) VERIFIED
char *off_812988[10] = { "jpn", "eng", "eng", "ger", "fra", "esp", "cht", "chs", "ita", "eng" }; // weak | EXE VA 0x00C0F1A8 (1.1.0: 0x00C12988) VERIFIED
int dword_8129C4 = -1; // idb | EXE VA 0x00C0F1E4 (1.1.0: 0x00C129C4) VERIFIED
int dword_8129C8 = -1; // idb | EXE VA 0x00C0F1E8 (1.1.0: 0x00C129C8) VERIFIED
uint32_t in_data_addr; // idb | EXE VA 0x00C63764 (1.1.0: 0x00C66FE4) LIKELY
uint8_t oldWepId; // EXE VA 0x00C63768 (1.1.0: 0x00C66FE8) LIKELY
void *p_pRoom_mem_maybe; // idb | EXE VA 0x00C6376C (1.1.0: 0x00C66FEC) LIKELY
float flt_866FF4; // weak | EXE VA 0x00C63774 (1.1.0: 0x00C66FF4) VERIFIED
MODULE_DAT WepReadModule; // EXE VA 0x00C63780 (1.1.0: 0x00C67000) LIKELY
MODULE_DAT EmReadModule[4]; // EXE VA 0x00C63820 (1.1.0: 0x00C670A0) WEAK
MODULE_DAT PlReadModule; // EXE VA 0x00C63A80 (1.1.0: 0x00C67300) LIKELY

//======================================================================
// CoreDataRead
// FO: 0x002AC070 | RVA: 0x002ACC70 | VA: 0x006ACC70 | address: VERIFIED
// 1.1.0 FO: 0x002AC600 | RVA: 0x002AD200 | VA: 0x006AD200 | code: same
// called by: Title_task
//======================================================================
void __cdecl CoreDataRead()
{
  int v0; // eax
  DVD_READINFO pInfo; // [esp+0h] [ebp-20Ch] BYREF

  pG->pCore_48 = (uint32_t *)CORE_ADDR;
  v0 = DvdRead(3u, CORE_ADDR, 0, 0, 0, 0x8001u);
  cDvd::ReadCheck_0(&Dvd, v0, &pInfo);
  __GXLoadImagePack(0x7000000, 0);
  SpecularInit(
    (TEXPalette *)((char *)pG->pCore_48 + pG->pCore_48[4]),
    (TEXPalette *)((char *)pG->pCore_48 + pG->pCore_48[0x11]),
    (TEXPalette *)((char *)pG->pCore_48 + pG->pCore_48[0x12]),
    (TEXPalette *)((char *)pG->pCore_48 + pG->pCore_48[0x13]));
  GlobalIlmTexInit((TEXPalette *)((char *)pG->pCore_48 + pG->pCore_48[0x10]));
}

//======================================================================
// OptionDataRead
// FO: 0x002AC150 | RVA: 0x002ACD50 | VA: 0x006ACD50 | address: VERIFIED
// 1.1.0 FO: 0x002AC6E0 | RVA: 0x002AD2E0 | VA: 0x006AD2E0 | code: changed
// called by: titleWait
//======================================================================
void __cdecl OptionDataRead()
{
  int v0; // eax
  DVD_READINFO pInfo; // [esp+0h] [ebp-30Ch] BYREF
  char Buffer[5]; // [esp+208h] [ebp-104h] BYREF
  char v3; // [esp+20Dh] [ebp-FFh]

  _snprintf(Buffer, 0x100u, "SS/%3s/option.dat", off_812988[pSys->language_8]);
  pG->pOption_4C = (uint32_t *)OPTION_ADDR;
  v0 = DvdReadN(Buffer, OPTION_ADDR, 0, 0, 0, 0x11u);
  cDvd::ReadCheck_0(&Dvd, v0, &pInfo);
  switch ( Buffer[4] )
  {
    case 'e':
      __GXLoadImagePack(0x34000003, 0);
      break;
    case 'h':
      if ( v3 == 0x74 )
      {
        __GXLoadImagePack(0x34000006, 0);
      }
      else if ( v3 == 0x73 )
      {
        __GXLoadImagePack(0x34000009, 0);
      }
      break;
    case 'n':
      __GXLoadImagePack(0x34000001, 0);
      break;
    case 'p':
      __GXLoadImagePack(0x34000000, 0);
      break;
    case 'r':
      __GXLoadImagePack(0x34000002, 0);
      break;
    case 's':
      __GXLoadImagePack(0x34000005, 0);
      break;
    case 't':
      __GXLoadImagePack(0x34000004, 0);
      break;
    default:
      break;
  }
  InitializeLanguageTextures();
}
// 812988: using guessed type char *off_812988[10];

//======================================================================
// checkAshleyId
// FO: 0x002AC2D0 | RVA: 0x002ACED0 | VA: 0x006ACED0 | address: VERIFIED
// 1.1.0 FO: 0x002AC880 | RVA: 0x002AD480 | VA: 0x006AD480 | code: same
// called by: nobody found
//======================================================================
uint8_t __usercall checkAshleyId@<al>(uint8_t id@<al>)
{
  uint8_t subCostume_4FCB; // al

  if ( id == 3 || id == 5 || id == 0xC )
  {
    subCostume_4FCB = pG->subCostume_4FCB;
    if ( subCostume_4FCB )
      id = subCostume_4FCB != 2 ? 5 : 0xC;
    else
      id = 3;
    if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
      return 3;
  }
  return id;
}

//======================================================================
// SearchEmModule
// FO: 0x002AC320 | RVA: 0x002ACF20 | VA: 0x006ACF20 | address: VERIFIED
// 1.1.0 FO: 0x002AC8D0 | RVA: 0x002AD4D0 | VA: 0x006AD4D0 | code: same
// called by: EmReadSearch, EspEmDataSwapPop, EventMgr::EvtFree, EventMgr::EvtReadSub, EventMgr::EvtReadSubEx, R100Init, R117Init, R122Init (+52 more)
//======================================================================
MODULE_DAT *__cdecl SearchEmModule(uint8_t id)
{
  uint8_t v1; // cl
  uint8_t subCostume_4FCB; // al
  int v3; // eax
  __int16 v4; // dx
  unsigned int v5; // ecx

  v1 = id;
  if ( id == 3 || id == 5 || id == 0xC )
  {
    subCostume_4FCB = pG->subCostume_4FCB;
    if ( subCostume_4FCB )
      v1 = subCostume_4FCB != 2 ? 5 : 0xC;
    else
      v1 = 3;
    if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
      v1 = 3;
  }
  v3 = 0;
  v4 = v1;
  v5 = 0;
  while ( EmReadModule[v5].id_80 != v4 )
  {
    ++v5;
    ++v3;
    if ( v5 >= 4 )
      return 0;
  }
  return &EmReadModule[v3];
}

//======================================================================
// pullEmModule
// FO: 0x002AC3C0 | RVA: 0x002ACFC0 | VA: 0x006ACFC0 | address: VERIFIED
// 1.1.0 FO: 0x002AC970 | RVA: 0x002AD570 | VA: 0x006AD570 | code: same
// called by: nobody found
//======================================================================
MODULE_DAT *__cdecl pullEmModule()
{
  int v0; // eax
  uint32_t **p_pData_84; // ecx

  v0 = 0;
  p_pData_84 = &EmReadModule[0].pData_84;
  while ( *p_pData_84 )
  {
    p_pData_84 += 0x26;
    ++v0;
    if ( (int)p_pData_84 >= (int)&PlReadModule.pData_84 )
      return 0;
  }
  return &EmReadModule[v0];
}

//======================================================================
// ClearOldWepId
// FO: 0x002AC400 | RVA: 0x002AD000 | VA: 0x006AD000 | address: VERIFIED
// 1.1.0 FO: 0x002AC9B0 | RVA: 0x002AD5B0 | VA: 0x006AD5B0 | code: same
// called by: cGameSave::load
//======================================================================
void ClearOldWepId()
{
  oldWepId = 0xFF;
}

//======================================================================
// ContinueWepData
// FO: 0x002AC410 | RVA: 0x002AD010 | VA: 0x006AD010 | address: VERIFIED
// 1.1.0 FO: 0x002AC9C0 | RVA: 0x002AD5C0 | VA: 0x006AD5C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl ContinueWepData(uint8_t current_pl_type)
{
  uint8_t weapon_no_old_4F80; // cl
  uint8_t weapon_no_4FC0; // bl

  if ( current_pl_type != 1 )
  {
    weapon_no_old_4F80 = pG->weapon_no_old_4F80;
    if ( pG->weapon_no_4FC0 != weapon_no_old_4F80 )
    {
      weapon_no_4FC0 = pG->weapon_no_4FC0;
      pG->weapon_no_4FC0 = weapon_no_old_4F80;
      cPlayer::weaponRelease(pPL);
      cPlayer::weaponLoad(pPL, weapon_no_4FC0, pG->weapon_type_4FC1);
      cPlayer::weaponInit(pPL);
    }
  }
}

//======================================================================
// GetDataExt
// FO: 0x002AC490 | RVA: 0x002AD090 | VA: 0x006AD090 | address: VERIFIED
// 1.1.0 FO: 0x002ACA40 | RVA: 0x002AD640 | VA: 0x006AD640 | code: same
// called by: EspEmDataSwapPop, FlrAtInit, ReadAreaData, SeAtInit, SndDoorSeLoad, SndRoomStartInit, cBlockUnit::checkBlockLoadToMram, cBlockUnit::moveBlockData (+1 more)
//======================================================================
uint8_t *__cdecl GetDataExt(uint32_t *pData, char *pName, uint32_t index)
{
  int v3; // esi
  int v4; // edx
  unsigned __int8 *v5; // eax
  int v6; // edi

  v3 = 0;
  v4 = 0;
  v5 = (unsigned __int8 *)&pData[*pData + 3];
  if ( !*pData )
    return 0;
  while ( 1 )
  {
    v6 = v5[4];
    v5 += 4;
    if ( v6 != *pName || v5[1] != pName[1] || v5[2] != pName[2] )
      goto LABEL_7;
    if ( v3 == index )
      return (uint8_t *)pData + pData[v4 + 4];
    ++v3;
LABEL_7:
    if ( ++v4 >= *pData )
      return 0;
  }
}

//======================================================================
// bitset_set_2AD150
// FO: 0x002AC520 | RVA: 0x002AD120 | VA: 0x006AD120 | address: VERIFIED
// 1.1.0 FO: 0x002ACAD0 | RVA: 0x002AD6D0 | VA: 0x006AD6D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_WORD *__thiscall bitset_set_2AD150(_WORD *this, unsigned int a2)
{
  _WORD *result; // eax

  result = this;
  if ( a2 < 0x10 )
    *this |= 1 << a2;
  return result;
}

//======================================================================
// bitset_clear_2AD180
// FO: 0x002AC550 | RVA: 0x002AD150 | VA: 0x006AD150 | address: VERIFIED
// 1.1.0 FO: 0x002ACB00 | RVA: 0x002AD700 | VA: 0x006AD700 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_WORD *__thiscall bitset_clear_2AD180(_WORD *this, unsigned int a2)
{
  _WORD *result; // eax

  result = this;
  if ( a2 < 0x10 )
    *this &= ~(1 << a2);
  return result;
}

//======================================================================
// bitset_test_2AD1B0
// FO: 0x002AC580 | RVA: 0x002AD180 | VA: 0x006AD180 | address: VERIFIED
// 1.1.0 FO: 0x002ACB30 | RVA: 0x002AD730 | VA: 0x006AD730 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall bitset_test_2AD1B0(unsigned __int16 *this, unsigned int a2)
{
  if ( a2 < 0x10 )
    return *this & (1 << a2);
  else
    return 0;
}

//======================================================================
// clear1Fields_2AD1E0
// FO: 0x002AC5B0 | RVA: 0x002AD1B0 | VA: 0x006AD1B0 | address: VERIFIED
// 1.1.0 FO: 0x002ACB60 | RVA: 0x002AD760 | VA: 0x006AD760 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall clear1Fields_2AD1E0(_WORD *this)
{
  int result; // eax

  result = 0;
  *this = 0;
  return result;
}

//======================================================================
// ReadAreaData
// FO: 0x002AC5C0 | RVA: 0x002AD1C0 | VA: 0x006AD1C0 | address: VERIFIED
// 1.1.0 FO: 0x002ACB70 | RVA: 0x002AD770 | VA: 0x006AD770 | code: same
// called by: gameRoomInit
//======================================================================
void __cdecl ReadAreaData()
{
  char *GameFolder; // eax
  unsigned int v1; // kr00_4
  unsigned int i; // ecx
  DWORD FileSize_maybe; // edi
  void *v4; // eax
  void *v5; // esi
  int v6; // esi
  GLOBAL_WK *v7; // esi
  GLOBAL_WK *v8; // esi
  GLOBAL_WK *v9; // esi
  GLOBAL_WK *v10; // esi
  char Buffer[256]; // [esp+4h] [ebp-204h] BYREF
  char v12[256]; // [esp+104h] [ebp-104h] BYREF

  _snprintf(Buffer, 0x100u, "st%x/r%03x.das", HIBYTE(pG->curRoomId_4FAC), pG->curRoomId_4FAC);
  if ( (pG->Flags_SYSTEM_0_54 & SYS_DATA_READ) != 0 )
  {
    pG->Flags_SYSTEM_0_54 &= ~SYS_DATA_READ;
  }
  else
  {
    GameFolder = GetGameFolder();
    _snprintf(v12, 0x100u, "%s\\%s", GameFolder, Buffer);
    v1 = strlen(v12);
    for ( i = 0; i < v1; ++i )
    {
      if ( v12[i] == 0x2F )
        v12[i] = 0x5C;
    }
    FileSize_maybe = 0;
    v4 = (void *)rdOpenFile(v12, 0x80000000, 0, 0, 3u, 1u, 0);
    v5 = v4;
    if ( v4 == (void *)0xFFFFFFFF )
    {
      OSReport("[lfs] ERROR. file not found. %s\n", v12);
      StartErrorHandling();
    }
    else
    {
      FileSize_maybe = rdGetFileSize_maybe(v4, 0);
      File_Handle_Close_Manager(v5);
    }
    if ( p_pRoom_mem_maybe )
      LFS_memFree(p_pRoom_mem_maybe);
    pG->pRoom_40 = (uint32_t *)LFS_memAlloc(FileSize_maybe, 0x80u);
    p_pRoom_mem_maybe = pG->pRoom_40;
    v6 = DvdReadN(Buffer, (uint32_t)pG->pRoom_40, 0, 0, 0, 0x8100u);
    while ( cDvd::ReadCheck(&Dvd, v6, 0, 0, &in_data_addr) != 1 )
      TaskSleep(1u);
    GXCommandQueue_SetParameter(0x44u);
    __GXLoadImagePack_0(pG->curRoomId_4FAC | 0x44000000, 0);
    while ( !FindImageInPack(pG->curRoomId_4FAC | 0x44000000) )
      TaskSleep(1u);
  }
  v7 = pG;
  v7->Rtp_4F2C = (RTP *)GetDataExt(pG->pRoom_40, "RTP", 0);
  v8 = pG;
  v8->RoomMes_4F20 = (uint32_t *)GetDataExt(pG->pRoom_40, "MDT", 0);
  v9 = pG;
  v9->pOsd_4F34 = (uint32_t *)GetDataExt(pG->pRoom_40, "OSD", 0);
  v10 = pG;
  v10->pEmi_4F30 = (EMINFO_DATA *)GetDataExt(pG->pRoom_40, "EMI", 0);
}
// 821F: using guessed type int j_j_j_StartErrorHandling(void);

//======================================================================
// InitModule
// FO: 0x002AC8F0 | RVA: 0x002AD4F0 | VA: 0x006AD4F0 | address: VERIFIED
// 1.1.0 FO: 0x002ACEA0 | RVA: 0x002ADAA0 | VA: 0x006ADAA0 | code: same
// called by: ReadPlayerData, ReadWepData, ReleasePlData, ReleaseWepData, r101_Event30, r11c_EventBesiegedStart, r126_Event30, r127_Event30_mb (+2 more)
//======================================================================
void __cdecl InitModule(MODULE_DAT *pModule)
{
  uint16_t ctrl_flag_82; // cx
  uint32_t *pData_84; // [esp-4h] [ebp-8h]

  if ( pModule->pDll_88 && (pModule->ctrl_flag_82 & 2) != 0 )
    DLL_Unlink(pModule->pDll_88);
  if ( pModule->pData_84 )
  {
    ctrl_flag_82 = pModule->ctrl_flag_82;
    if ( (ctrl_flag_82 & 4) != 0 )
    {
      pData_84 = pModule->pData_84;
      if ( (ctrl_flag_82 & 8) != 0 )
        Debug_free(pData_84);
      else
        Mem_free(pData_84);
    }
  }
  if ( pModule->pDll_88 && (pModule->ctrl_flag_82 & 1) != 0 )
    Mem_free(pModule->pDll_88);
  bzero(pModule, 0x98u);
}

//======================================================================
// readEmData
// FO: 0x002AC990 | RVA: 0x002AD590 | VA: 0x006AD590 | address: VERIFIED
// 1.1.0 FO: 0x002ACF40 | RVA: 0x002ADB40 | VA: 0x006ADB40 | code: changed
// called by: readEm
//======================================================================
bool __usercall readEmData@<al>(MODULE_DAT *pModule, uint32_t id@<ecx>, void *data_addr, uint32_t malloc_size)
{
  int curPlType_4FC8; // eax
  uint32_t *v5; // ebx
  EMD_READ_SET *v6; // eax
  int Dat; // eax
  char *path; // edi
  int v10; // esi
  int v11; // eax
  int v12; // edi
  int v13; // eax
  EMD_READ_SET *v14; // edi
  uint32_t v15; // ecx
  MODULE_DAT *v16; // edi
  uint32_t *v17; // eax
  uint32_t *v18; // edi
  MODULE_DAT *v19; // eax
  int Rel; // eax
  char *v21; // eax
  int v22; // eax
  int v23; // esi
  int v24; // eax
  OSModuleHeader *v25; // ecx
  uint32_t v26; // eax
  uint32_t v27; // edx
  uint32_t size; // [esp+4h] [ebp-22Ch] BYREF
  uint32_t v29; // [esp+8h] [ebp-228h]
  void *v30; // [esp+Ch] [ebp-224h]
  uint32_t mram_size; // [esp+10h] [ebp-220h] BYREF
  MODULE_DAT *v32; // [esp+14h] [ebp-21Ch]
  uint32_t addr; // [esp+18h] [ebp-218h] BYREF
  uint32_t v34; // [esp+1Ch] [ebp-214h]
  EMD_READ_SET *v35; // [esp+20h] [ebp-210h]
  DVD_READINFO pAddr; // [esp+24h] [ebp-20Ch] BYREF

  v32 = pModule;
  addr = 0;
  mram_size = 0;
  curPlType_4FC8 = pG->curPlType_4FC8;
  v5 = (uint32_t *)data_addr;
  v29 = id;
  v30 = data_addr;
  switch ( curPlType_4FC8 )
  {
    case 2:
      v6 = &EmFileTbl_Ada[id];
      goto LABEL_6;
    case 3:
    case 5:
      v35 = &EmFileTbl_Wesker[id];
      break;
    case 4:
      v35 = &EmFileTbl_Klauser + id;
      break;
    default:
      v6 = &EmFileTbl[id];
LABEL_6:
      v35 = v6;
      break;
  }
  Dat = v35->Dat;
  if ( !(_WORD)Dat )
    return 0;
  path = (char *)FileTbl[Dat].path;
  if ( cDvd::FileExistCheck(&Dvd, path, &size) < 0 )
    return 0;
  v10 = (unsigned __int8)((pG->Rno0_20 != 2) - 1) + 1;
  if ( data_addr )
    v11 = DvdReadN(path, (uint32_t)data_addr, 0, 0, 0, v10 | 0x8000);
  else
    v11 = DvdReadN(path, 0, 0, 0, 0, v10 | 0x8004);
  v12 = v11;
  v13 = cDvd::ReadCheck_0(&Dvd, v11, &pAddr);
  if ( v13 != 1 )
  {
    while ( v13 >= 0 )
    {
      if ( cSceSys::checkCTaskRange(&SceSys) )
      {
        SceSys.m_init_loop_flag_6F = 1;
        SceSleep(1u);
        SceSys.m_init_loop_flag_6F = 0;
      }
      else
      {
        TaskSleep(1u);
      }
      v13 = cDvd::ReadCheck_0(&Dvd, v12, &pAddr);
      if ( v13 == 1 )
        goto LABEL_20;
    }
    return 0;
  }
LABEL_20:
  if ( v10 == 0x100 )
  {
    v14 = v35;
    __GXLoadImagePack_0_Checked(v35->Dat, 1);
    while ( !Texture_Management_551FE0(v14->Dat) )
    {
      if ( cSceSys::checkCTaskRange(&SceSys) )
      {
        SceSys.m_init_loop_flag_6F = 1;
        SceSleep(1u);
        SceSys.m_init_loop_flag_6F = 0;
      }
      else
      {
        TaskSleep(1u);
      }
    }
  }
  else
  {
    __GXLoadImagePack_Checked(v35->Dat, 1);
  }
  v15 = pAddr.read_size[0][0];
  size = pAddr.read_size[0][0];
  if ( data_addr )
  {
    v19 = v32;
    v32->ctrl_flag_82 &= ~4u;
    v34 = v15;
    v16 = v19;
  }
  else
  {
    v16 = v32;
    v17 = (uint32_t *)pAddr.start_addr[0][0];
    v32->ctrl_flag_82 |= 4u;
    v5 = v17;
    if ( v15 >= malloc_size )
    {
      v34 = v15;
    }
    else
    {
      v34 = malloc_size;
      v18 = v17;
      Mem_free(v17);
      v5 = (uint32_t *)mem_alloc(malloc_size, 0, 0, 1, 0xDu);
      if ( v5 != v18 )
        return 0;
      v16 = v32;
    }
  }
  Rel = v35->Rel;
  if ( (_WORD)Rel )
  {
    v21 = (char *)FileTbl[Rel].path;
    if ( v30 )
    {
      addr = (uint32_t)v5 + v34;
      v22 = DvdReadN(v21, (uint32_t)v5 + v34, 0, 0, 0, v10 | 0x10);
    }
    else
    {
      v22 = DvdReadN(v21, 0, 0, 0, 0, v10 | 4);
    }
    v23 = v22;
    v24 = cDvd::ReadCheck(&Dvd, v22, &mram_size, 0, &addr);
    if ( v24 != 1 )
    {
      while ( v24 >= 0 )
      {
        if ( cSceSys::checkCTaskRange(&SceSys) )
        {
          SceSys.m_init_loop_flag_6F = 1;
          SceSleep(1u);
          SceSys.m_init_loop_flag_6F = 0;
        }
        else
        {
          TaskSleep(1u);
        }
        v24 = cDvd::ReadCheck(&Dvd, v23, &mram_size, 0, &addr);
        if ( v24 == 1 )
          goto LABEL_45;
      }
      return 0;
    }
LABEL_45:
    if ( v30 )
      v16->ctrl_flag_82 &= ~1u;
    else
      v16->ctrl_flag_82 |= 1u;
  }
  v25 = (OSModuleHeader *)addr;
  v26 = v34;
  v16->id_80 = v29;
  v27 = mram_size;
  v16->pDll_88 = v25;
  v16->pData_84 = v5;
  v16->DataSize_8C = v26;
  v16->DllSize_90 = v27;
  return 1;
}

//======================================================================
// setEmModule
// FO: 0x002ACE90 | RVA: 0x002ADA90 | VA: 0x006ADA90 | address: VERIFIED
// 1.1.0 FO: 0x002AD440 | RVA: 0x002AE040 | VA: 0x006AE040 | code: same
// called by: readEm
//======================================================================
void __usercall setEmModule(MODULE_DAT *pModule@<esi>, uint32_t id@<ecx>)
{
  EMD_READ_SET *v2; // ecx
  OSModuleHeader *pDll_88; // eax

  switch ( pG->curPlType_4FC8 )
  {
    case PlayerType_Ada:
      v2 = &EmFileTbl_Ada[id];
      break;
    case PlayerType_Hunk:
    case PlayerType_Wesker:
      v2 = &EmFileTbl_Wesker[id];
      break;
    case PlayerType_Krauser:
      v2 = &EmFileTbl_Klauser + id;
      break;
    default:
      v2 = &EmFileTbl[id];
      break;
  }
  pDll_88 = pModule->pDll_88;
  if ( pDll_88 )
  {
    if ( (pModule->ctrl_flag_82 & 2) == 0 )
    {
      DLL_Link(pDll_88, pDll_88->bssSize_20 != 0 ? (uint32_t *)pModule : 0, 0, v2->Rel);
      pModule->ctrl_flag_82 |= 2u;
    }
    pModule->pDll_88->prolog_34();
    pModule->EmInitFunc_94 = EmInitFunc;
  }
  else
  {
    pModule->pDll_88 = 0;
    pModule->ctrl_flag_82 &= ~2u;
    pModule->EmInitFunc_94 = 0;
  }
}

//======================================================================
// EmReadInit
// FO: 0x002ACF80 | RVA: 0x002ADB80 | VA: 0x006ADB80 | address: VERIFIED
// 1.1.0 FO: 0x002AD530 | RVA: 0x002AE130 | VA: 0x006AE130 | code: same
// called by: gameDoordemo, r106_Event, r128_Event_mb, r200_execEvent00, systemSoftReset
//======================================================================
void __cdecl EmReadInit()
{
  uint16_t *p_ctrl_flag_82; // esi
  void *v1; // [esp-4h] [ebp-8h]

  GX_Queue_Two_Byte_Command(0, 2u);
  GX_Queue_Command_558F30(1, 2, 1);
  p_ctrl_flag_82 = &EmReadModule[0].ctrl_flag_82;
  do
  {
    if ( *(_DWORD *)(p_ctrl_flag_82 + 3) && (*(_BYTE *)p_ctrl_flag_82 & 2) != 0 )
      DLL_Unlink(*(OSModuleHeader **)(p_ctrl_flag_82 + 3));
    if ( *(_DWORD *)(p_ctrl_flag_82 + 1) && (*p_ctrl_flag_82 & 4) != 0 )
    {
      v1 = *(void **)(p_ctrl_flag_82 + 1);
      if ( (*p_ctrl_flag_82 & 8) != 0 )
        Debug_free(v1);
      else
        Mem_free(v1);
    }
    if ( *(_DWORD *)(p_ctrl_flag_82 + 3) )
    {
      if ( (*(_BYTE *)p_ctrl_flag_82 & 1) != 0 )
        Mem_free(*(void **)(p_ctrl_flag_82 + 3));
    }
    bzero(p_ctrl_flag_82 + 0xFFFFFFBF, 0x98u);
    p_ctrl_flag_82 += 0x4C;
  }
  while ( (int)p_ctrl_flag_82 < (int)&PlReadModule.ctrl_flag_82 );
}

//======================================================================
// ReleasePlData
// FO: 0x002AD040 | RVA: 0x002ADC40 | VA: 0x006ADC40 | address: VERIFIED
// 1.1.0 FO: 0x002AD5F0 | RVA: 0x002AE1F0 | VA: 0x006AE1F0 | code: same
// called by: systemSoftReset
//======================================================================
void __cdecl ReleasePlData()
{
  if ( PlReadModule.pData_84 )
  {
    InitModule(&PlReadModule);
    PlReadModule.pData_84 = 0;
  }
}

//======================================================================
// ReleaseWepData
// FO: 0x002AD070 | RVA: 0x002ADC70 | VA: 0x006ADC70 | address: VERIFIED
// 1.1.0 FO: 0x002AD620 | RVA: 0x002AE220 | VA: 0x006AE220 | code: same
// called by: PlSelect, PlayerInit, cPlAshley::cPlAshley, systemSoftReset
//======================================================================
void __cdecl ReleaseWepData()
{
  if ( pG->weapon_no_old_4F80 != 0xFF )
  {
    GXCommandQueue_SetParameter(2u);
    InitModule(&WepReadModule);
    pG->weapon_no_old_4F80 = 0xFF;
    oldWepId = 0xFF;
  }
}

//======================================================================
// ReadWepData
// FO: 0x002AD0C0 | RVA: 0x002ADCC0 | VA: 0x006ADCC0 | address: VERIFIED
// 1.1.0 FO: 0x002AD670 | RVA: 0x002AE270 | VA: 0x006AE270 | code: changed
// called by: cPlayer::weaponLoad
//======================================================================
void __cdecl ReadWepData(uint32_t id, uint32_t type)
{
  GLOBAL_WK *v2; // ecx
  int curPlType_4FC8; // eax
  uint32_t v4; // ebx
  uint32_t v5; // esi
  WEPD_READ_SET *v6; // edi
  bool v7; // zf
  int v8; // esi
  OSModuleHeader *v9; // esi
  bool v10; // cf
  int Rel; // [esp-4h] [ebp-22Ch]
  uint32_t v12; // [esp+Ch] [ebp-21Ch]
  uint32_t mram_size; // [esp+10h] [ebp-218h] BYREF
  uint32_t *v14; // [esp+14h] [ebp-214h]
  int ida; // [esp+18h] [ebp-210h]
  DVD_READINFO pInfo; // [esp+1Ch] [ebp-20Ch] BYREF

  v2 = pG;
  curPlType_4FC8 = pG->curPlType_4FC8;
  v4 = id;
  v5 = WEAPON_ADDR;
  v14 = (uint32_t *)WEAPON_ADDR;
  switch ( curPlType_4FC8 )
  {
    case 2:
      switch ( id )
      {
        case 0x13u:
        case 0x16u:
        case 0x17u:
        case 0x19u:
        case 0x1Fu:
        case 0x20u:
          v4 = 0x13;
          break;
        default:
          break;
      }
      v6 = &wep_data_ada[v4];
      break;
    case 3:
      switch ( id )
      {
        case 0x13u:
        case 0x16u:
        case 0x17u:
        case 0x19u:
        case 0x1Fu:
        case 0x20u:
          v4 = 0x13;
          break;
        default:
          break;
      }
      v6 = &wep_data_hunk[v4];
      break;
    case 4:
      switch ( id )
      {
        case 0x13u:
        case 0x16u:
        case 0x17u:
        case 0x19u:
        case 0x1Fu:
        case 0x20u:
          v4 = 0x17;
          break;
        default:
          break;
      }
      v6 = &wep_data_klauser[v4];
      break;
    case 5:
      switch ( id )
      {
        case 0xAu:
          v4 = 5;
          goto LABEL_11;
        case 0x13u:
        case 0x16u:
        case 0x17u:
        case 0x19u:
        case 0x1Fu:
        case 0x20u:
          v4 = 4;
          v6 = &wep_data_wesker[4];
          break;
        default:
LABEL_11:
          v6 = &wep_data_wesker[v4];
          break;
      }
      break;
    default:
      switch ( id )
      {
        case 0x19u:
        case 0x1Fu:
        case 0x20u:
        case 0x16u:
        case 0x17u:
          v4 = 0x13;
          break;
        case 3u:
          if ( type == 2 )
            v4 = 0x12;
          break;
        case 0xBu:
          if ( type >= 2 )
            v4 = 0x14;
          break;
        case 9u:
          if ( type == 1 )
          {
            v4 = 0x15;
          }
          else if ( type == 2 )
          {
            v4 = 0x18;
          }
          break;
        case 0xAu:
          if ( type == 1 )
          {
            v4 = 0x1F;
          }
          else if ( type == 2 )
          {
            v4 = 0x20;
          }
          break;
        case 0xEu:
          if ( type == 1 )
            v4 = 0x19;
          break;
        case 0x2Eu:
          if ( type == 1 )
            v4 = 0x2F;
          break;
        case 0xDu:
          if ( type == 2 )
            v4 = 0x1E;
          break;
        default:
          if ( id == 0xC && pG->subCostume_4FCB == 2 )
            v4 = 0x2D;
          break;
      }
      v6 = &wep_data_leon[v4];
      break;
  }
  if ( v6->Dat && (oldWepId == 0xFF || v4 != oldWepId) )
  {
    v7 = pG->weapon_no_old_4F80 == 0xFF;
    oldWepId = v4;
    if ( !v7 )
    {
      GXCommandQueue_SetParameter(2u);
      InitModule(&WepReadModule);
      pG->weapon_no_old_4F80 = 0xFF;
      v2 = pG;
      oldWepId = 0xFF;
    }
    v2->weapon_no_old_4F80 = v2->weapon_no_4FC0;
    v8 = DvdReadN((char *)FileTbl[v6->Dat].path, v5, 0, 0, 0, 0x8001u);
    while ( cDvd::ReadCheck_0(&Dvd, v8, &pInfo) != 1 )
      TaskSleep(1u);
    __GXLoadImagePack_Checked(v6->Dat, 0);
    v12 = pInfo.read_size[0][0] + pInfo.read_size[0][1];
    v9 = (OSModuleHeader *)((char *)v14 + pInfo.read_size[0][0] + pInfo.read_size[0][1]);
    pG->pWep_44 = (uint32_t *)pInfo.start_addr[0][0];
    ida = DvdRead(v6->Rel, (uint32_t)v9, 0, 0, 0, 0x11u);
    while ( cDvd::ReadCheck(&Dvd, ida, &mram_size, 0, 0) != 1 )
      TaskSleep(1u);
    ida = mram_size;
    if ( (WepReadModule.ctrl_flag_82 & 2) != 0 )
    {
      v9 = 0;
    }
    else
    {
      v10 = v9->bssSize_20 != 0;
      Rel = v6->Rel;
      WepReadModule.ctrl_flag_82 |= 2u;
      DLL_Link(v9, v10 ? (uint32_t *)&WepReadModule : 0, 2, Rel);
      v9->prolog_34();
    }
    WepReadModule.DataSize_8C = v12;
    WepReadModule.id_80 = v4;
    WepReadModule.pData_84 = v14;
    WepReadModule.pDll_88 = v9;
    WepReadModule.DllSize_90 = ida;
    pG->pWep_44 = v14;
  }
}

//======================================================================
// zeroInit_2AE260
// FO: 0x002AD630 | RVA: 0x002AE230 | VA: 0x006AE230 | address: VERIFIED
// 1.1.0 FO: 0x002ADBE0 | RVA: 0x002AE7E0 | VA: 0x006AE7E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_WORD *__thiscall zeroInit_2AE260(_WORD *this)
{
  *this = 0;
  return this;
}

//======================================================================
// clear1Fields_2AE270
// FO: 0x002AD640 | RVA: 0x002AE240 | VA: 0x006AE240 | address: VERIFIED
// 1.1.0 FO: 0x002ADBF0 | RVA: 0x002AE7F0 | VA: 0x006AE7F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_WORD *__thiscall clear1Fields_2AE270(_WORD *this)
{
  _WORD *result; // eax

  result = this;
  this[0x41] = 0;                               // 清零偏移0x82(0x41*2)的WORD值
  return result;
}

//======================================================================
// readEm
// FO: 0x002AD650 | RVA: 0x002AE250 | VA: 0x006AE250 | address: VERIFIED
// 1.1.0 FO: 0x002ADC00 | RVA: 0x002AE800 | VA: 0x006AE800 | code: same
// called by: EmReadSearch
//======================================================================
uint32_t *__cdecl readEm(uint32_t id, void *data_addr, uint32_t malloc_size)
{
  Flags_DISP_0 Flags_DISP_0_58; // edi
  int v4; // ecx
  uint32_t **p_pData_84; // eax
  int v7; // ecx
  bool v8; // zf
  MODULE_DAT *v9; // ecx
  MODULE_DAT *v10; // esi

  Flags_DISP_0_58 = pG->Flags_DISP_0_58;
  pG->Flags_DISP_0_58 = 0xFFFFFFFF;
  pG->Flags_DISP_0_58 &= ~DPF_MESSAGE;
  pG->Flags_DISP_0_58 &= ~DPF_ID_SYSTEM;
  v4 = 0;
  p_pData_84 = &EmReadModule[0].pData_84;
  while ( *p_pData_84 )
  {
    p_pData_84 += 0x26;
    ++v4;
    if ( (int)p_pData_84 >= (int)&PlReadModule.pData_84 )
      return 0;
  }
  v7 = v4;
  v8 = &EmReadModule[v7] == 0;
  v9 = &EmReadModule[v7];
  v10 = v9;
  if ( v8 )
    return 0;
  if ( !readEmData(v9, id, data_addr, malloc_size) )
  {
    pG->Flags_DISP_0_58 = Flags_DISP_0_58;
    return 0;
  }
  setEmModule(v10, id);
  pG->Flags_DISP_0_58 = Flags_DISP_0_58;
  return v10->pData_84;
}

//======================================================================
// EmReadSearch
// FO: 0x002AD720 | RVA: 0x002AE320 | VA: 0x006AE320 | address: VERIFIED
// 1.1.0 FO: 0x002ADCD0 | RVA: 0x002AE8D0 | VA: 0x006AE8D0 | code: same
// called by: EventMgr::EvtReadSub, EventMgr::EvtReadSubEx, R100Init, R101Init, R102Init, R104Init, R106Init, R107Init (+80 more)
//======================================================================
uint32_t *__cdecl EmReadSearch(uint8_t id, void *data_addr, uint32_t malloc_size)
{
  unsigned __int8 v3; // bl
  uint8_t subCostume_4FCB; // al
  MODULE_DAT *em; // eax

  v3 = id;
  if ( id == 3 || id == 5 || id == 0xC )
  {
    subCostume_4FCB = pG->subCostume_4FCB;
    v3 = subCostume_4FCB ? (subCostume_4FCB != 2 ? 5 : 0xC) : 3;
    id = v3;
    if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
    {
      v3 = 3;
      id = 3;
    }
  }
  em = SearchEmModule(id);
  if ( !em )
    return readEm(v3, data_addr, malloc_size);
  EmInitFunc = em->EmInitFunc_94;
  return em->pData_84;
}

//======================================================================
// ReadPlayerData
// FO: 0x002AD7D0 | RVA: 0x002AE3D0 | VA: 0x006AE3D0 | address: VERIFIED
// 1.1.0 FO: 0x002ADD80 | RVA: 0x002AE980 | VA: 0x006AE980 | code: changed
// called by: PlChangeData, gameRoomInit
//======================================================================
void __cdecl ReadPlayerData(PlayerType type, uint8_t costume)
{
  uint32_t *v2; // edi
  int v3; // ebx
  int v4; // esi
  OSModuleHeader *v5; // esi
  int v6; // edi
  bool v7; // cf
  int v8; // esi
  int v9; // eax
  char *path; // [esp-30h] [ebp-250h]
  uint32_t mram_size; // [esp+0h] [ebp-220h] BYREF
  uint32_t v12; // [esp+4h] [ebp-21Ch]
  uint32_t v13; // [esp+8h] [ebp-218h]
  uint32_t *v14; // [esp+Ch] [ebp-214h]
  uint16_t fno[2]; // [esp+10h] [ebp-210h]
  DVD_READINFO pInfo; // [esp+14h] [ebp-20Ch] BYREF

  if ( (pG->pl_flag_4FCE & 1) != 0 )
  {
    pG->pl_flag_4FCE &= ~1u;
    v2 = 0;
    if ( PlReadModule.pData_84 )
    {
      InitModule(&PlReadModule);
      PlReadModule.pData_84 = 0;
    }
    if ( dword_8129C8 != 0xFFFFFFFF )
    {
      GXCommandQueue_QueueCommand(dword_8129C8);
      dword_8129C8 = 0xFFFFFFFF;
    }
    if ( dword_8129C4 != 0xFFFFFFFF )
    {
      GXCommandQueue_QueueCommand(dword_8129C4);
      dword_8129C4 = 0xFFFFFFFF;
    }
    pG->pOption_50 = (uint32_t *)PLAYER_ADDR;
    v14 = (uint32_t *)PLAYER_ADDR;
    switch ( type )
    {
      case PlayerType_Ashley:
        if ( costume == 1 )
        {
          v3 = 0xBE;
        }
        else if ( costume == 2 )
        {
          v3 = 0x10B;
        }
        else
        {
          v3 = 0x22;
        }
        goto LABEL_29;
      case PlayerType_Ada:
        if ( costume == 1 )
        {
          v3 = 0xB4;
          *(_DWORD *)fno = 0x1A;
        }
        else
        {
          if ( costume == 3 )
            v3 = 0xFE;
          else
            v3 = 0xA8;
          *(_DWORD *)fno = 0x1A;
        }
        break;
      case PlayerType_Hunk:
        v3 = 0xBC;
        *(_DWORD *)fno = 0xBD;
        break;
      case PlayerType_Krauser:
        v3 = 0xC5;
        *(_DWORD *)fno = 0xC6;
        break;
      case PlayerType_Wesker:
        v3 = 0xC7;
        *(_DWORD *)fno = 0xC8;
        break;
      default:
        switch ( costume )
        {
          case 1u:
            v3 = 0x5A;
            break;
          case 2u:
            v3 = 0x5B;
            break;
          case 3u:
            v3 = 0x79;
            break;
          case 4u:
            v3 = 0x13D;
            break;
          default:
            v3 = 6;
            break;
        }
LABEL_29:
        *(_DWORD *)fno = 0;
        break;
    }
    v4 = DvdReadN((char *)FileTbl[v3].path, (uint32_t)PLAYER_ADDR, 0, 0, 0, 0x8100u);
    while ( cDvd::ReadCheck_0(&Dvd, v4, &pInfo) != 1 )
      TaskSleep(1u);
    __GXLoadImagePack_0_Checked(v3, 0);
    dword_8129C8 = v3;
    while ( !Texture_Management_551FE0(v3) )
      TaskSleep(1u);
    v5 = 0;
    v12 = pInfo.read_size[0][0] + pInfo.read_size[0][1];
    v13 = 0;
    if ( *(_DWORD *)fno )
    {
      if ( PlReadModule.pData_84 )
      {
        InitModule(&PlReadModule);
        PlReadModule.pData_84 = 0;
      }
      v5 = (OSModuleHeader *)((char *)v14 + v12);
      v6 = DvdRead(fno[0], (uint32_t)v14 + v12, 0, 0, 0, 0x11u);
      while ( cDvd::ReadCheck(&Dvd, v6, &mram_size, 0, 0) != 1 )
        TaskSleep(1u);
      v2 = v14;
      v13 = mram_size;
      if ( (PlReadModule.ctrl_flag_82 & 2) != 0 )
      {
        v5 = 0;
      }
      else
      {
        v7 = v5->bssSize_20 != 0;
        PlReadModule.ctrl_flag_82 |= 2u;
        DLL_Link(v5, v7 ? (uint32_t *)&PlReadModule : 0, 0, *(int *)fno);
        v5->prolog_34();
      }
    }
    PlReadModule.id_80 = v3;
    PlReadModule.pData_84 = v2;
    PlReadModule.DataSize_8C = v12;
    PlReadModule.pDll_88 = v5;
    PlReadModule.DllSize_90 = v13;
    if ( v3 == 0x13D )
    {
      if ( cItemMgr::num(&ItemMgr, 0xFEu, ITEM_CHAR_LEON) )
        v8 = 0x5B;
      else
        v8 = (pG->Flags_SCENARIO_0_52CC[0] & SCF_R106_EVENT) != 0 ? 0x5A : 6;
      __GXLoadImagePack_Checked(v8, 0);
      path = (char *)FileTbl[v8].path;
      dword_8129C4 = v8;
      v9 = DvdReadN(path, PL00_ADDR, 0, 0, 0, 0x8001u);
      cDvd::ReadCheck_0(&Dvd, v9, &pInfo);
    }
    else
    {
      dword_8129C4 = 0xFFFFFFFF;
    }
  }
}

//======================================================================
// dynInit_flt_866FF4_plusPi_6FE140
// FO: 0x006FD540 | RVA: 0x006FE140 | VA: 0x00AFE140 | address: VERIFIED
// 1.1.0 FO: 0x006FE890 | RVA: 0x006FF490 | VA: 0x00AFF490 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_866FF4_plusPi_6FE140()
{
  flt_866FF4 = flt_8125DC + 3.141592741012573;
}
// 8125DC: using guessed type float flt_8125DC;
// 866FF4: using guessed type float flt_866FF4;

//======================================================================
// EmReadModule_initializer
// FO: 0x006FD560 | RVA: 0x006FE160 | VA: 0x00AFE160 | address: VERIFIED
// 1.1.0 FO: 0x006FE8B0 | RVA: 0x006FF4B0 | VA: 0x00AFF4B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl EmReadModule_initializer()
{
  EmReadModule[0].ctrl_flag_82 = 0;
  EmReadModule[1].ctrl_flag_82 = 0;
  EmReadModule[2].ctrl_flag_82 = 0;
  EmReadModule[3].ctrl_flag_82 = 0;
}

