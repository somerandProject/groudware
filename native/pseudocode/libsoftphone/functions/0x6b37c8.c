// rea decompile_all
// name: FUN_006b37c8
// address: 0x6b37c8
// body: available
// range: 0x6b37c8-0x6b3963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006b37c8(undefined4 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined **local_90;
  undefined8 *local_88;
  undefined1 auStack_78 [16];
  undefined **local_68;
  undefined **local_60;
  undefined8 *local_58;
  undefined **local_50 [2];
  
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  *(undefined1 *)((long)param_1 + 7) = 1;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0xb) = 0;
  *(undefined1 *)((long)param_1 + 0xf) = 1;
  param_1[4] = 1;
  local_90 = &PTR_FUN_013a97c0;
  local_88 = (undefined8 *)0x0;
  local_50[0] = &PTR_FUN_013a97c0;
  local_50[1] = (undefined **)0x0;
  local_58 = &DAT_014a2278;
  FUN_0126cb58(&local_90);
  local_68 = &PTR_LAB_013aa730;
  local_60 = &PTR_LAB_013aa758;
                    /* try { // try from 006b3840 to 006b384b has its CatchHandler @ 006b39ec */
  FUN_006aa5a8(&local_90,param_2 + 8);
                    /* try { // try from 006b3860 to 006b3863 has its CatchHandler @ 006b39cc */
  FUN_0127a5f4(&local_60,(undefined *)((long)&local_90 + (long)local_90[-3]));
  local_88 = &DAT_013a97e0;
  FUN_0126cb58(auStack_78);
  if ((*(char **)((long)local_50 + (long)local_68[-3]) != (char *)0x0) &&
     (**(char **)((long)local_50 + (long)local_68[-3]) == '\0')) {
                    /* try { // try from 006b38a0 to 006b38a7 has its CatchHandler @ 006b396c */
    uVar1 = FUN_012c860c(&local_68);
    *param_1 = uVar1;
    *(undefined1 *)((long)param_1 + 7) = 0;
  }
                    /* try { // try from 006b38b8 to 006b38c3 has its CatchHandler @ 006b39c4 */
  FUN_006aa5a8(&local_90,param_2 + 0x18);
                    /* try { // try from 006b38e0 to 006b38e3 has its CatchHandler @ 006b39ac */
  FUN_0127a5f4((undefined *)((long)&local_68 + (long)local_68[-3]),
               (undefined *)((long)&local_90 + (long)local_90[-3]));
  local_88 = &DAT_013a97e0;
  FUN_0126cb58(auStack_78);
  if ((*(char **)((long)local_50 + (long)local_68[-3]) != (char *)0x0) &&
     (**(char **)((long)local_50 + (long)local_68[-3]) == '\0')) {
                    /* try { // try from 006b3918 to 006b391f has its CatchHandler @ 006b3964 */
    uVar1 = FUN_012c860c(&local_68);
    param_1[2] = uVar1;
    *(undefined1 *)((long)param_1 + 0xf) = 0;
  }
                    /* try { // try from 006b3930 to 006b3933 has its CatchHandler @ 006b3970 */
  uVar1 = FUN_006af304(param_2 + 0x28);
  param_1[4] = uVar1;
  local_60 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(local_50);
  return;
}

