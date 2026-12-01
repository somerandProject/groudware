// rea decompile_all
// name: FUN_00dd50e8
// address: 0xdd50e8
// body: available
// range: 0xdd50e8-0xdd5207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd50e8(undefined8 *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_40 [16];
  undefined *local_30;
  undefined4 local_28;
  
  uVar3 = *(uint *)(param_2 + 0x6bc);
  iVar1 = (*(int *)(param_2 + 0x6b8) - uVar3) + 0x80;
  iVar5 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar5;
  if (iVar1 <= 0x80 - iVar5) {
    iVar2 = iVar1;
  }
  uVar4 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_2 + 0x6b8) + 1, *(int *)(param_2 + 0x6b8) = iVar1, iVar1 == 0x80)) {
    uVar4 = uVar3 - 0x80;
    *(undefined4 *)(param_2 + 0x6b8) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar4) {
      uVar3 = uVar4;
    }
    iVar5 = uVar4 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_2 + (long)iVar5 * 8 + 0x6c0) = "createBYE";
  *(uint *)(param_2 + 0x6bc) = uVar4 + 1;
  local_28 = 3;
  local_30 = &DAT_002919cb;
  FUN_0121c414(auStack_40,&local_30);
                    /* try { // try from 00dd51a0 to 00dd51af has its CatchHandler @ 00dd521c */
  FUN_00dd7fdc(param_1,param_2,auStack_40);
  FUN_0121c4d4(auStack_40);
  if (((*(int *)(param_2 + 0x120) != 0) || (*(int *)(param_2 + 0x130) != 0)) ||
     (*(int *)(param_2 + 0x140) != 0)) {
                    /* try { // try from 00dd51d8 to 00dd51f7 has its CatchHandler @ 00dd5208 */
    FUN_00e21308(*param_1,param_2 + 0x118);
  }
  if (*(int *)(param_2 + 0x148) != 0 || *(int *)(param_2 + 0x158) != 0) {
    FUN_00e2234c(*param_1,param_2 + 0x148);
  }
  return;
}

