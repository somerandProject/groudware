// rea decompile_all
// name: FUN_01339428
// address: 0x1339428
// body: available
// range: 0x1339428-0x133961b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01339428(long param_1,undefined4 *param_2,float *param_3,undefined8 param_4,uint param_5,
                 float *param_6,float *param_7,undefined8 param_8)

{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  float *pfVar6;
  ulong uVar7;
  float *pfVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auStack_48 [4];
  undefined4 local_44;
  
  uVar11 = (ulong)param_5;
  FUN_0133842c(param_2,param_3,param_4,param_5);
  if ((int)param_5 < 1) {
    *param_6 = 0.0 / (float)(int)param_5;
  }
  else {
    uVar5 = 0;
    fVar12 = 0.0;
    do {
      pfVar6 = param_3 + uVar5;
      uVar5 = uVar5 + 1;
      fVar12 = fVar12 + *pfVar6;
    } while (uVar11 != uVar5);
    *param_6 = fVar12 / (float)(int)param_5;
    if ((0 < (int)param_5) && (*param_7 = *param_3 - fVar12 / (float)(int)param_5, param_5 != 1)) {
      uVar5 = uVar11 - 1;
      if (uVar5 < 8) {
        uVar7 = 1;
      }
      else {
        uVar7 = 1;
        if (((float *)((long)param_6 + 1U) <= param_7 + 1 || param_7 + uVar11 <= param_6) &&
           (param_3 + uVar11 <= param_7 + 1 || param_7 + uVar11 <= param_3 + 1)) {
          fVar12 = *param_6;
          uVar9 = uVar5 & 0xfffffffffffffff8;
          uVar7 = uVar9 | 1;
          pfVar6 = param_3 + 5;
          pfVar8 = param_7 + 5;
          uVar10 = uVar9;
          do {
            pfVar1 = pfVar6 + -2;
            uVar13 = *(undefined8 *)(pfVar6 + -4);
            uVar15 = *(undefined8 *)(pfVar6 + 2);
            uVar14 = *(undefined8 *)pfVar6;
            pfVar6 = pfVar6 + 8;
            uVar10 = uVar10 - 8;
            *(ulong *)(pfVar8 + -2) =
                 CONCAT44((float)((ulong)*(undefined8 *)pfVar1 >> 0x20) - fVar12,
                          (float)*(undefined8 *)pfVar1 - fVar12);
            *(ulong *)(pfVar8 + -4) =
                 CONCAT44((float)((ulong)uVar13 >> 0x20) - fVar12,(float)uVar13 - fVar12);
            *(ulong *)(pfVar8 + 2) =
                 CONCAT44((float)((ulong)uVar15 >> 0x20) - fVar12,(float)uVar15 - fVar12);
            *(ulong *)pfVar8 =
                 CONCAT44((float)((ulong)uVar14 >> 0x20) - fVar12,(float)uVar14 - fVar12);
            pfVar8 = pfVar8 + 8;
          } while (uVar10 != 0);
          if (uVar5 == uVar9) goto LAB_0133959c;
        }
      }
      lVar4 = uVar11 - uVar7;
      pfVar6 = param_3 + uVar7;
      pfVar8 = param_7 + uVar7;
      do {
        lVar4 = lVar4 + -1;
        *pfVar8 = *pfVar6 - *param_6;
        pfVar6 = pfVar6 + 1;
        pfVar8 = pfVar8 + 1;
      } while (lVar4 != 0);
    }
  }
LAB_0133959c:
  FUN_01338704(param_1,param_7,param_8,param_5,5);
  local_44 = 0x3f800000;
  uVar2 = FUN_0133b110(&DAT_00337690,param_6,&local_44,1,0x10,auStack_48);
  *(undefined4 *)(param_1 + 8) = uVar2;
  iVar3 = 0;
  if ((param_2[0xa4] != 0) && (iVar3 = FUN_0133c4d4(*param_2,6), iVar3 == 0)) {
    iVar3 = 1;
  }
  *(int *)(param_1 + 0xc) = iVar3;
  return;
}

