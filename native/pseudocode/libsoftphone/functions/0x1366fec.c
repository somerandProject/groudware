// rea decompile_all
// name: FUN_01366fec
// address: 0x1366fec
// body: available
// range: 0x1366fec-0x13674db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01366fec(undefined8 *param_1,undefined8 *param_2,basic_string *param_3,uint param_4)

{
  basic_string bVar1;
  __shared_count *this;
  collate_byname<char> *this_00;
  collate_byname<wchar_t> *this_01;
  ctype_byname<char> *this_02;
  ctype_byname<wchar_t> *this_03;
  undefined8 *puVar2;
  codecvt<wchar_t,char,mbstate_t> *this_04;
  void *pvVar3;
  numpunct_byname<char> *this_05;
  numpunct_byname<wchar_t> *this_06;
  long lVar4;
  long lVar5;
  basic_string *pbVar6;
  basic_string *pbVar7;
  ulong uVar8;
  
  *param_1 = &PTR_FUN_014007f0;
  param_1[1] = 0xffffffffffffffff;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0x22) = 1;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[2] = param_1 + 6;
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
  *(undefined2 *)(param_1 + 0x24) = 0x2a02;
  *(undefined1 *)((long)param_1 + 0x122) = 0;
  if (param_1 != param_2) {
                    /* try { // try from 0136707c to 01367087 has its CatchHandler @ 01367548 */
    FUN_0137938c(param_1 + 2,param_2[2],param_2[3]);
  }
  lVar5 = param_1[2];
  lVar4 = param_1[3];
  if (lVar4 != lVar5) {
    uVar8 = 0;
    do {
      this = *(__shared_count **)(lVar5 + uVar8 * 8);
      if (this != (__shared_count *)0x0) {
        std::__ndk1::__shared_count::__add_shared(this);
        lVar5 = param_1[2];
        lVar4 = param_1[3];
      }
      uVar8 = (ulong)((int)uVar8 + 1);
    } while (uVar8 < (ulong)(lVar4 - lVar5 >> 3));
  }
  if ((param_4 >> 3 & 1) != 0) {
                    /* try { // try from 013670c4 to 013670cb has its CatchHandler @ 01367550 */
    this_00 = operator_new(0x18);
                    /* try { // try from 013670d0 to 013670db has its CatchHandler @ 01367538 */
    std::__ndk1::collate_byname<char>::collate_byname(this_00,param_3,0);
                    /* try { // try from 013670dc to 013670ef has its CatchHandler @ 01367550 */
    FUN_0136553c(param_1,this_00);
    this_01 = operator_new(0x18);
                    /* try { // try from 013670f4 to 013670ff has its CatchHandler @ 01367534 */
    std::__ndk1::collate_byname<wchar_t>::collate_byname(this_01,param_3,0);
                    /* try { // try from 01367100 to 01367117 has its CatchHandler @ 01367550 */
    FUN_01365664(param_1,this_01);
  }
  if ((param_4 & 1) != 0) {
    this_02 = operator_new(0x28);
                    /* try { // try from 0136711c to 01367127 has its CatchHandler @ 01367530 */
    std::__ndk1::ctype_byname<char>::ctype_byname(this_02,param_3,0);
                    /* try { // try from 01367128 to 0136713b has its CatchHandler @ 01367550 */
    FUN_0136578c(param_1,this_02);
    this_03 = operator_new(0x18);
                    /* try { // try from 01367140 to 0136714b has its CatchHandler @ 0136752c */
    std::__ndk1::ctype_byname<wchar_t>::ctype_byname(this_03,param_3,0);
                    /* try { // try from 0136714c to 01367187 has its CatchHandler @ 01367550 */
    FUN_013658b4(param_1,this_03);
    puVar2 = operator_new(0x10);
    *puVar2 = &PTR__codecvt_byname_014029d0;
    puVar2[1] = 0xffffffffffffffff;
    FUN_013659dc(param_1);
    this_04 = operator_new(0x18);
    pbVar6 = *(basic_string **)(param_3 + 0x10);
    if (((byte)*param_3 & 1) == 0) {
      pbVar6 = param_3 + 1;
    }
                    /* try { // try from 0136719c to 013671a3 has its CatchHandler @ 01367524 */
    std::__ndk1::codecvt<wchar_t,char,mbstate_t>::codecvt(this_04,(char *)pbVar6,0);
    *(undefined ***)this_04 = &PTR__codecvt_byname_01402a48;
                    /* try { // try from 013671b4 to 0136721b has its CatchHandler @ 01367550 */
    FUN_01365b04(param_1,this_04);
    puVar2 = operator_new(0x10);
    *puVar2 = &PTR__codecvt_byname_01402ac0;
    puVar2[1] = 0xffffffffffffffff;
    FUN_01365c2c(param_1);
    puVar2 = operator_new(0x10);
    *puVar2 = &PTR__codecvt_byname_01402b38;
    puVar2[1] = 0xffffffffffffffff;
    FUN_01365d54(param_1);
  }
  if ((param_4 >> 4 & 1) != 0) {
    pvVar3 = operator_new(0x88);
                    /* try { // try from 01367220 to 0136722b has its CatchHandler @ 01367528 */
    FUN_013661f4(pvVar3,param_3,0);
                    /* try { // try from 0136722c to 0136723f has its CatchHandler @ 01367550 */
    FUN_013660cc(param_1,pvVar3);
    pvVar3 = operator_new(0x88);
                    /* try { // try from 01367244 to 0136724f has its CatchHandler @ 01367520 */
    FUN_01366400(pvVar3,param_3,0);
                    /* try { // try from 01367250 to 01367263 has its CatchHandler @ 01367550 */
    FUN_013662d8(param_1,pvVar3);
    pvVar3 = operator_new(0x88);
                    /* try { // try from 01367268 to 01367273 has its CatchHandler @ 0136751c */
    FUN_0136660c(pvVar3,param_3,0);
                    /* try { // try from 01367274 to 01367287 has its CatchHandler @ 01367550 */
    FUN_013664e4(param_1,pvVar3);
    pvVar3 = operator_new(0x88);
                    /* try { // try from 0136728c to 01367297 has its CatchHandler @ 01367508 */
    FUN_01366818(pvVar3,param_3,0);
                    /* try { // try from 01367298 to 013672af has its CatchHandler @ 01367550 */
    FUN_013666f0(param_1,pvVar3);
  }
  if ((param_4 >> 1 & 1) != 0) {
    this_05 = operator_new(0x30);
    *(undefined2 *)(this_05 + 0x10) = 0x2c2e;
    bVar1 = *param_3;
    *(undefined8 *)(this_05 + 0x20) = 0;
    *(undefined8 *)(this_05 + 0x28) = 0;
    pbVar6 = *(basic_string **)(param_3 + 0x10);
    *(undefined8 *)(this_05 + 0x18) = 0;
    if (((byte)bVar1 & 1) == 0) {
      pbVar6 = param_3 + 1;
    }
    *(undefined ***)this_05 = &PTR__numpunct_01400af0;
    *(undefined8 *)(this_05 + 8) = 0xffffffffffffffff;
                    /* try { // try from 013672e8 to 013672eb has its CatchHandler @ 0136750c */
    std::__ndk1::numpunct_byname<char>::__init(this_05,(char *)pbVar6);
                    /* try { // try from 013672ec to 013672ff has its CatchHandler @ 01367550 */
    FUN_01365e7c(param_1,this_05);
    this_06 = operator_new(0x30);
    bVar1 = *param_3;
    *(undefined8 *)(this_06 + 0x28) = 0;
    *(undefined8 *)(this_06 + 0x10) = 0x2c0000002e;
    pbVar7 = *(basic_string **)(param_3 + 0x10);
    *(undefined8 *)(this_06 + 0x18) = 0;
    *(undefined8 *)(this_06 + 0x20) = 0;
    pbVar6 = param_3 + 1;
    if (((byte)bVar1 & 1) != 0) {
      pbVar6 = pbVar7;
    }
    *(undefined ***)this_06 = &PTR__numpunct_01400b40;
    *(undefined8 *)(this_06 + 8) = 0xffffffffffffffff;
                    /* try { // try from 01367340 to 01367343 has its CatchHandler @ 013674f8 */
    std::__ndk1::numpunct_byname<wchar_t>::__init(this_06,(char *)pbVar6);
                    /* try { // try from 01367344 to 0136735b has its CatchHandler @ 01367550 */
    FUN_01365fa4(param_1,this_06);
  }
  if ((param_4 >> 2 & 1) != 0) {
    puVar2 = operator_new(0x440);
    *puVar2 = &PTR_LAB_01401b60;
    puVar2[1] = 0xffffffffffffffff;
    puVar2[2] = &PTR___weeks_01401bc0;
                    /* try { // try from 01367380 to 01367387 has its CatchHandler @ 013674e8 */
    std::__ndk1::__time_get_storage<char>::__time_get_storage
              ((__time_get_storage<char> *)(puVar2 + 3),param_3);
    *puVar2 = &PTR_LAB_01401d70;
    puVar2[2] = &PTR_LAB_01401e08;
                    /* try { // try from 013673a0 to 013673b3 has its CatchHandler @ 01367550 */
    FUN_013668fc(param_1,puVar2);
    puVar2 = operator_new(0x440);
    *puVar2 = &PTR_LAB_01401c70;
    puVar2[1] = 0xffffffffffffffff;
    puVar2[2] = &PTR___weeks_01401cd0;
                    /* try { // try from 013673d8 to 013673df has its CatchHandler @ 013674e4 */
    std::__ndk1::__time_get_storage<wchar_t>::__time_get_storage
              ((__time_get_storage<wchar_t> *)(puVar2 + 3),param_3);
    *puVar2 = &PTR_LAB_01401eb0;
    puVar2[2] = &PTR_LAB_01401f48;
                    /* try { // try from 013673f8 to 0136740b has its CatchHandler @ 01367550 */
    FUN_01366a24(param_1,puVar2);
    puVar2 = operator_new(0x18);
                    /* try { // try from 01367410 to 0136741b has its CatchHandler @ 013674e0 */
    FUN_01379510(puVar2,param_3,0);
    *puVar2 = &PTR_LAB_014020c0;
                    /* try { // try from 0136742c to 0136743f has its CatchHandler @ 01367550 */
    FUN_01366b4c(param_1,puVar2);
    puVar2 = operator_new(0x18);
                    /* try { // try from 01367444 to 0136744f has its CatchHandler @ 013674dc */
    FUN_013795f8(puVar2,param_3,0);
    *puVar2 = &PTR_LAB_01402108;
                    /* try { // try from 01367460 to 013674bf has its CatchHandler @ 01367550 */
    FUN_01366c74(param_1,puVar2);
  }
  if ((param_4 >> 5 & 1) != 0) {
    puVar2 = operator_new(0x10);
    *puVar2 = &PTR__codecvt_01402920;
    puVar2[1] = 0xffffffffffffffff;
    FUN_01366d9c(param_1);
    puVar2 = operator_new(0x10);
    *puVar2 = &PTR__codecvt_01402978;
    puVar2[1] = 0xffffffffffffffff;
    FUN_01366ec4(param_1);
  }
  return;
}

