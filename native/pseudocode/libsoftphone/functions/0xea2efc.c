// rea decompile_all
// name: FUN_00ea2efc
// address: 0xea2efc
// body: available
// range: 0xea2efc-0xea304f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ea2efc(long param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  int *piVar6;
  long *plVar7;
  int iVar8;
  
  lVar3 = *(long *)(param_1 + 0x20);
  iVar8 = *(int *)(lVar3 + 0x28);
  if (iVar8 == 0) {
    return;
  }
  lVar4 = (long)iVar8 * 8;
  do {
    iVar8 = iVar8 + -1;
    lVar4 = lVar4 + -8;
    puVar5 = *(undefined8 **)(*(long *)(lVar3 + 0x20) + lVar4);
    plVar7 = (long *)*puVar5;
    iVar2 = *(int *)((long)plVar7 + -4);
    plVar1 = (long *)&DAT_002bc31a;
    if (plVar7 != (long *)0x0) {
      plVar1 = plVar7;
    }
    if (iVar2 == 3) {
      if ((short)*plVar1 == 0x7361 && *(char *)((long)plVar1 + 2) == 'k') goto LAB_00ea3014;
    }
    else if (iVar2 == 0xc) {
      if ((*plVar1 == 0x7069726373627573 && (int)plVar1[1] == 0x6e6f6974) &&
         ((piVar6 = (int *)puVar5[1], piVar6[-1] != 6 ||
          (*piVar6 != 0x6f6d6572 || (short)piVar6[1] != 0x6576)))) goto LAB_00ea3014;
    }
    else if ((iVar2 == 8) && (*plVar1 == 0x6465766f72707061)) {
LAB_00ea3014:
      FUN_008f9df0((long *)(lVar3 + 0x20),iVar8,1);
    }
    if (iVar8 == 0) {
      return;
    }
    lVar3 = *(long *)(param_1 + 0x20);
  } while( true );
}

