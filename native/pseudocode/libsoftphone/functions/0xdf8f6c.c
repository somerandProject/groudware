// rea decompile_all
// name: FUN_00df8f6c
// address: 0xdf8f6c
// body: available
// range: 0xdf8f6c-0xdf905b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df8f6c(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  void *local_8;
  
  uVar3 = *(uint *)(param_1 + 0x914);
  iVar1 = (*(int *)(param_1 + 0x910) - uVar3) + 0x80;
  iVar6 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar6;
  if (iVar1 <= 0x80 - iVar6) {
    iVar2 = iVar1;
  }
  uVar5 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar5 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar5) {
      uVar3 = uVar5;
    }
    iVar6 = uVar5 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar6 * 8 + 0x918) = "writeClientRequest";
  local_8 = (void *)*param_2;
  *(uint *)(param_1 + 0x914) = uVar5 + 1;
  *param_2 = 0;
                    /* try { // try from 00df9024 to 00df9033 has its CatchHandler @ 00df905c */
  FUN_00dfa860(param_1,param_1 + 0x330,&local_8,param_3,param_4,param_5,param_6,param_7,param_9,
               param_10);
  pvVar4 = local_8;
  if (local_8 != (void *)0x0) {
    FUN_0122c6f4(local_8);
    operator_delete(pvVar4);
  }
  return;
}

