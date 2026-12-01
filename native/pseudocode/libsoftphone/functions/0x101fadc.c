// rea decompile_all
// name: FUN_0101fadc
// address: 0x101fadc
// body: available
// range: 0x101fadc-0x101fbe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0101fadc(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  long lVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  char *pcVar9;
  long *plVar10;
  
  if (0 < *(int *)(param_2 + 0x38)) {
    iVar6 = 0;
    plVar4 = *(long **)(param_1 + 0x10);
    plVar7 = *(long **)(param_2 + 0x30);
    do {
      if (*(undefined4 **)(*plVar7 + 0x20) == (undefined4 *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = **(undefined4 **)(*plVar7 + 0x20);
      }
      lVar5 = plVar7[1];
      iVar2 = FUN_00ff4408(plVar4,0x8e,(int)plVar7[2],uVar3,0);
      lVar1 = *plVar4;
      if ((plVar4[1] == 0) || (*(char *)(lVar1 + 0x51) != '\0')) {
        if ((lVar5 != 0) && ((*(ushort *)(lVar5 + 2) >> 4 & 1) != 0)) {
          FUN_00faf0e0(lVar1,lVar5);
        }
      }
      else {
        if (iVar2 < 0) {
          iVar2 = *(int *)((long)plVar4 + 0x3c) + -1;
        }
        lVar8 = plVar4[1] + (long)iVar2 * 0x18;
        pcVar9 = (char *)(lVar8 + 1);
        plVar10 = (long *)(lVar8 + 0x10);
        FUN_00fd85b8(lVar1,(long)*pcVar9,*plVar10);
        *plVar10 = 0;
        if (lVar5 == 0) {
          *pcVar9 = '\0';
        }
        else {
          *plVar10 = lVar5;
          *pcVar9 = -5;
        }
      }
      iVar6 = iVar6 + 1;
      plVar7 = plVar7 + 3;
    } while (iVar6 < *(int *)(param_2 + 0x38));
  }
  return;
}

