// rea decompile_all
// name: FUN_00cd0334
// address: 0xcd0334
// body: available
// range: 0xcd0334-0xcd047b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cd0334(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  void *local_58;
  void *local_50;
  void *local_48;
  
  iVar3 = *(int *)(param_2 + 10);
  if ((iVar3 == 0) || (*(char *)(param_2 + 3) == '\0')) {
    pvVar1 = operator_new(0x18);
                    /* try { // try from 00cd0378 to 00cd037b has its CatchHandler @ 00cd04c8 */
    FUN_00cd7800(pvVar1,param_2 + 1);
    uVar5 = *param_2;
    *(undefined1 *)((long)pvVar1 + 0x10) = *(undefined1 *)(param_2 + 3);
    local_50 = pvVar1;
                    /* try { // try from 00cd038c to 00cd0393 has its CatchHandler @ 00cd04b4 */
    pvVar2 = operator_new(0xe0);
    local_50 = (void *)0x0;
                    /* try { // try from 00cd03a4 to 00cd03b3 has its CatchHandler @ 00cd048c */
    local_48 = pvVar1;
    FUN_00cd05a4(pvVar2,param_2,uVar5,&local_48,param_2 + 4);
    pvVar1 = local_48;
    local_58 = pvVar2;
    if (local_48 != (void *)0x0) {
      FUN_00a014f8(local_48);
      operator_delete(pvVar1);
    }
    pvVar1 = local_50;
    iVar3 = *(int *)(param_2 + 10);
    if (iVar3 == *(int *)((long)param_2 + 0x54)) {
                    /* try { // try from 00cd03e0 to 00cd03f3 has its CatchHandler @ 00cd047c */
      FUN_00cd7a5c(param_2 + 9,(long)iVar3,0,pvVar2,1);
      local_58 = (void *)0x0;
      FUN_00cd04e8(&local_58);
    }
    else {
      *(void **)(param_2[9] + (long)iVar3 * 8) = pvVar2;
      *(int *)(param_2 + 10) = iVar3 + 1;
      local_58 = (void *)0x0;
      FUN_00cd04e8(&local_58);
      if (pvVar1 != (void *)0x0) {
        FUN_00a014f8(pvVar1);
        operator_delete(pvVar1);
      }
    }
    iVar3 = *(int *)(param_2 + 10);
  }
  lVar4 = *(long *)(param_2[9] + (long)(iVar3 + -1) * 8);
  pvVar1 = operator_new(0x290);
                    /* try { // try from 00cd0458 to 00cd045f has its CatchHandler @ 00cd04d4 */
  FUN_00ccafd8(pvVar1,lVar4 + 200);
  *param_1 = pvVar1;
  return;
}

