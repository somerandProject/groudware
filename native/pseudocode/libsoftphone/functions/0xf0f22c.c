// rea decompile_all
// name: FUN_00f0f22c
// address: 0xf0f22c
// body: available
// range: 0xf0f22c-0xf0f3f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f0f22c(long param_1,undefined8 param_2,uint param_3,float *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  float *pfVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  float *pfVar12;
  ulong uVar13;
  uint uVar14;
  long lVar15;
  double dVar16;
  
  uVar14 = param_3 - 1;
  lVar1 = (long)(int)uVar14;
  uVar13 = (ulong)param_3;
  dVar16 = (double)FUN_00f0d8fc();
  *param_4 = (float)dVar16;
  if (1 < (int)param_3) {
    lVar2 = (long)(int)uVar14;
    pfVar12 = (float *)(param_1 + lVar2 * 4);
    iVar4 = (int)param_2;
    uVar8 = 1;
    pfVar7 = param_4;
    do {
      pfVar7 = (float *)((long)pfVar7 +
                        (-(ulong)(param_3 >> 0x1f) & 0xfffffffc00000000 | uVar13 << 2) + 4);
      pfVar12 = pfVar12 + -1;
      uVar8 = uVar8 + 1;
      dVar16 = dVar16 + (double)(*pfVar12 * *pfVar12 - pfVar12[iVar4] * pfVar12[iVar4]);
      *pfVar7 = (float)dVar16;
    } while (uVar13 != uVar8);
    if (1 < (int)param_3) {
      lVar11 = param_1 + (long)(int)(param_3 - 2) * 4;
      uVar9 = -(ulong)(param_3 >> 0x1f) & 0xfffffffc00000000 | uVar13 << 2;
      lVar15 = param_1 + ((long)iVar4 + (long)(int)(param_3 - 2)) * 4;
      pfVar12 = param_4 + (long)(int)param_3 * 2 + 1;
      lVar10 = (long)param_4 + uVar9 + 8;
      uVar8 = 1;
      do {
        lVar15 = lVar15 + -4;
        dVar16 = (double)FUN_00f0b744(param_1 + lVar1 * 4,lVar11,param_2);
        param_4[uVar8 * (long)(int)param_3] = (float)dVar16;
        param_4[uVar8] = (float)dVar16;
        if (1 < (long)((long)(int)param_3 - uVar8)) {
          lVar3 = 0;
          lVar5 = 0;
          do {
            lVar6 = lVar5 * 4;
            lVar5 = lVar5 + -1;
            dVar16 = dVar16 + (double)(*(float *)(param_1 + lVar2 * 4 + -4 + lVar6) *
                                       *(float *)(lVar11 + lVar6 + -4) -
                                      *(float *)(param_1 + (iVar4 + lVar2) * 4 + -4 + lVar6) *
                                      *(float *)(lVar15 + lVar6));
            *(float *)((long)pfVar12 + lVar3) = (float)dVar16;
            *(float *)(lVar10 + lVar3) = (float)dVar16;
            lVar3 = lVar3 + uVar9 + 4;
          } while (1 - (ulong)uVar14 != lVar5);
        }
        uVar8 = uVar8 + 1;
        lVar11 = lVar11 + -4;
        uVar14 = uVar14 - 1;
        lVar10 = lVar10 + 4;
        pfVar12 = (float *)((long)pfVar12 + uVar9);
      } while (uVar8 != uVar13);
    }
  }
  return;
}

