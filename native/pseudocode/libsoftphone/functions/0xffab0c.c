// rea decompile_all
// name: FUN_00ffab0c
// address: 0xffab0c
// body: available
// range: 0xffab0c-0xffac27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xffabc0 to 0xff1590 FUN_00ff1590 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ffab0c(long *param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  byte *pbVar4;
  byte bVar5;
  ulong uVar6;
  ulong uVar7;
  byte bVar8;
  long lVar9;
  
  lVar9 = param_1[0x44];
  lVar2 = *param_1;
  if (((lVar9 == 0) || (*(char *)((long)param_1 + 499) != '\0')) ||
     ((*(ushort *)
        (*(long *)(*(long *)(*(long *)(lVar2 + 0x20) + (ulong)*(byte *)(lVar2 + 0xa0) * 0x20 + 8) +
                  8) + 0x26) & 1) != 0)) {
    FUN_00ff1590(lVar2,param_2);
    return;
  }
  piVar3 = (int *)FUN_00ffdf6c(param_1,*(undefined8 *)(lVar9 + 0x30));
  lVar2 = param_1[0x2c];
  *(int **)(lVar9 + 0x30) = piVar3;
  if (((int)lVar2 != 0) && (piVar3 != (int *)0x0)) {
    lVar2 = *(long *)(piVar3 + 2);
    iVar1 = *piVar3;
    pbVar4 = (byte *)FUN_00ff4524(*param_1,param_1[0x2b]);
    *(byte **)(lVar2 + (long)iVar1 * 0x20 + -0x18) = pbVar4;
    if (pbVar4 != (byte *)0x0) {
      bVar5 = *pbVar4;
      if (bVar5 < 0x5b) {
        if ((bVar5 != 0x22) && (bVar5 != 0x27)) {
          return;
        }
      }
      else if (bVar5 != 0x60) {
        if (bVar5 != 0x5b) {
          return;
        }
        bVar5 = 0x5d;
      }
      uVar6 = 0;
      uVar7 = 1;
      while( true ) {
        bVar8 = pbVar4[(int)uVar7];
        if ((pbVar4[(int)uVar7] == bVar5) &&
           (uVar7 = (long)(int)uVar7 + 1, bVar8 = bVar5, pbVar4[uVar7] != bVar5)) break;
        pbVar4[uVar6] = bVar8;
        uVar6 = uVar6 + 1;
        uVar7 = (ulong)((int)uVar7 + 1);
      }
      pbVar4[uVar6 & 0xffffffff] = 0;
    }
  }
  return;
}

