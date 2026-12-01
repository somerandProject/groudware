// rea decompile_all
// name: FUN_00e596f8
// address: 0xe596f8
// body: available
// range: 0xe596f8-0xe597f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e596f8(long *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  
  iVar4 = FUN_00e5e7c0();
  lVar3 = param_1[1];
  if (((iVar4 == (int)lVar3) ||
      (lVar7 = *param_1,
      *(char *)(lVar7 + (long)iVar4 * 0x28 + 0x19) != *(char *)((long)param_2 + 0x19))) ||
     (lVar8 = (long)iVar4, *(char *)(lVar7 + lVar8 * 0x28 + 0x18) != (char)param_2[6])) {
    uVar6 = 0;
  }
  else {
    iVar1 = *param_2;
    iVar2 = *(int *)(lVar7 + lVar8 * 0x28);
    iVar5 = iVar1;
    if (iVar2 <= iVar1) {
      iVar5 = iVar2;
    }
    if ((iVar5 != 0) &&
       (iVar5 = memcmp((void *)(lVar7 + lVar8 * 0x28 + 4),param_2 + 1,(long)iVar5), iVar5 != 0)) {
      return 0;
    }
    uVar6 = 0;
    if ((iVar2 == iVar1) && (uVar6 = 0, iVar4 != (int)lVar3)) {
      uVar6 = *(undefined8 *)(*param_1 + lVar8 * 0x28 + 0x20);
    }
  }
  return uVar6;
}

