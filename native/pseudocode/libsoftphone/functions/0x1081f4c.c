// rea decompile_all
// name: FUN_01081f4c
// address: 0x1081f4c
// body: available
// range: 0x1081f4c-0x10820e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_01081f4c(long param_1,long *param_2,long *param_3)

{
  long lVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  char cVar5;
  char cVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  
  iVar9 = (int)param_2[1];
  iVar2 = iVar9;
  if (iVar9 < 0) {
    iVar2 = iVar9 + 1;
  }
  if (2 < iVar9 + 1U) {
    lVar11 = 0;
    uVar12 = 0;
    do {
      sVar3 = *(short *)(*param_2 + lVar11 * 2);
      sVar4 = *(short *)(*param_2 + (lVar11 * 2 | 2U));
      if (*(int *)(param_1 + 0xe0) == 0) {
        *(undefined8 *)(param_1 + 0x13c) = 0;
        *(undefined4 *)(param_1 + 0xe0) = 1;
        *(undefined8 *)(param_1 + 0xf4) = 0;
        *(undefined8 *)(param_1 + 0xec) = 0;
        *(undefined8 *)(param_1 + 0x104) = 0;
        *(undefined8 *)(param_1 + 0xfc) = 0;
        *(undefined8 *)(param_1 + 0x114) = 0;
        *(undefined8 *)(param_1 + 0x10c) = 0;
        *(undefined8 *)(param_1 + 0x124) = 0;
        *(undefined8 *)(param_1 + 0x11c) = 0;
        *(undefined8 *)(param_1 + 0x134) = 0;
        *(undefined8 *)(param_1 + 300) = 0;
      }
      lVar11 = lVar11 + 2;
      iVar8 = (int)sVar3;
      iVar10 = iVar8 * -0x16;
      iVar9 = sVar4 * 6;
      *(int *)(param_1 + 0xe4) = (int)sVar4;
      *(int *)(param_1 + 0xe8) = iVar8;
      lVar7 = 0;
      do {
        lVar1 = lVar7 + 8;
        iVar9 = iVar9 + *(int *)((long)&DAT_00314f48 + lVar7) * *(int *)(param_1 + lVar7 + 0xec);
        iVar10 = iVar10 + *(int *)(param_1 + lVar7 + 0xf0) * *(int *)((long)&DAT_00314f4c + lVar7);
        lVar7 = lVar1;
      } while ((int)lVar1 != 0x58);
      memmove((undefined8 *)(param_1 + 0xec),(void *)(param_1 + 0xe4),0x58);
      uVar13 = NEON_sqadd(CONCAT44(iVar9,iVar9),CONCAT44(iVar10,-iVar10),4);
      uVar13 = NEON_sqadd(uVar13,uVar13,4);
      uVar13 = NEON_smax(CONCAT44((int)((long)uVar13 >> 0x30),(int)uVar13 >> 0x10),
                         0xffffc000ffffc000,4);
      iVar10 = (int)uVar13;
      iVar9 = (int)((ulong)uVar13 >> 0x20);
      if (0x3ffe < iVar9) {
        iVar9 = 0x3fff;
      }
      if (0x3ffe < iVar10) {
        iVar10 = 0x3fff;
      }
      cVar5 = FUN_010820e4(param_1,iVar9);
      cVar6 = FUN_010824e4(param_1,iVar10);
      *(char *)(*param_3 + uVar12) = cVar5 + cVar6 * '@';
      uVar12 = uVar12 + 1;
    } while (uVar12 != (uint)(iVar2 >> 1));
  }
  return (ulong)(uint)(iVar2 >> 1);
}

