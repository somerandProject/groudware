// rea decompile_all
// name: FUN_0100c864
// address: 0x100c864
// body: available
// range: 0x100c864-0x100cb4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0100c864(long param_1,undefined8 param_2,int param_3,int param_4,int param_5,char param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  long lVar6;
  
  iVar1 = *(int *)(param_1 + 0x94);
  lVar6 = *(long *)(param_1 + 0x10);
  if (((iVar1 < 1) || (*(int *)(param_1 + 0x88) != param_4)) ||
     (*(short *)(param_1 + 0x8c) != param_3)) {
    iVar3 = *(int *)(param_1 + 0xa8);
    if ((((((((iVar3 < 1) || (piVar4 = (int *)(param_1 + 0x9c), *piVar4 != param_4)) ||
            (iVar5 = iVar3, *(short *)(param_1 + 0xa0) != param_3)) &&
           (((iVar5 = *(int *)(param_1 + 0xbc), iVar5 < 1 ||
             (piVar4 = (int *)(param_1 + 0xb0), *piVar4 != param_4)) ||
            (*(short *)(param_1 + 0xb4) != param_3)))) &&
          ((((iVar5 = *(int *)(param_1 + 0xd0), iVar5 < 1 ||
             (piVar4 = (int *)(param_1 + 0xc4), *piVar4 != param_4)) ||
            (*(short *)(param_1 + 200) != param_3)) &&
           (((iVar5 = *(int *)(param_1 + 0xe4), iVar5 < 1 ||
             (piVar4 = (int *)(param_1 + 0xd8), *piVar4 != param_4)) ||
            (*(short *)(param_1 + 0xdc) != param_3)))))) &&
         ((((iVar5 = *(int *)(param_1 + 0xf8), iVar5 < 1 ||
            (piVar4 = (int *)(param_1 + 0xec), *piVar4 != param_4)) ||
           (*(short *)(param_1 + 0xf0) != param_3)) &&
          (((iVar5 = *(int *)(param_1 + 0x10c), iVar5 < 1 ||
            (piVar4 = (int *)(param_1 + 0x100), *piVar4 != param_4)) ||
           (*(short *)(param_1 + 0x104) != param_3)))))) &&
        (((iVar5 = *(int *)(param_1 + 0x120), iVar5 < 1 ||
          (piVar4 = (int *)(param_1 + 0x114), *piVar4 != param_4)) ||
         (*(short *)(param_1 + 0x118) != param_3)))) &&
       ((((iVar5 = *(int *)(param_1 + 0x134), iVar5 < 1 ||
          (piVar4 = (int *)(param_1 + 0x128), *piVar4 != param_4)) ||
         (*(short *)(param_1 + 300) != param_3)) &&
        (((iVar5 = *(int *)(param_1 + 0x148), iVar5 < 1 ||
          (piVar4 = (int *)(param_1 + 0x13c), *piVar4 != param_4)) ||
         (*(short *)(param_1 + 0x140) != param_3)))))) {
      FUN_0100fe9c(lVar6,param_2,param_4,param_3,param_5);
      if (param_6 == '\0') {
        FUN_0100ff9c(param_1,param_4,param_3,param_5);
        return param_5;
      }
      if (*(long *)(lVar6 + 8) == 0) {
        return param_5;
      }
      *(char *)(*(long *)(lVar6 + 8) + (long)*(int *)(lVar6 + 0x3c) * 0x18 + -0x15) = param_6;
      return param_5;
    }
    iVar2 = *(int *)(param_1 + 0x74);
    piVar4[4] = iVar2;
    *(int *)(param_1 + 0x74) = iVar2 + 1;
    if (iVar1 != iVar5) goto LAB_0100ca5c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xa8);
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x74);
    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
  }
  *(undefined1 *)(param_1 + 0x8e) = 0;
  iVar5 = iVar1;
LAB_0100ca5c:
  if (iVar3 == iVar5) {
    *(undefined1 *)(param_1 + 0xa2) = 0;
  }
  if (*(int *)(param_1 + 0xbc) == iVar5) {
    *(undefined1 *)(param_1 + 0xb6) = 0;
  }
  if (*(int *)(param_1 + 0xd0) == iVar5) {
    *(undefined1 *)(param_1 + 0xca) = 0;
  }
  if (*(int *)(param_1 + 0xe4) == iVar5) {
    *(undefined1 *)(param_1 + 0xde) = 0;
  }
  if (*(int *)(param_1 + 0xf8) == iVar5) {
    *(undefined1 *)(param_1 + 0xf2) = 0;
  }
  if (*(int *)(param_1 + 0x10c) == iVar5) {
    *(undefined1 *)(param_1 + 0x106) = 0;
  }
  if (*(int *)(param_1 + 0x120) == iVar5) {
    *(undefined1 *)(param_1 + 0x11a) = 0;
  }
  if (*(int *)(param_1 + 0x134) == iVar5) {
    *(undefined1 *)(param_1 + 0x12e) = 0;
  }
  if (*(int *)(param_1 + 0x148) == iVar5) {
    *(undefined1 *)(param_1 + 0x142) = 0;
  }
  return iVar5;
}

