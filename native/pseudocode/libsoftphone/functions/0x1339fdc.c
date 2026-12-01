// rea decompile_all
// name: FUN_01339fdc
// address: 0x1339fdc
// body: available
// range: 0x1339fdc-0x133a0fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01339fdc(float *param_1,float *param_2,float *param_3,uint param_4,uint param_5,
                 int *param_6,float *param_7)

{
  int iVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  float *pfVar5;
  long lVar6;
  float *pfVar7;
  long lVar8;
  float *pfVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  if (0 < (int)param_5) {
    uVar3 = 0;
    do {
      fVar13 = 0.0;
      if (0 < (int)param_4) {
        uVar4 = (ulong)param_4;
        pfVar5 = param_1;
        pfVar7 = param_2;
        pfVar9 = param_3;
        do {
          uVar4 = uVar4 - 1;
          fVar14 = (*pfVar5 - *pfVar7) * *pfVar9;
          fVar13 = fVar13 + fVar14 * fVar14;
          pfVar5 = pfVar5 + 1;
          pfVar7 = pfVar7 + 1;
          pfVar9 = pfVar9 + 1;
        } while (uVar4 != 0);
      }
      fVar14 = (float)uVar3;
      *param_7 = fVar14;
      iVar1 = *param_6;
      lVar11 = (long)iVar1;
      if (0 < iVar1) {
        lVar8 = *(long *)(param_6 + 2);
        lVar6 = 0;
        lVar10 = lVar11 + -1;
        pfVar5 = (float *)(lVar8 + 0x10);
LAB_0133a090:
        if (*pfVar5 <= fVar13) goto code_r0x0133a09c;
        if (lVar6 < lVar10) {
          iVar1 = iVar1 + -2;
          puVar12 = (undefined8 *)(lVar8 + lVar11 * 0x14);
          do {
            puVar2 = (undefined8 *)(lVar8 + (long)iVar1 * 0x14);
            uVar16 = puVar2[1];
            uVar15 = *puVar2;
            lVar10 = lVar10 + -1;
            iVar1 = iVar1 + -1;
            *(undefined4 *)((long)puVar12 + -4) = *(undefined4 *)(puVar2 + 2);
            *(undefined8 *)((long)puVar12 + -0xc) = uVar16;
            *(undefined8 *)((long)puVar12 + -0x14) = uVar15;
            puVar12 = (undefined8 *)((long)puVar12 + -0x14);
          } while (lVar6 < lVar10);
          fVar14 = *param_7;
        }
        pfVar5[-4] = fVar14;
        pfVar5[-3] = param_7[1];
        pfVar5[-2] = param_7[2];
        fVar14 = param_7[3];
        *pfVar5 = fVar13;
        pfVar5[-1] = fVar14;
      }
LAB_0133a020:
      uVar3 = uVar3 + 1;
      param_1 = (float *)((long)param_1 +
                         (-(ulong)(param_4 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_4 << 2));
    } while (uVar3 != param_5);
  }
  return;
code_r0x0133a09c:
  lVar6 = lVar6 + 1;
  pfVar5 = pfVar5 + 5;
  if (lVar11 == lVar6) goto LAB_0133a020;
  goto LAB_0133a090;
}

