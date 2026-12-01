// rea decompile_all
// name: thunk_FUN_00e8708c
// address: 0xe85310
// body: available
// range: 0xe85310-0xe85313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_00e8708c(long *param_1)

{
  bool bVar1;
  uint uVar2;
  long *plVar3;
  void *__s;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lStack_50;
  int iStack_48;
  long lStack_40;
  int iStack_38;
  
  uVar2 = *(uint *)(param_1 + 1);
  uVar4 = (ulong)uVar2;
  if (0 < (int)uVar2) {
    do {
      uVar6 = uVar4 - 1;
      lVar5 = *param_1;
      plVar3 = *(long **)(lVar5 + uVar6 * 8);
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 0x48))();
        lVar5 = *param_1;
      }
      *(undefined8 *)(lVar5 + uVar6 * 8) = 0;
      bVar1 = 1 < uVar4;
      uVar4 = uVar6;
    } while (bVar1);
  }
  if (uVar2 != 0) {
    lStack_50 = *param_1;
    iStack_48 = (int)param_1[1];
    lStack_40 = lStack_50 + (long)(int)uVar2 * 8;
    iStack_38 = iStack_48 - uVar2;
    FUN_00e87174(&lStack_50,&lStack_40);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  __s = (void *)*param_1;
  if (*(int *)((long)param_1 + 0xc) != 0) {
    memset(__s,0,(long)*(int *)((long)param_1 + 0xc) << 3);
    __s = (void *)*param_1;
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  *param_1 = -1;
  param_1[1] = 0x3fffffff7fffffff;
  return;
}

