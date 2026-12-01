// rea decompile_all
// name: FUN_00f08454
// address: 0xf08454
// body: available
// range: 0xf08454-0xf08673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f08454(undefined1 *param_1,int *param_2,int *param_3,uint *param_4,int *param_5,
                 int *param_6,long param_7,long param_8,long param_9,short param_10,int param_11,
                 uint param_12)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  ulong uVar15;
  
  iVar1 = *param_6;
  iVar3 = param_6[1];
  iVar2 = param_6[2];
  iVar4 = param_6[3];
  iVar5 = param_6[4];
  *param_3 = 0x7fffffff;
  *param_2 = 0x7fffffff;
  *param_1 = 0;
  if (0 < (int)param_12) {
    uVar15 = 0;
    pcVar14 = (char *)(param_7 + 2);
    do {
      cVar10 = pcVar14[-1];
      cVar7 = *pcVar14;
      cVar8 = pcVar14[1];
      cVar9 = pcVar14[2];
      iVar13 = (int)cVar9;
      iVar13 = (int)((ulong)((long)(*param_5 * (int)pcVar14[-2] +
                                   (iVar1 * -0x80 + param_5[1] * (int)cVar10 +
                                    param_5[2] * (int)cVar7 + param_5[3] * (int)cVar8 +
                                   param_5[4] * (int)cVar9) * 2) * (long)pcVar14[-2]) >> 0x10) +
               (int)((ulong)((long)(param_5[6] * (int)cVar10 +
                                   (iVar3 * -0x80 + param_5[7] * (int)cVar7 +
                                    param_5[8] * (int)cVar8 + param_5[9] * (int)cVar9) * 2) *
                            (long)cVar10) >> 0x10) +
               (int)((ulong)((long)(param_5[0xc] * (int)cVar7 +
                                   (iVar2 * -0x80 + param_5[0xd] * (int)cVar8 +
                                   param_5[0xe] * iVar13) * 2) * (long)cVar7) >> 0x10) +
               (int)((ulong)((long)(param_5[0x12] * (int)cVar8 +
                                   (iVar4 * -0x80 + param_5[0x13] * iVar13) * 2) * (long)cVar8) >>
                    0x10) +
               (int)((ulong)((long)(iVar5 * -0x100 + param_5[0x18] * iVar13) * (long)cVar9) >> 0x10)
               + 0x8021;
      if (-1 < iVar13) {
        bVar6 = *(byte *)(param_8 + uVar15);
        uVar11 = (uint)bVar6 - param_11;
        iVar13 = iVar13 + (uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU)) * 0x800;
        iVar12 = FUN_00eedbe8(iVar13);
        iVar12 = (iVar12 * 0x10000 + -0x7800000 >> 0x10) * (int)param_10 +
                 (uint)*(byte *)(param_9 + uVar15) * 4;
        if (iVar12 <= *param_3) {
          *param_3 = iVar12;
          *param_2 = iVar13;
          *param_1 = (char)uVar15;
          *param_4 = (uint)bVar6;
        }
      }
      uVar15 = uVar15 + 1;
      pcVar14 = pcVar14 + 5;
    } while (param_12 != uVar15);
  }
  return;
}

