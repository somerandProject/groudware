// rea decompile_all
// name: FUN_010967dc
// address: 0x10967dc
// body: available
// range: 0x10967dc-0x10968bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_010967dc(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  ulong uVar4;
  double dVar5;
  undefined4 *local_40;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 *local_30;
  undefined8 uStack_28;
  long local_18;
  
  bVar1 = false;
  switch(*param_1) {
  case 1:
    iStack_38 = param_1[4];
    local_40 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 2) != (undefined4 *)0x0) {
      local_40 = *(undefined4 **)(param_1 + 2);
    }
    local_18 = 0;
    uStack_28 = CONCAT44(uStack_34,iStack_38);
    local_30 = local_40;
    uVar4 = FUN_01051e1c(&local_18,0x8000000000000000,0x7fffffffffffffff,&local_30,&local_40);
    if ((uVar4 & 1) == 0) {
      bVar1 = false;
    }
    else {
      bVar1 = iStack_38 == 0 && local_18 != 0;
    }
    break;
  case 4:
    bVar1 = *(char *)(param_1 + 2) != '\0';
    break;
  case 5:
    bVar1 = *(long *)(param_1 + 2) < 0;
    bVar2 = *(long *)(param_1 + 2) == 0;
    bVar3 = false;
    goto LAB_010968a4;
  case 6:
    dVar5 = *(double *)(param_1 + 2);
    bVar1 = false;
    bVar2 = false;
    bVar3 = true;
    if (!NAN(dVar5)) {
      bVar1 = dVar5 < 0.0;
      bVar2 = dVar5 == 0.0;
      bVar3 = false;
    }
LAB_010968a4:
    bVar1 = !bVar2 && bVar1 == bVar3;
  }
  return bVar1;
}

