// rea decompile_all
// name: FUN_00d0b210
// address: 0xd0b210
// body: available
// range: 0xd0b210-0xd0b327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00d0b210(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  void *pvVar4;
  
  if (param_1 != param_2) {
    uVar1 = *(undefined4 *)(param_1 + 1);
    uVar3 = *param_2;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
    pvVar4 = (void *)*param_1;
    *(undefined4 *)(param_2 + 1) = uVar1;
    uVar1 = *(undefined4 *)((long)param_2 + 0xc);
    iVar2 = *(int *)((long)param_1 + 0xc);
    *param_1 = uVar3;
    *param_2 = pvVar4;
    *(undefined4 *)((long)param_1 + 0xc) = uVar1;
    *param_2 = 0;
    param_2[1] = 0;
    if (iVar2 != 0) {
      memset(pvVar4,0,(long)iVar2);
    }
    if (pvVar4 != (void *)0x0) {
      operator_delete__(pvVar4);
    }
    uVar1 = *(undefined4 *)(param_1 + 3);
    uVar3 = param_2[2];
    *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
    pvVar4 = (void *)param_1[2];
    *(undefined4 *)(param_2 + 3) = uVar1;
    uVar1 = *(undefined4 *)((long)param_2 + 0x1c);
    iVar2 = *(int *)((long)param_1 + 0x1c);
    param_1[2] = uVar3;
    param_2[2] = pvVar4;
    *(undefined4 *)((long)param_1 + 0x1c) = uVar1;
    param_2[2] = 0;
    param_2[3] = 0;
    if (iVar2 != 0) {
      memset(pvVar4,0,(long)iVar2);
    }
    if (pvVar4 != (void *)0x0) {
      operator_delete__(pvVar4);
    }
    uVar1 = *(undefined4 *)(param_1 + 5);
    uVar3 = param_2[4];
    *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 5);
    pvVar4 = (void *)param_1[4];
    *(undefined4 *)(param_2 + 5) = uVar1;
    uVar1 = *(undefined4 *)((long)param_2 + 0x2c);
    iVar2 = *(int *)((long)param_1 + 0x2c);
    param_1[4] = uVar3;
    param_2[4] = pvVar4;
    *(undefined4 *)((long)param_1 + 0x2c) = uVar1;
    param_2[4] = 0;
    param_2[5] = 0;
    if (iVar2 != 0) {
      memset(pvVar4,0,(long)iVar2);
    }
    if (pvVar4 != (void *)0x0) {
      operator_delete__(pvVar4);
    }
  }
  return param_1;
}

