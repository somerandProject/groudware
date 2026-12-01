// rea decompile_all
// name: FUN_00e38d84
// address: 0xe38d84
// body: available
// range: 0xe38d84-0xe38f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe38f58 to 0x121c4d4 FUN_0121c4d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e38d84(long param_1)

{
  int iVar1;
  void *pvVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
  plVar3 = *(long **)(param_1 + 400);
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc), iVar1 == 1))
  {
    (**(code **)(*plVar3 + 8))(plVar3);
  }
  if (*(long **)(param_1 + 0x180) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x180) + 8))();
  }
  iVar1 = *(int *)(param_1 + 0x178);
  *(undefined8 *)(param_1 + 0x180) = 0xffffffffffffffff;
  if (iVar1 != 0) {
    iVar4 = iVar1;
    while( true ) {
      iVar4 = iVar4 + -1;
      lVar6 = *(long *)(param_1 + 0x170);
      lVar5 = (long)iVar1 + -1;
      plVar3 = *(long **)(lVar6 + lVar5 * 8);
      *(int *)(param_1 + 0x178) = (int)lVar5;
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 8))();
      }
      *(undefined8 *)(lVar6 + lVar5 * 8) = 0xffffffffffffffff;
      if (iVar4 == 0) break;
      iVar1 = *(int *)(param_1 + 0x178);
    }
  }
  pvVar2 = *(void **)(param_1 + 0x170);
  if (*(int *)(param_1 + 0x17c) != 0) {
    memset(pvVar2,0,(long)*(int *)(param_1 + 0x17c) << 3);
    pvVar2 = *(void **)(param_1 + 0x170);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x160);
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined8 *)(param_1 + 0x170) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x178) = 0x3fffffff7fffffff;
  if (*(int *)(param_1 + 0x16c) != 0) {
    memset(pvVar2,0,(long)*(int *)(param_1 + 0x16c) << 3);
    pvVar2 = *(void **)(param_1 + 0x160);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  *(undefined8 *)(param_1 + 0x168) = 0x3fffffff7fffffff;
  *(undefined8 *)(param_1 + 0x160) = 0xffffffffffffffff;
  FUN_00e39060(param_1 + 0x150);
  FUN_00e390ec(param_1 + 0x140);
  pvVar2 = *(void **)(param_1 + 0x138);
  if (pvVar2 != (void *)0x0) {
    FUN_0122c6f4(pvVar2);
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x130);
  *(undefined8 *)(param_1 + 0x138) = 0xffffffffffffffff;
  if (pvVar2 != (void *)0x0) {
    FUN_0122c6f4(pvVar2);
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x128);
  *(undefined8 *)(param_1 + 0x130) = 0xffffffffffffffff;
  if (pvVar2 != (void *)0x0) {
    FUN_0122c6f4(pvVar2);
    operator_delete(pvVar2);
  }
  *(undefined8 *)(param_1 + 0x128) = 0xffffffffffffffff;
  FUN_009ff6b0(param_1 + 0x118);
  FUN_0122c6f4(param_1 + 0xe8);
  FUN_0122c6f4(param_1 + 0xb0);
  FUN_0122c6f4(param_1 + 0x80);
  FUN_0122c6f4(param_1 + 0x50);
  FUN_0121c4d4(param_1 + 0x28);
  FUN_0121c4d4(param_1 + 0x18);
  FUN_0121c4d4(param_1 + 8);
  return;
}

