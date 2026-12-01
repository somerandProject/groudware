// rea decompile_all
// name: FUN_01258590
// address: 0x1258590
// body: available
// range: 0x1258590-0x1258667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01258590(long param_1,int param_2,float *param_3)

{
  undefined8 *puVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 local_30 [3];
  float local_14;
  
  lVar3 = 0;
  do {
    puVar1 = (undefined8 *)(param_1 + 0x3a0 + lVar3);
    uVar11 = *puVar1;
    uVar10 = puVar1[3];
    uVar9 = puVar1[2];
    bVar2 = lVar3 != -0x3a0;
    uVar14 = *(undefined8 *)(&DAT_0141dbc0 + lVar3);
    uVar13 = *(undefined8 *)(lVar3 + 0x141dbd8);
    uVar12 = *(undefined8 *)(&DAT_0141dbd0 + lVar3);
    *(ulong *)((long)local_30 + lVar3 + 8) =
         CONCAT44((float)((ulong)puVar1[1] >> 0x20) *
                  (float)((ulong)*(undefined8 *)(lVar3 + 0x141dbc8) >> 0x20),
                  (float)puVar1[1] * (float)*(undefined8 *)(lVar3 + 0x141dbc8));
    *(ulong *)((long)local_30 + lVar3) =
         CONCAT44((float)((ulong)uVar11 >> 0x20) * (float)((ulong)uVar14 >> 0x20),
                  (float)uVar11 * (float)uVar14);
    *(ulong *)((long)local_30 + lVar3 + 0x18) =
         CONCAT44((float)((ulong)uVar10 >> 0x20) * (float)((ulong)uVar13 >> 0x20),
                  (float)uVar10 * (float)uVar13);
    *(ulong *)((long)local_30 + lVar3 + 0x10) =
         CONCAT44((float)((ulong)uVar9 >> 0x20) * (float)((ulong)uVar12 >> 0x20),
                  (float)uVar9 * (float)uVar12);
    lVar3 = lVar3 + -0x20;
  } while (bVar2);
  if (-1 < param_2) {
    lVar3 = 0;
    uVar4 = 0;
    iVar5 = -0xf0;
    do {
      fVar8 = 0.0;
      if (uVar4 != 0xf0) {
        fVar8 = 0.0;
        pfVar7 = &local_14;
        iVar6 = iVar5;
        do {
          bVar2 = iVar6 != -1;
          iVar6 = iVar6 + 1;
          fVar8 = fVar8 + *pfVar7 * *(float *)((long)pfVar7 + lVar3);
          pfVar7 = pfVar7 + -1;
        } while (bVar2);
      }
      param_3[uVar4] = fVar8;
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + -4;
      iVar5 = iVar5 + 1;
    } while (uVar4 != param_2 + 1);
  }
  if (*param_3 < 1.0) {
    *param_3 = 1.0;
  }
  return;
}

