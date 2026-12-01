// rea decompile_all
// name: FUN_00aba500
// address: 0xaba500
// body: available
// range: 0xaba500-0xaba73f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aba500(undefined8 param_1,long param_2,long param_3)

{
  undefined4 *__s1;
  undefined4 *__s2;
  int iVar1;
  undefined8 uVar2;
  undefined4 **ppuVar3;
  long lVar4;
  undefined4 *local_170;
  int local_168;
  undefined4 *local_160;
  undefined4 local_158;
  undefined4 *local_150;
  undefined4 local_148;
  undefined4 *local_140;
  undefined4 local_138;
  undefined4 *local_130;
  undefined4 local_128;
  undefined4 *local_120;
  undefined4 local_118;
  undefined1 auStack_110 [16];
  undefined4 *local_100;
  undefined4 local_f8 [4];
  undefined1 auStack_e8 [24];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [48];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 *local_60;
  int local_58;
  undefined1 local_54 [4];
  
  lVar4 = *(long *)(param_2 + 8);
  if (lVar4 != 0) {
    uVar2 = FUN_00bb85a4();
    FUN_00b7773c(&local_100,lVar4,param_3 + 8,uVar2);
    local_60 = (undefined4 *)local_54;
    local_58 = 0;
    local_54[0] = 0;
    FUN_0121c688(&local_60,auStack_e8);
    FUN_0121c4d4(auStack_70);
    FUN_0121c4d4(auStack_80);
    FUN_0122c6f4(auStack_b0);
    FUN_006772d4(auStack_c0);
    FUN_0121c4d4(auStack_d0);
    FUN_0121c4d4(auStack_e8);
    FUN_0121c4d4(local_f8);
    __s1 = &DAT_002bc31a;
    if (local_60 != (undefined4 *)0x0) {
      __s1 = local_60;
    }
    __s2 = &DAT_002bc31a;
    if (*(undefined4 **)(param_3 + 8) != (undefined4 *)0x0) {
      __s2 = *(undefined4 **)(param_3 + 8);
    }
    if ((local_58 != *(int *)(param_3 + 0x10)) ||
       ((local_58 != 0 && (iVar1 = memcmp(__s1,__s2,(long)local_58), iVar1 != 0)))) {
                    /* try { // try from 00aba5e8 to 00aba5fb has its CatchHandler @ 00aba784 */
      FUN_0121c350(auStack_110,&local_60,0,0x7fffffff);
                    /* try { // try from 00aba5fc to 00aba607 has its CatchHandler @ 00aba770 */
      FUN_010832b0(&local_100,auStack_110);
      FUN_0121c4d4(auStack_110);
                    /* try { // try from 00aba61c to 00aba623 has its CatchHandler @ 00aba760 */
      (**(code **)(**(long **)(param_2 + 0x10) + 0xe0))(&local_130);
      local_120 = &DAT_002bc31a;
      if (local_130 != (undefined4 *)0x0) {
        local_120 = local_130;
      }
      local_118 = local_128;
                    /* try { // try from 00aba648 to 00aba64f has its CatchHandler @ 00aba750 */
      (**(code **)(**(long **)(param_2 + 0x10) + 0xd8))(&local_150);
      local_140 = &DAT_002bc31a;
      if (local_150 != (undefined4 *)0x0) {
        local_140 = local_150;
      }
      local_138 = local_148;
                    /* try { // try from 00aba668 to 00aba67f has its CatchHandler @ 00aba740 */
      FUN_0108387c(param_1,&local_100,&local_120,&local_140);
      FUN_0121c4d4(&local_150);
      FUN_0121c4d4(&local_130);
      FUN_0121c4d4(local_f8);
      ppuVar3 = &local_60;
      goto LAB_00aba720;
    }
    FUN_0121c4d4(&local_60);
  }
  (**(code **)(**(long **)(param_2 + 0x10) + 0xe0))(&local_100);
  local_160 = &DAT_002bc31a;
  if (local_100 != (undefined4 *)0x0) {
    local_160 = local_100;
  }
  local_158 = local_f8[0];
                    /* try { // try from 00aba6e0 to 00aba6e7 has its CatchHandler @ 00aba7a0 */
  (**(code **)(**(long **)(param_2 + 0x10) + 0xd8))(&local_60);
  local_170 = &DAT_002bc31a;
  if (local_60 != (undefined4 *)0x0) {
    local_170 = local_60;
  }
  local_168 = local_58;
                    /* try { // try from 00aba700 to 00aba713 has its CatchHandler @ 00aba790 */
  FUN_0108387c(param_1,param_3,&local_160,&local_170);
  FUN_0121c4d4(&local_60);
  ppuVar3 = &local_100;
LAB_00aba720:
  FUN_0121c4d4(ppuVar3);
  return;
}

