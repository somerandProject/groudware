// rea decompile_all
// name: FUN_00fbf214
// address: 0xfbf214
// body: available
// range: 0xfbf214-0xfbf33b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fbf214(long param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  iVar3 = FUN_00faf2a8();
  if (iVar3 != 0) {
    return iVar3;
  }
  if (DAT_0141bbdc == 0) {
    lVar4 = 0;
LAB_00fbf27c:
    bVar1 = true;
  }
  else {
    lVar4 = (*DAT_0141bc50)(2);
    if (lVar4 == 0) goto LAB_00fbf27c;
    (*DAT_0141bc60)(lVar4);
    bVar1 = false;
  }
  lVar5 = DAT_0146b710;
  uVar2 = DAT_0146b708;
  if (DAT_0146b708 == 0) {
    uVar6 = 0;
LAB_00fbf2b8:
    if ((uint)uVar6 != DAT_0146b708) {
      iVar3 = 0;
      goto joined_r0x00fbf300;
    }
  }
  else {
    uVar6 = 0;
    do {
      if (*(long *)(DAT_0146b710 + uVar6 * 8) == param_1) goto LAB_00fbf2b8;
      uVar6 = uVar6 + 1;
    } while (DAT_0146b708 != uVar6);
  }
  iVar3 = FUN_00faf2a8();
  if ((iVar3 == 0) && (lVar5 = FUN_00fb019c(lVar5,(ulong)(uVar2 + 1) << 3), lVar5 != 0)) {
    uVar6 = (ulong)DAT_0146b708;
    iVar3 = 0;
    DAT_0146b708 = DAT_0146b708 + 1;
    DAT_0146b710 = lVar5;
    *(long *)(lVar5 + uVar6 * 8) = param_1;
  }
  else {
    iVar3 = 7;
  }
joined_r0x00fbf300:
  if (!bVar1) {
    (*DAT_0141bc70)(lVar4);
  }
  return iVar3;
}

