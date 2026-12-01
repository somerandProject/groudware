// rea decompile_all
// name: FUN_00db71ec
// address: 0xdb71ec
// body: available
// range: 0xdb71ec-0xdb7337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00db71ec(long *param_1,int param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long local_80;
  int local_78;
  long local_70;
  int local_68;
  
  iVar1 = param_3 + param_2;
  if (0 < param_3) {
    lVar4 = (long)iVar1;
    do {
      lVar4 = lVar4 + -1;
      lVar3 = *param_1;
      puVar5 = *(undefined8 **)(lVar3 + lVar4 * 8);
      if (puVar5 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar5 + 9) = 0;
        pvVar2 = (void *)puVar5[8];
        if (*(int *)((long)puVar5 + 0x4c) != 0) {
          memset(pvVar2,0,(long)*(int *)((long)puVar5 + 0x4c));
          pvVar2 = (void *)puVar5[8];
        }
        if (pvVar2 != (void *)0x0) {
          operator_delete__(pvVar2);
        }
        puVar5[8] = 0xffffffffffffffff;
        puVar5[9] = 0x3fffffff7fffffff;
        FUN_0121c4d4(puVar5 + 6);
        FUN_0121c4d4(puVar5 + 1);
        pvVar2 = (void *)*puVar5;
        if (pvVar2 != (void *)0x0) {
          FUN_00d5533c(pvVar2);
          operator_delete(pvVar2);
        }
        operator_delete(puVar5);
        lVar3 = *param_1;
      }
      *(undefined8 *)(lVar3 + lVar4 * 8) = 0;
    } while (param_2 < lVar4);
  }
  if (param_3 != 0) {
    local_80 = *param_1 + (long)param_2 * 8;
    local_70 = *param_1 + (long)iVar1 * 8;
    local_78 = (int)param_1[1] - param_2;
    local_68 = (int)param_1[1] - iVar1;
    FUN_00dbcf74(&local_80,&local_70);
    *(int *)(param_1 + 1) = (int)param_1[1] - param_3;
  }
  return param_1;
}

