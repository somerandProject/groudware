// rea decompile_all
// name: FUN_0126af58
// address: 0x126af58
// body: available
// range: 0x126af58-0x126b0c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0126af58(float *param_1,long param_2,uint param_3,undefined8 *param_4)

{
  float *pfVar1;
  undefined8 uVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  lVar6 = 0;
  pfVar1 = param_1;
  do {
    iVar5 = (int)lVar6;
    pfVar4 = (float *)(param_2 + 4);
    if (lVar6 != 0) {
      fVar9 = *pfVar1;
      pfVar3 = (float *)(param_2 + 4);
      lVar8 = 0;
      do {
        lVar7 = lVar8 + -1;
        pfVar4 = pfVar3 + 1;
        fVar9 = fVar9 - pfVar1[lVar8 + -1] * *pfVar3;
        *pfVar1 = fVar9;
        pfVar3 = pfVar4;
        lVar8 = lVar7;
      } while (iVar5 + (int)lVar7 != 0);
    }
    lVar8 = 0;
    lVar6 = lVar6 + 1;
    fVar9 = *pfVar1;
    do {
      lVar7 = lVar8 * 4;
      lVar8 = lVar8 + -1;
      fVar9 = fVar9 - *(float *)((long)param_4 + lVar7 + 0x24) * *pfVar4;
      *pfVar1 = fVar9;
      pfVar4 = pfVar4 + 1;
    } while (iVar5 + -10 != (int)lVar8);
    pfVar1 = pfVar1 + 1;
  } while (lVar6 != 10);
  if (10 < (int)param_3) {
    lVar6 = 0;
    do {
      pfVar4 = (float *)((long)param_1 + lVar6 + 0x14);
      fVar9 = *(float *)((long)pfVar1 + lVar6) - pfVar4[4] * *(float *)(param_2 + 4);
      *(float *)((long)pfVar1 + lVar6) = fVar9;
      fVar9 = fVar9 - pfVar4[3] * *(float *)(param_2 + 8);
      *(float *)((long)pfVar1 + lVar6) = fVar9;
      fVar9 = fVar9 - pfVar4[2] * *(float *)(param_2 + 0xc);
      *(float *)((long)pfVar1 + lVar6) = fVar9;
      fVar9 = fVar9 - pfVar4[1] * *(float *)(param_2 + 0x10);
      *(float *)((long)pfVar1 + lVar6) = fVar9;
      fVar9 = fVar9 - *pfVar4 * *(float *)(param_2 + 0x14);
      *(float *)((long)pfVar1 + lVar6) = fVar9;
      fVar9 = fVar9 - pfVar4[-1] * *(float *)(param_2 + 0x18);
      *(float *)((long)pfVar1 + lVar6) = fVar9;
      fVar9 = fVar9 - pfVar4[-2] * *(float *)(param_2 + 0x1c);
      *(float *)((long)pfVar1 + lVar6) = fVar9;
      fVar9 = fVar9 - pfVar4[-3] * *(float *)(param_2 + 0x20);
      *(float *)((long)pfVar1 + lVar6) = fVar9;
      fVar9 = fVar9 - pfVar4[-4] * *(float *)(param_2 + 0x24);
      *(float *)((long)pfVar1 + lVar6) = fVar9;
      *(float *)((long)pfVar1 + lVar6) = fVar9 - pfVar4[-5] * *(float *)(param_2 + 0x28);
      lVar6 = lVar6 + 4;
    } while ((ulong)param_3 * 4 + -0x28 != lVar6);
  }
  param_1 = param_1 + (int)(param_3 - 10);
  uVar12 = *(undefined8 *)param_1;
  uVar11 = *(undefined8 *)(param_1 + 6);
  uVar10 = *(undefined8 *)(param_1 + 4);
  uVar2 = *(undefined8 *)(param_1 + 8);
  param_4[1] = *(undefined8 *)(param_1 + 2);
  *param_4 = uVar12;
  param_4[3] = uVar11;
  param_4[2] = uVar10;
  param_4[4] = uVar2;
  return;
}

