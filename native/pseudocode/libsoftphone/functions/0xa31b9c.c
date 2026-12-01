// rea decompile_all
// name: FUN_00a31b9c
// address: 0xa31b9c
// body: available
// range: 0xa31b9c-0xa31cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_00a31b9c(long param_1)

{
  long *plVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  char *local_40;
  undefined4 local_38;
  
  lVar5 = FUN_00bb83b0();
  if ((lVar5 == 0) || (*(int *)(lVar5 + 0x18) == 2)) {
    lVar5 = *(long *)(param_1 + 0x308);
    plVar1 = (long *)(lVar5 + 0x10);
    local_40 = "genericSmsFetchUrl";
    local_38 = 0x12;
    uVar3 = FUN_0122bc3c(plVar1,&local_40,0xffffffff);
    if (((int)uVar3 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar6 == 0)) {
      lVar6 = FUN_0122c33c();
    }
    if (*(int *)(*(long *)(lVar6 + 8) + -4) != 0) {
      return PTR_LOOP_0141b0e8;
    }
    local_38 = 0x14;
    local_40 = "acrobitsMessagingUrl";
    uVar3 = FUN_0122bc3c(plVar1,&local_40,0xffffffff);
    if (((int)uVar3 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar6 == 0)) {
      lVar6 = FUN_0122c33c();
    }
    if (*(int *)(*(long *)(lVar6 + 8) + -4) != 0) {
      return PTR_LOOP_0141b0f8;
    }
    iVar4 = *(int *)(param_1 + 0x318);
    if ((iVar4 == DAT_0145ac18) &&
       ((iVar4 == 0 ||
        (iVar4 = memcmp(*(void **)(param_1 + 0x310),DAT_0145ac10,(long)iVar4), iVar4 == 0)))) {
      puVar2 = (undefined *)0x0;
      if (*(char *)(lVar5 + 0x810) != '\0') {
        puVar2 = PTR_LOOP_0141b128;
      }
      return puVar2;
    }
  }
  return (undefined *)0x0;
}

