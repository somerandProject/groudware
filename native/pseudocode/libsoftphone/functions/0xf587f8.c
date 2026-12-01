// rea decompile_all
// name: FUN_00f587f8
// address: 0xf587f8
// body: available
// range: 0xf587f8-0xf58937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00f587f8(long param_1,void *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  wchar_t *__dest;
  wchar_t *__src;
  undefined8 uVar7;
  int iVar8;
  ulong uVar9;
  
  iVar3 = (**(code **)(**(long **)(param_1 + 0x40) + 0x30))();
  iVar4 = (**(code **)(**(long **)(param_1 + 0x40) + 0x30))(*(long **)(param_1 + 0x40));
  uVar2 = *(uint *)(param_1 + 0x30);
  uVar1 = iVar4 + iVar3;
  if ((uVar2 <= uVar1) && (uVar2 < uVar1 + 1)) {
    iVar8 = 8;
    if (7 < uVar1 - uVar2) {
      iVar8 = 1;
    }
    *(uint *)(param_1 + 0x30) = iVar8 + uVar1;
    uVar9 = (ulong)(iVar8 + uVar1 + 1);
    if (*(void **)(param_1 + 0x28) == (void *)0x0) {
      __dest = malloc(uVar9 << 2);
      *(wchar_t **)(param_1 + 0x28) = __dest;
      __src = (wchar_t *)FUN_00f5b564(*(undefined8 *)(param_1 + 0x10));
      wcsncpy(__dest,__src,(ulong)*(uint *)(param_1 + 0x30));
    }
    else {
      pvVar6 = realloc(*(void **)(param_1 + 0x28),uVar9 << 2);
      *(void **)(param_1 + 0x28) = pvVar6;
    }
  }
  FUN_00f75390(*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x28),iVar3,iVar4);
  *(undefined4 *)(*(long *)(param_1 + 0x28) + (ulong)uVar1 * 4) = 0;
  uVar5 = (**(code **)(**(long **)(param_1 + 0x40) + 0x30))();
  uVar7 = FUN_00f2ea34(*(undefined8 *)(param_1 + 0x48),uVar5);
  if (param_2 == (void *)0x0) {
    param_2 = operator_new(0x40);
                    /* try { // try from 00f58908 to 00f5890b has its CatchHandler @ 00f58938 */
    FUN_00f5b228();
  }
  FUN_00f5b2f0(param_2,uVar7,*(undefined8 *)(param_1 + 0x28),0);
  return param_2;
}

