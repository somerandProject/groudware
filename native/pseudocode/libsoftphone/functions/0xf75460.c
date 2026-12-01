// rea decompile_all
// name: FUN_00f75460
// address: 0xf75460
// body: available
// range: 0xf75460-0xf75583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf75580 to 0xf7b7d4 FUN_00f7b7d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_00f75460(long *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  long lVar7;
  
  iVar1 = (**(code **)(*param_1 + 0x30))();
  if (iVar1 == 0) {
    puVar5 = (uint *)FUN_00f7b7d4(PTR_DAT_0141bb70);
    return puVar5;
  }
  puVar5 = calloc((long)(iVar1 + 1),4);
  if (0 < iVar1) {
    puVar6 = puVar5;
    lVar7 = (long)iVar1;
    do {
      uVar2 = (**(code **)(*param_1 + 0x18))(param_1);
      if ((uVar2 >> 7 & 1) == 0) {
        uVar2 = uVar2 & 0x7f;
      }
      else if ((~(uVar2 & 0xff) & 0xe0) == 0) {
        uVar3 = (**(code **)(*param_1 + 0x18))(param_1);
        uVar4 = (**(code **)(*param_1 + 0x18))(param_1);
        uVar2 = (uVar2 & 0xf) << 0xc | (uVar3 & 0x3f) << 6 | uVar4 & 0x3f;
      }
      else {
        uVar3 = (**(code **)(*param_1 + 0x18))(param_1);
        uVar2 = uVar3 & 0x3f | (uVar2 & 0x1f) << 6;
      }
      lVar7 = lVar7 + -1;
      *puVar6 = uVar2;
      puVar6 = puVar6 + 1;
    } while (lVar7 != 0);
  }
  puVar5[iVar1] = 0;
  return puVar5;
}

