// rea decompile_all
// name: FUN_00f589e4
// address: 0xf589e4
// body: available
// range: 0xf589e4-0xf58b6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf58b6c to 0x13a6900 <EXTERNAL>::wcsncpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f589e4(long param_1,undefined8 param_2,int param_3,undefined8 param_4,undefined8 param_5)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  wchar_t *__src;
  wchar_t *__dest;
  void *pvVar5;
  
  (**(code **)(**(long **)(param_1 + 0x40) + 0x48))();
  pvVar5 = *(void **)(param_1 + 0x10);
  *(long *)(param_1 + 0x58) = (long)param_3;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((long)pvVar5 + 8) < 2) goto LAB_00f58a6c;
    iVar1 = FUN_00f7c3dc();
    if ((iVar1 == 0) && (*(long **)(param_1 + 0x10) != (long *)0x0)) {
      (**(code **)(**(long **)(param_1 + 0x10) + 8))();
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  pvVar5 = operator_new(0x40);
                    /* try { // try from 00f58a64 to 00f58a67 has its CatchHandler @ 00f58b70 */
  FUN_00f5b228();
  *(void **)(param_1 + 0x10) = pvVar5;
LAB_00f58a6c:
  uVar3 = FUN_00f5b564(param_4);
  FUN_00f5b420(pvVar5,param_4,uVar3);
  if (*(long *)(param_1 + 0x68) != 0) {
    iVar1 = FUN_00f7c3dc(*(long *)(param_1 + 0x68) + 8);
    if ((iVar1 == 0) && (*(long **)(param_1 + 0x68) != (long *)0x0)) {
      (**(code **)(**(long **)(param_1 + 0x68) + 8))();
    }
    *(undefined8 *)(param_1 + 0x68) = 0;
  }
  FUN_00f5b7d4(*(undefined8 *)(param_1 + 0x18),param_5);
  uVar2 = *(uint *)(param_1 + 0x30);
  uVar4 = FUN_00f5b634(*(undefined8 *)(param_1 + 0x10));
  if (uVar4 < uVar2) {
    __dest = *(wchar_t **)(param_1 + 0x28);
  }
  else {
    uVar2 = FUN_00f5b634(*(undefined8 *)(param_1 + 0x10));
    if (uVar2 < *(uint *)(param_1 + 0x30)) {
      return;
    }
    iVar1 = 8;
    if (7 < uVar2 - *(uint *)(param_1 + 0x30)) {
      iVar1 = 1;
    }
    iVar1 = iVar1 + uVar2;
    *(int *)(param_1 + 0x30) = iVar1;
    if (*(void **)(param_1 + 0x28) == (void *)0x0) {
      __dest = malloc((ulong)(iVar1 + 1) << 2);
    }
    else {
      __dest = realloc(*(void **)(param_1 + 0x28),(ulong)(iVar1 + 1) << 2);
    }
    *(wchar_t **)(param_1 + 0x28) = __dest;
  }
  __src = (wchar_t *)FUN_00f5b564(*(undefined8 *)(param_1 + 0x10));
  wcsncpy(__dest,__src,(ulong)*(uint *)(param_1 + 0x30));
  return;
}

