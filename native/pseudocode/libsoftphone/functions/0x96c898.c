// rea decompile_all
// name: FUN_0096c898
// address: 0x96c898
// body: available
// range: 0x96c898-0x96c9af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096c898(long param_1,undefined8 *param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined4 *local_68;
  undefined4 local_60 [4];
  undefined1 auStack_50 [16];
  
  plVar1 = (long *)(param_1 + 0x28);
  iVar3 = FUN_0096cd58(plVar1);
  FUN_0121c350(auStack_50,param_2 + 0x14,0,0x7fffffff);
                    /* try { // try from 0096c8dc to 0096c8eb has its CatchHandler @ 0096c9b0 */
  FUN_010832b0(&local_68,auStack_50);
  FUN_0121c4d4(auStack_50);
  iVar2 = (int)local_68;
  FUN_0121c4d4(local_60);
  if (iVar2 == 0) {
    local_68 = &DAT_002bc31a;
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      local_68 = (undefined4 *)*param_2;
    }
    local_60[0] = *(undefined4 *)(param_2 + 1);
    FUN_0121cc9c(param_2 + 0x14,&local_68);
    iVar2 = *(int *)(param_2 + 3);
  }
  else {
    iVar2 = *(int *)(param_2 + 3);
  }
  if (iVar2 == 0) {
    FUN_0121cbc8(param_2 + 2,param_2 + 0x14,0,0x7fffffff);
  }
  uVar4 = FUN_0096d024(*plVar1 + (long)iVar3 * 0xc0,param_2);
  if ((uVar4 & 1) == 0) {
    FUN_009725e8(plVar1,param_2,&local_68);
    if ((*(int *)(param_1 + 100) != 0) && (*(int *)(param_1 + 100) != 3)) {
      *(undefined4 *)(param_1 + 100) = 2;
    }
  }
  return;
}

