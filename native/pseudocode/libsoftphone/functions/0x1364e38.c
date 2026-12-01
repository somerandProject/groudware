// rea decompile_all
// name: FUN_01364e38
// address: 0x1364e38
// body: available
// range: 0x1364e38-0x1365363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01364e38(undefined8 *param_1,basic_string *param_2,long param_3)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  byte bVar1;
  int iVar2;
  __shared_count *this_00;
  collate_byname<char> *this_01;
  collate_byname<wchar_t> *this_02;
  ctype_byname<char> *this_03;
  ctype_byname<wchar_t> *this_04;
  undefined8 *puVar3;
  codecvt<wchar_t,char,mbstate_t> *this_05;
  numpunct_byname<char> *this_06;
  numpunct_byname<wchar_t> *this_07;
  void *pvVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  char *pcVar8;
  ulong uVar9;
  
  *param_1 = &PTR_FUN_014007f0;
  param_1[1] = param_3 + -1;
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (param_1 + 0x24);
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[2] = param_1 + 6;
  *(undefined1 *)(param_1 + 0x22) = 1;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[3] = param_1 + 0x22;
  param_1[4] = param_1 + 0x22;
                    /* try { // try from 01364eac to 01364eb3 has its CatchHandler @ 01365408 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(this,param_2);
  if (((DAT_014ad198 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_014ad198), iVar2 != 0)) {
                    /* try { // try from 0136532c to 0136533f has its CatchHandler @ 01365364 */
    FUN_013627d8(&DAT_014addb0,1);
    DAT_014ad188 = (undefined8 *)&DAT_014addb0;
    DAT_014ad190 = &DAT_014ad188;
    __cxa_guard_release(&DAT_014ad198);
  }
  if (DAT_014ad188 != param_1) {
                    /* try { // try from 01364ed8 to 01364f1f has its CatchHandler @ 01365410 */
    FUN_0137938c(param_1 + 2,DAT_014ad188[2],DAT_014ad188[3]);
  }
  lVar7 = param_1[2];
  lVar5 = param_1[3];
  if (lVar5 != lVar7) {
    uVar9 = 0;
    do {
      this_00 = *(__shared_count **)(lVar7 + uVar9 * 8);
      if (this_00 != (__shared_count *)0x0) {
        std::__ndk1::__shared_count::__add_shared(this_00);
        lVar7 = param_1[2];
        lVar5 = param_1[3];
      }
      uVar9 = (ulong)((int)uVar9 + 1);
    } while (uVar9 < (ulong)(lVar5 - lVar7 >> 3));
  }
  this_01 = operator_new(0x18);
                    /* try { // try from 01364f24 to 01364f2f has its CatchHandler @ 013653f4 */
  std::__ndk1::collate_byname<char>::collate_byname(this_01,(basic_string *)this,0);
                    /* try { // try from 01364f30 to 01364f43 has its CatchHandler @ 01365410 */
  FUN_0136553c(param_1,this_01);
  this_02 = operator_new(0x18);
                    /* try { // try from 01364f48 to 01364f53 has its CatchHandler @ 013653f0 */
  std::__ndk1::collate_byname<wchar_t>::collate_byname(this_02,(basic_string *)this,0);
                    /* try { // try from 01364f54 to 01364f67 has its CatchHandler @ 01365410 */
  FUN_01365664(param_1,this_02);
  this_03 = operator_new(0x28);
                    /* try { // try from 01364f6c to 01364f77 has its CatchHandler @ 013653ec */
  std::__ndk1::ctype_byname<char>::ctype_byname(this_03,(basic_string *)this,0);
                    /* try { // try from 01364f78 to 01364f8b has its CatchHandler @ 01365410 */
  FUN_0136578c(param_1,this_03);
  this_04 = operator_new(0x18);
                    /* try { // try from 01364f90 to 01364f9b has its CatchHandler @ 013653e8 */
  std::__ndk1::ctype_byname<wchar_t>::ctype_byname(this_04,(basic_string *)this,0);
                    /* try { // try from 01364f9c to 01364fd7 has its CatchHandler @ 01365410 */
  FUN_013658b4(param_1,this_04);
  puVar3 = operator_new(0x10);
  *puVar3 = &PTR__codecvt_byname_014029d0;
  puVar3[1] = 0xffffffffffffffff;
  FUN_013659dc(param_1);
  this_05 = operator_new(0x18);
  pcVar8 = (char *)param_1[0x26];
  if ((*(byte *)(param_1 + 0x24) & 1) == 0) {
    pcVar8 = (char *)((long)param_1 + 0x121);
  }
                    /* try { // try from 01364fec to 01364ff3 has its CatchHandler @ 013653d8 */
  std::__ndk1::codecvt<wchar_t,char,mbstate_t>::codecvt(this_05,pcVar8,0);
  *(undefined ***)this_05 = &PTR__codecvt_byname_01402a48;
                    /* try { // try from 01365004 to 01365067 has its CatchHandler @ 01365410 */
  FUN_01365b04(param_1,this_05);
  puVar3 = operator_new(0x10);
  *puVar3 = &PTR__codecvt_byname_01402ac0;
  puVar3[1] = 0xffffffffffffffff;
  FUN_01365c2c(param_1);
  puVar3 = operator_new(0x10);
  *puVar3 = &PTR__codecvt_byname_01402b38;
  puVar3[1] = 0xffffffffffffffff;
  FUN_01365d54(param_1);
  this_06 = operator_new(0x30);
  bVar1 = *(byte *)(param_1 + 0x24);
  *(undefined2 *)(this_06 + 0x10) = 0x2c2e;
  pcVar6 = (char *)param_1[0x26];
  *(undefined8 *)(this_06 + 0x20) = 0;
  *(undefined8 *)(this_06 + 0x28) = 0;
  *(undefined8 *)(this_06 + 0x18) = 0;
  pcVar8 = (char *)((long)param_1 + 0x121);
  if ((bVar1 & 1) != 0) {
    pcVar8 = pcVar6;
  }
  *(undefined ***)this_06 = &PTR__numpunct_01400af0;
  *(undefined8 *)(this_06 + 8) = 0xffffffffffffffff;
                    /* try { // try from 013650a4 to 013650a7 has its CatchHandler @ 013653c0 */
  std::__ndk1::numpunct_byname<char>::__init(this_06,pcVar8);
                    /* try { // try from 013650a8 to 013650bb has its CatchHandler @ 01365410 */
  FUN_01365e7c(param_1,this_06);
  this_07 = operator_new(0x30);
  bVar1 = *(byte *)(param_1 + 0x24);
  *(undefined8 *)(this_07 + 0x20) = 0;
  *(undefined8 *)(this_07 + 0x28) = 0;
  pcVar6 = (char *)param_1[0x26];
  *(undefined8 *)(this_07 + 0x18) = 0;
  *(undefined8 *)(this_07 + 0x10) = 0x2c0000002e;
  pcVar8 = (char *)((long)param_1 + 0x121);
  if ((bVar1 & 1) != 0) {
    pcVar8 = pcVar6;
  }
  *(undefined ***)this_07 = &PTR__numpunct_01400b40;
  *(undefined8 *)(this_07 + 8) = 0xffffffffffffffff;
                    /* try { // try from 013650f8 to 013650fb has its CatchHandler @ 013653a8 */
  std::__ndk1::numpunct_byname<wchar_t>::__init(this_07,pcVar8);
                    /* try { // try from 013650fc to 0136510f has its CatchHandler @ 01365410 */
  FUN_01365fa4(param_1,this_07);
  pvVar4 = operator_new(0x88);
                    /* try { // try from 01365114 to 0136511f has its CatchHandler @ 013653a4 */
  FUN_013661f4(pvVar4,this,0);
                    /* try { // try from 01365120 to 01365133 has its CatchHandler @ 01365410 */
  FUN_013660cc(param_1,pvVar4);
  pvVar4 = operator_new(0x88);
                    /* try { // try from 01365138 to 01365143 has its CatchHandler @ 013653a0 */
  FUN_01366400(pvVar4,this,0);
                    /* try { // try from 01365144 to 01365157 has its CatchHandler @ 01365410 */
  FUN_013662d8(param_1,pvVar4);
  pvVar4 = operator_new(0x88);
                    /* try { // try from 0136515c to 01365167 has its CatchHandler @ 0136539c */
  FUN_0136660c(pvVar4,this,0);
                    /* try { // try from 01365168 to 0136517b has its CatchHandler @ 01365410 */
  FUN_013664e4(param_1,pvVar4);
  pvVar4 = operator_new(0x88);
                    /* try { // try from 01365180 to 0136518b has its CatchHandler @ 01365398 */
  FUN_01366818(pvVar4,this,0);
                    /* try { // try from 0136518c to 0136519f has its CatchHandler @ 01365410 */
  FUN_013666f0(param_1,pvVar4);
  puVar3 = operator_new(0x440);
  *puVar3 = &PTR_LAB_01401b60;
  puVar3[1] = 0xffffffffffffffff;
  puVar3[2] = &PTR___weeks_01401bc0;
                    /* try { // try from 013651c4 to 013651cb has its CatchHandler @ 01365384 */
  std::__ndk1::__time_get_storage<char>::__time_get_storage
            ((__time_get_storage<char> *)(puVar3 + 3),(basic_string *)this);
  *puVar3 = &PTR_LAB_01401d70;
  puVar3[2] = &PTR_LAB_01401e08;
                    /* try { // try from 013651e4 to 013651f7 has its CatchHandler @ 01365410 */
  FUN_013668fc(param_1,puVar3);
  puVar3 = operator_new(0x440);
  *puVar3 = &PTR_LAB_01401c70;
  puVar3[1] = 0xffffffffffffffff;
  puVar3[2] = &PTR___weeks_01401cd0;
                    /* try { // try from 0136521c to 01365223 has its CatchHandler @ 01365380 */
  std::__ndk1::__time_get_storage<wchar_t>::__time_get_storage
            ((__time_get_storage<wchar_t> *)(puVar3 + 3),(basic_string *)this);
  *puVar3 = &PTR_LAB_01401eb0;
  puVar3[2] = &PTR_LAB_01401f48;
                    /* try { // try from 0136523c to 0136524f has its CatchHandler @ 01365410 */
  FUN_01366a24(param_1,puVar3);
  puVar3 = operator_new(0x18);
                    /* try { // try from 01365254 to 0136525f has its CatchHandler @ 0136537c */
  FUN_01379510(puVar3,this,0);
  *puVar3 = &PTR_LAB_014020c0;
                    /* try { // try from 01365270 to 01365283 has its CatchHandler @ 01365410 */
  FUN_01366b4c(param_1,puVar3);
  puVar3 = operator_new(0x18);
                    /* try { // try from 01365288 to 01365293 has its CatchHandler @ 01365378 */
  FUN_013795f8(puVar3,this,0);
  *puVar3 = &PTR_LAB_01402108;
                    /* try { // try from 013652a4 to 013652ff has its CatchHandler @ 01365410 */
  FUN_01366c74(param_1,puVar3);
  puVar3 = operator_new(0x10);
  *puVar3 = &PTR__codecvt_01402920;
  puVar3[1] = 0xffffffffffffffff;
  FUN_01366d9c(param_1);
  puVar3 = operator_new(0x10);
  *puVar3 = &PTR__codecvt_01402978;
  puVar3[1] = 0xffffffffffffffff;
  FUN_01366ec4(param_1);
  return;
}

