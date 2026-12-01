// rea decompile_all
// name: FUN_00dead14
// address: 0xdead14
// body: available
// range: 0xdead14-0xdeae13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00dead14(long param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  long lVar4;
  void *pvVar5;
  int iVar6;
  undefined4 *local_50;
  undefined4 local_48;
  
  FUN_00d3e6a4(param_2,*(undefined4 *)(param_1 + 0x60));
  iVar1 = (int)param_2[1];
  if (iVar1 != 0) {
    lVar4 = (long)iVar1 * 0x10;
    lVar2 = (long)iVar1 * 8;
    do {
      lVar2 = lVar2 + -8;
      lVar4 = lVar4 + -0x10;
      puVar3 = *(undefined4 **)(*(long *)(param_1 + 0x58) + lVar2);
      local_50 = &DAT_002bc31a;
      if (puVar3 != (undefined4 *)0x0) {
        local_50 = puVar3;
      }
      local_48 = puVar3[-1];
      FUN_0121cc9c(*param_2 + lVar4,&local_50);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = *(int *)(param_1 + 0x60);
  if (iVar1 != 0) {
    iVar6 = iVar1;
    while( true ) {
      iVar6 = iVar6 + -1;
      *(int *)(param_1 + 0x60) = (int)((long)iVar1 + -1);
      lVar4 = *(long *)(*(long *)(param_1 + 0x58) + ((long)iVar1 + -1) * 8);
      if (*(int *)(lVar4 + -4) != 0) {
        pvVar5 = (void *)(lVar4 + -8);
        iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
        if (iVar1 == 1) {
          operator_delete__(pvVar5);
        }
      }
      if (iVar6 == 0) break;
      iVar1 = *(int *)(param_1 + 0x60);
    }
  }
  return param_2;
}

