// rea decompile_all
// name: FUN_0099476c
// address: 0x99476c
// body: available
// range: 0x99476c-0x994a63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0099476c(undefined8 *param_1)

{
  void *__s;
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  size_t sVar5;
  long lVar6;
  ulong uVar7;
  void *local_1980;
  undefined8 local_1978;
  undefined1 auStack_1970 [1952];
  undefined8 local_11d0;
  undefined4 local_11c8;
  undefined4 *local_11c0;
  undefined4 local_11b8;
  undefined1 auStack_11b0 [2080];
  undefined1 *local_990;
  undefined4 local_988;
  undefined4 *local_980;
  undefined8 local_978;
  undefined8 local_970;
  undefined8 uStack_968;
  undefined8 local_960;
  undefined8 uStack_958;
  undefined8 local_950;
  undefined8 uStack_948;
  undefined8 local_940;
  undefined8 uStack_938;
  undefined8 local_930;
  undefined8 uStack_928;
  undefined8 local_920;
  undefined8 uStack_918;
  undefined8 local_910;
  undefined8 uStack_908;
  undefined8 local_900;
  undefined8 uStack_8f8;
  undefined8 local_8f0;
  undefined8 uStack_8e8;
  undefined8 local_8e0;
  undefined8 uStack_8d8;
  undefined8 local_8d0;
  undefined8 uStack_8c8;
  undefined8 local_8c0;
  undefined8 uStack_8b8;
  undefined8 local_8b0;
  undefined8 uStack_8a8;
  undefined8 local_8a0;
  undefined8 uStack_898;
  undefined8 local_890;
  undefined8 uStack_888;
  undefined8 local_880;
  undefined4 *local_870;
  uint local_868;
  undefined1 *local_50;
  undefined4 local_48;
  
  local_980 = (undefined4 *)((long)&local_978 + 4);
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  uStack_8a8 = 0;
  local_8b0 = 0;
  local_978 = 0;
  uStack_898 = 0;
  local_8a0 = 0;
  local_988 = 1;
  uStack_8e8 = 0x250aca1c664d3fd1;
  local_8f0 = 0xe6c58af5b2d60220;
  uStack_8d8 = 0x18b38b9c3db94180;
  local_8e0 = 0x5bf47e51bd31f4a4;
  uStack_888 = 0;
  local_890 = 0;
  uStack_928 = 0xb8a95a21ea90b5be;
  local_930 = 0x86359f548cda6e9;
  uStack_918 = 0x17547d18affd2739;
  local_920 = 0x456d92874d0ecb72;
  uStack_8c8 = 0x9abb6f0673c47635;
  local_8d0 = 0x18d3eb9186a84b54;
  uStack_8b8 = 0;
  local_8c0 = 0;
  local_880 = 0x40000000a;
  uStack_908 = 0xc3cf40e9d49b3df1;
  local_910 = 0x7b661ac83e0b884f;
  uStack_8f8 = 0x4347f5cd8088b524;
  local_900 = 0x541388d52f75921d;
  uStack_968 = 0xd2c4adb961fe71a2;
  local_970 = 0x1bc82751a0f39653;
  uStack_958 = 0x12971083197c6011;
  local_960 = 0x7f6f65fab533732;
  uStack_948 = 0xb0ca03d4a25d1357;
  local_950 = 0xbb217346bcd78519;
  local_990 = &DAT_002930b0;
  uStack_938 = 0x5239ef9fe2f3ec4b;
  local_940 = 0x40aeff1cfb8f8c5a;
                    /* try { // try from 00994830 to 00994837 has its CatchHandler @ 00994a90 */
  uVar4 = FUN_011cf9e4(param_1,&local_990);
  local_978 = local_978 & 0xffffffff00000000;
  *(undefined1 *)local_980 = 0;
  memcpy(auStack_11b0,&DAT_002d025c,0x820);
  memcpy(&local_870,&DAT_002d025c,0x820);
  FUN_00995a84(auStack_11b0,&local_970,&local_870);
  local_48 = 0x814;
                    /* try { // try from 0099489c to 009948a7 has its CatchHandler @ 00994a88 */
  local_50 = auStack_11b0;
  FUN_0121d03c(&local_980,&local_50);
  local_11c0 = &DAT_002bc31a;
  if (local_980 != (undefined4 *)0x0) {
    local_11c0 = local_980;
  }
  local_11b8 = (int)local_978;
                    /* try { // try from 009948c8 to 009948d7 has its CatchHandler @ 00994a80 */
  FUN_011e949c(&local_870,&local_11c0);
  if (local_868 != 0) {
    lVar6 = 0;
    uVar7 = 0;
    do {
      local_11d0 = *(undefined8 *)((long)local_870 + lVar6);
      local_11c8 = *(undefined4 *)((undefined8 *)((long)local_870 + lVar6) + 1);
                    /* try { // try from 00994900 to 0099490f has its CatchHandler @ 00994a98 */
      FUN_011d03f4(uVar4,&local_11d0,0);
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar7 != local_868);
  }
  FUN_008ee6b4(&local_870);
  local_978 = local_978 & 0xffffffff00000000;
  *(undefined1 *)local_980 = 0;
  memcpy(auStack_1970,&DAT_002d0a7c,0x7a0);
  memcpy(&local_870,&DAT_002d0a7c,0x7a0);
  FUN_00995e8c(auStack_1970,&local_970,&local_870);
  local_48 = 0x795;
                    /* try { // try from 00994990 to 0099499b has its CatchHandler @ 00994a78 */
  local_50 = auStack_1970;
  FUN_0121d03c(&local_980,&local_50);
  local_1980 = (void *)0x0;
  local_1978 = 0;
  iVar1 = (int)local_978;
  local_870 = &DAT_002bc31a;
  if (local_980 != (undefined4 *)0x0) {
    local_870 = local_980;
  }
  local_868 = (int)local_978;
                    /* try { // try from 009949b8 to 009949cb has its CatchHandler @ 00994a68 */
  iVar3 = FUN_0104d790(&local_1980,&local_870,0);
  __s = local_1980;
  if (iVar3 != iVar1) {
    iVar1 = local_1978._4_4_;
    sVar5 = (size_t)(int)local_1978._4_4_;
    local_1980 = (void *)0x0;
    local_1978 = 0;
    if (iVar1 != 0) {
      memset(__s,0,sVar5);
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
  }
                    /* try { // try from 009949fc to 00994a07 has its CatchHandler @ 00994a64 */
  FUN_00994ac8(param_1,&local_1980);
  uVar2 = local_1978._4_4_;
  sVar5 = (size_t)(int)local_1978._4_4_;
  local_1978 = (ulong)local_1978._4_4_ << 0x20;
  if (uVar2 != 0) {
    memset(local_1980,0,sVar5);
  }
  if (local_1980 != (void *)0x0) {
    operator_delete__(local_1980);
  }
  local_1980 = (void *)0xffffffffffffffff;
  local_1978 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_980);
  return;
}

