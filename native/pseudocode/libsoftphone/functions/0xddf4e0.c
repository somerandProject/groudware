// rea decompile_all
// name: FUN_00ddf4e0
// address: 0xddf4e0
// body: available
// range: 0xddf4e0-0xddf5a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ddf4e0(long *param_1,undefined8 *param_2,code *param_3,ulong param_4)

{
  long *plVar1;
  undefined4 *__s1;
  void *pvVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  long lVar7;
  void *local_38;
  
  iVar3 = *(int *)(param_2 + 1);
  puVar6 = *(undefined4 **)param_1[2];
  __s1 = &DAT_002bc31a;
  if (puVar6 != (undefined4 *)0x0) {
    __s1 = puVar6;
  }
  if ((puVar6[-1] == iVar3) &&
     ((lVar7 = *param_1, iVar3 == 0 ||
      (iVar3 = memcmp(__s1,(void *)*param_2,(long)iVar3), iVar3 == 0)))) {
    plVar1 = (long *)(lVar7 + ((long)param_4 >> 1));
    if ((param_4 & 1) != 0) {
      param_3 = *(code **)(param_3 + *plVar1);
    }
    puVar5 = *(undefined8 **)param_1[1];
    local_38 = (void *)puVar5[1];
    puVar5[1] = 0;
                    /* try { // try from 00ddf568 to 00ddf56f has its CatchHandler @ 00ddf5a8 */
    (*param_3)(plVar1,*puVar5,&local_38);
    pvVar2 = local_38;
    if (local_38 != (void *)0x0) {
      FUN_0122c6f4(local_38);
      operator_delete(pvVar2);
    }
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

