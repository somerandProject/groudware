// rea decompile_all
// name: FUN_00b7a2f8
// address: 0xb7a2f8
// body: available
// range: 0xb7a2f8-0xb7a433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b7a2f8(undefined8 *param_1)

{
  int iVar1;
  long lVar2;
  void *__s;
  long *plVar3;
  int iVar4;
  undefined8 *local_18;
  
  *param_1 = &PTR_FUN_013db3b0;
                    /* try { // try from 00b7a318 to 00b7a32b has its CatchHandler @ 00b7a434 */
  lVar2 = FUN_00bb83d4();
  local_18 = param_1;
  FUN_0092284c(lVar2 + 0x160,&local_18);
  FUN_00b79f50(param_1 + 0x13);
  FUN_00b7a044(param_1 + 0xf);
  FUN_00b82a88(param_1 + 0xd);
  FUN_00b7a13c(param_1 + 0xb);
  FUN_00b82bbc(param_1 + 9);
  FUN_00b82e80(param_1 + 7);
  FUN_0121c4d4(param_1 + 5);
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    iVar4 = iVar1;
    while( true ) {
      iVar4 = iVar4 + -1;
      *(int *)(param_1 + 4) = (int)((long)iVar1 + -1);
      plVar3 = *(long **)(param_1[3] + ((long)iVar1 + -1) * 0x10 + 8);
      if ((plVar3 != (long *)0x0) &&
         (iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc), iVar1 == 1)) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
      if (iVar4 == 0) break;
      iVar1 = *(int *)(param_1 + 4);
    }
  }
  __s = (void *)param_1[3];
  if (*(int *)((long)param_1 + 0x24) != 0) {
    memset(__s,0,(long)*(int *)((long)param_1 + 0x24) << 4);
    __s = (void *)param_1[3];
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  plVar3 = (long *)param_1[2];
  param_1[3] = 0xffffffffffffffff;
  param_1[4] = 0x3fffffff7fffffff;
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc), iVar1 == 1))
  {
    (**(code **)(*plVar3 + 8))(plVar3);
  }
  return;
}

