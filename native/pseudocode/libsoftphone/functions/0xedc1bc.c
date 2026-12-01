// rea decompile_all
// name: FUN_00edc1bc
// address: 0xedc1bc
// body: available
// range: 0xedc1bc-0xedc393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00edc1bc(long param_1,long param_2,float *param_3,long param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  long lVar9;
  float *pfVar10;
  long lVar11;
  float *pfVar12;
  long lVar13;
  float *pfVar14;
  long lVar15;
  uint uVar16;
  float fVar17;
  double dVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  lVar13 = *(long *)(param_1 + 0x20);
  iVar3 = *(int *)(param_1 + 0x30) * param_7;
  iVar7 = *(short *)(lVar13 + (long)param_6 * 2) * param_7;
  if (param_8 != 1) {
    iVar5 = 0;
    if (param_8 != 0) {
      iVar5 = iVar3 / param_8;
    }
    if (iVar5 <= iVar7) {
      iVar7 = iVar5;
    }
  }
  if (param_9 != 0) {
    param_5 = 0;
  }
  if (param_9 != 0) {
    iVar7 = 0;
    param_6 = 0;
  }
  uVar16 = *(short *)(lVar13 + (long)param_5 * 2) * param_7;
  lVar15 = (long)param_5;
  pfVar12 = param_3;
  if (0 < (int)uVar16) {
    memset(param_3,0,(ulong)uVar16 << 2);
    pfVar12 = param_3 + (ulong)(uVar16 - 1) + 1;
  }
  if (param_5 < param_6) {
    pfVar14 = (float *)(param_2 + (long)(int)uVar16 * 4);
    do {
      lVar9 = lVar15 * 4;
      pfVar10 = (float *)(&DAT_002dbe40 + lVar15);
      lVar11 = lVar15 * 2;
      lVar15 = lVar15 + 1;
      fVar17 = *(float *)(param_4 + lVar9) + *pfVar10;
      if (32.0 < fVar17) {
        fVar17 = 32.0;
      }
      uVar16 = *(short *)(lVar13 + lVar11) * param_7;
      iVar4 = *(short *)(lVar13 + lVar15 * 2) * param_7;
      dVar18 = exp((double)fVar17 * 0.6931471805599453);
      iVar5 = iVar4;
      if (iVar4 <= (int)(uVar16 + 1)) {
        iVar5 = uVar16 + 1;
      }
      uVar1 = (ulong)(iVar5 + ~uVar16) + 1;
      fVar17 = (float)dVar18;
      if (uVar1 < 8) {
        pfVar8 = pfVar12;
LAB_00edc334:
        do {
          pfVar10 = pfVar14 + 1;
          uVar16 = uVar16 + 1;
          pfVar12 = pfVar8 + 1;
          *pfVar8 = *pfVar14 * fVar17;
          pfVar8 = pfVar12;
          pfVar14 = pfVar10;
        } while ((int)uVar16 < iVar4);
      }
      else {
        uVar2 = iVar5 + ~uVar16 + 1 & 7;
        lVar11 = uVar1 - uVar2;
        pfVar10 = pfVar14 + 4;
        uVar16 = uVar16 + (int)lVar11;
        pfVar8 = pfVar12 + lVar11;
        pfVar14 = pfVar14 + lVar11;
        pfVar12 = pfVar12 + 4;
        do {
          pfVar6 = pfVar10 + -2;
          uVar19 = *(undefined8 *)(pfVar10 + -4);
          uVar21 = *(undefined8 *)(pfVar10 + 2);
          uVar20 = *(undefined8 *)pfVar10;
          pfVar10 = pfVar10 + 8;
          lVar11 = lVar11 + -8;
          *(ulong *)(pfVar12 + -2) =
               CONCAT44((float)((ulong)*(undefined8 *)pfVar6 >> 0x20) * fVar17,
                        (float)*(undefined8 *)pfVar6 * fVar17);
          *(ulong *)(pfVar12 + -4) =
               CONCAT44((float)((ulong)uVar19 >> 0x20) * fVar17,(float)uVar19 * fVar17);
          *(ulong *)(pfVar12 + 2) =
               CONCAT44((float)((ulong)uVar21 >> 0x20) * fVar17,(float)uVar21 * fVar17);
          *(ulong *)pfVar12 =
               CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar17,(float)uVar20 * fVar17);
          pfVar12 = pfVar12 + 8;
        } while (lVar11 != 0);
        if (uVar2 != 0) goto LAB_00edc334;
      }
      pfVar12 = pfVar8;
    } while (lVar15 != param_6);
  }
  uVar16 = iVar3 - iVar7;
  memset(param_3 + iVar7,0,-(ulong)(uVar16 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar16 << 2);
  return;
}

