// rea decompile_all
// name: FUN_00e9548c
// address: 0xe9548c
// body: available
// range: 0xe9548c-0xe955e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e9548c(undefined8 param_1,long param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined1 *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined1 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 auStack_50 [16];
  
  if (*(int *)(param_3 + 1) == 0) {
    FUN_0121c350(auStack_50,param_2,0,0x7fffffff);
    local_58 = 1;
    local_60 = &DAT_00295d7e;
                    /* try { // try from 00e95580 to 00e955b7 has its CatchHandler @ 00e955e8 */
    uVar1 = FUN_0121d03c(auStack_50,&local_60);
    local_70 = &DAT_002bc31a;
    if (*(undefined4 **)(param_2 + 0x10) != (undefined4 *)0x0) {
      local_70 = *(undefined4 **)(param_2 + 0x10);
    }
    local_68 = *(undefined4 *)(param_2 + 0x18);
    uVar1 = FUN_0121d03c(uVar1,&local_70);
  }
  else {
    FUN_0121c350(auStack_50,param_2,0,0x7fffffff);
    local_78 = 1;
    local_80 = &DAT_00295d7e;
                    /* try { // try from 00e954e0 to 00e95513 has its CatchHandler @ 00e955f4 */
    uVar1 = FUN_0121d03c(auStack_50,&local_80);
    local_88 = *(undefined4 *)(param_2 + 0x18);
    local_90 = &DAT_002bc31a;
    if (*(undefined4 **)(param_2 + 0x10) != (undefined4 *)0x0) {
      local_90 = *(undefined4 **)(param_2 + 0x10);
    }
    uVar1 = FUN_0121d03c(uVar1,&local_90);
    local_98 = 1;
    local_a0 = &DAT_0027266e;
                    /* try { // try from 00e95528 to 00e95553 has its CatchHandler @ 00e955f0 */
    uVar1 = FUN_0121d03c(uVar1,&local_a0);
    local_a8 = *(undefined4 *)(param_3 + 1);
    local_b0 = &DAT_002bc31a;
    if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
      local_b0 = (undefined4 *)*param_3;
    }
    uVar1 = FUN_0121d03c(uVar1,&local_b0);
  }
                    /* try { // try from 00e955b8 to 00e955c7 has its CatchHandler @ 00e955ec */
  FUN_0121c350(param_1,uVar1,0,0x7fffffff);
  FUN_0121c4d4(auStack_50);
  return;
}

