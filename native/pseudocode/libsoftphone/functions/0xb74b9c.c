// rea decompile_all
// name: FUN_00b74b9c
// address: 0xb74b9c
// body: available
// range: 0xb74b9c-0xb74d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00b74b9c(long param_1,short *param_2,int param_3)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  short *psVar10;
  short sVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  
  if (param_3 != 0) {
    psVar1 = param_2 + param_3;
    iVar6 = *(int *)(param_1 + 0x50);
    iVar12 = param_3;
    do {
      puVar8 = (undefined8 *)(*(long *)(param_1 + 0x28) + (long)*(int *)(param_1 + 0x4c) * 0x18);
      iVar3 = *(int *)((long)puVar8 + 0xc);
      iVar4 = *(int *)(puVar8 + 2);
      iVar2 = iVar12;
      if (iVar4 - iVar6 <= iVar12) {
        iVar2 = iVar4 - iVar6;
      }
      (**(code **)(*(long *)*puVar8 + 0x20))((long *)*puVar8,param_2,iVar2);
      iVar7 = *(int *)(param_1 + 0x50);
      iVar5 = *(int *)(param_1 + 0x54);
      iVar6 = iVar7 + iVar2;
      if ((iVar5 != 0) && (0 < iVar2)) {
        fVar13 = *(float *)(param_1 + 0x14);
        iVar9 = iVar4 - iVar7;
        psVar10 = param_2;
        do {
          sVar11 = *psVar10;
          if (iVar7 <= iVar5 + iVar3) {
            sVar11 = (short)(int)(((float)(iVar7 - iVar3) * (float)(int)sVar11) / (float)iVar5);
          }
          if (iVar4 - iVar5 <= iVar7) {
            sVar11 = (short)(int)(((float)iVar9 * (float)(int)sVar11) / (float)iVar5);
          }
          fVar14 = *(float *)(param_1 + 0x1c);
          if ((fVar13 != 0.0) && (fVar14 == 0.0)) {
            uVar15 = NEON_fminnm(fVar13 + *(float *)(param_1 + 0x10),0x3f800000);
            *(undefined4 *)(param_1 + 0x10) = uVar15;
          }
          fVar16 = *(float *)(param_1 + 0x18);
          if (fVar14 != 0.0) {
            fVar16 = fVar16 - fVar14;
            if (fVar16 <= 0.0) {
              fVar16 = 0.0;
            }
            *(float *)(param_1 + 0x18) = fVar16;
          }
          iVar7 = iVar7 + 1;
          iVar9 = iVar9 + -1;
          if (*(float *)(param_1 + 0x10) <= fVar16) {
            fVar16 = *(float *)(param_1 + 0x10);
          }
          *psVar10 = (short)(int)(fVar16 * (float)(int)sVar11);
          psVar10 = psVar10 + 1;
        } while (iVar7 < iVar6);
      }
      *(int *)(param_1 + 0x50) = iVar6;
      if (iVar4 <= iVar6) {
        iVar4 = *(int *)(param_1 + 0x30);
        iVar3 = *(int *)(param_1 + 0x4c) + 1;
        iVar7 = 0;
        if (iVar4 != 0) {
          iVar7 = iVar3 / iVar4;
        }
        *(int *)(param_1 + 0x4c) = iVar3 - iVar7 * iVar4;
      }
      iVar12 = iVar12 - iVar2;
      if (iVar6 == *(int *)(param_1 + 0x48)) {
        iVar6 = 0;
        *(undefined4 *)(param_1 + 0x50) = 0;
      }
      param_2 = param_2 + iVar2;
    } while (param_2 != psVar1);
  }
  return param_3;
}

