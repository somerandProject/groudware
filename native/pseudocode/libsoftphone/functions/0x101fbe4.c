// rea decompile_all
// name: FUN_0101fbe4
// address: 0x101fbe4
// body: available
// range: 0x101fbe4-0x101fdeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0101fbe4(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  char *pcVar7;
  undefined8 *puVar8;
  int *piVar9;
  
  if (*(int *)(param_2 + 0x38) + *(int *)(param_2 + 0x28) != 0) {
    plVar4 = *(long **)(param_1 + 0x10);
    FUN_00ff4408(plVar4,0x1c,0,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14));
    if (0 < *(int *)(param_2 + 0x38)) {
      iVar5 = 0;
      piVar9 = (int *)(*(long *)(param_2 + 0x30) + 0x14);
      do {
        if (-1 < *piVar9) {
          piVar3 = *(int **)(*(long *)(piVar9 + -5) + 0x20);
          if ((piVar3 == (int *)0x0) || (*piVar3 != 1)) {
            FUN_00fbc9d8(param_1,"DISTINCT aggregates must have exactly one argument");
            *piVar9 = -1;
          }
          else {
            piVar3 = (int *)FUN_0101c3d4(param_1,piVar3,0,0);
            iVar2 = FUN_00ff4408(plVar4,0x39,*piVar9,0,0);
            lVar1 = *plVar4;
            if ((plVar4[1] == 0) || (*(char *)(lVar1 + 0x51) != '\0')) {
              if (((piVar3 != (int *)0x0) && (*(long *)(lVar1 + 0x328) == 0)) &&
                 (iVar2 = *piVar3, *piVar3 = iVar2 + -1, iVar2 + -1 == 0)) {
                if (DAT_0141bbd8 == 0) {
                  (*DAT_0141bc08)(piVar3);
                }
                else {
                  if (DAT_0146b5c8 != 0) {
                    (*DAT_0141bc60)();
                  }
                  iVar2 = (*DAT_0141bc18)(piVar3);
                  DAT_0146b520 = DAT_0146b520 - iVar2;
                  DAT_0146b568 = DAT_0146b568 + -1;
                  (*DAT_0141bc08)(piVar3);
                  if (DAT_0146b5c8 != 0) {
                    (*DAT_0141bc70)();
                  }
                }
              }
            }
            else {
              if (iVar2 < 0) {
                iVar2 = *(int *)((long)plVar4 + 0x3c) + -1;
              }
              lVar6 = plVar4[1] + (long)iVar2 * 0x18;
              pcVar7 = (char *)(lVar6 + 1);
              puVar8 = (undefined8 *)(lVar6 + 0x10);
              FUN_00fd85b8(lVar1,(long)*pcVar7,*puVar8);
              *puVar8 = 0;
              if (piVar3 == (int *)0x0) {
                *pcVar7 = '\0';
              }
              else {
                *puVar8 = piVar3;
                *pcVar7 = -6;
              }
            }
          }
        }
        iVar5 = iVar5 + 1;
        piVar9 = piVar9 + 6;
      } while (iVar5 < *(int *)(param_2 + 0x38));
    }
  }
  return;
}

