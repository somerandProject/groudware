// rea decompile_all
// name: FUN_00b37070
// address: 0xb37070
// body: available
// range: 0xb37070-0xb371f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b37070(long *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  long lVar14;
  uint local_60 [2];
  undefined8 local_58;
  
  iVar6 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  if ((iVar6 == 3) && ((int)DAT_0145cbe0 != 0)) {
    puVar13 = DAT_0145cbd8 + (long)(int)DAT_0145cbe0 * 6;
    puVar12 = DAT_0145cbd8;
    do {
                    /* try { // try from 00b37108 to 00b3710f has its CatchHandler @ 00b37200 */
      iVar6 = FUN_008be8b4(param_2 + 2,puVar12 + 2);
      lVar9 = *(long *)(param_2 + 2);
      if (iVar6 != param_2[4]) {
        uVar2 = *(uint *)(param_1 + 1);
        uVar3 = *puVar12;
        if ((int)uVar2 < 1) {
          uVar8 = 0;
          if (uVar2 != 0) goto LAB_00b37190;
LAB_00b370d0:
          lVar14 = (long)(int)uVar2;
LAB_00b370d4:
          local_58 = 0;
          local_60[0] = uVar3;
                    /* try { // try from 00b370dc to 00b370eb has its CatchHandler @ 00b371fc */
          FUN_00b3d2e4(param_1,uVar8,0,local_60);
          lVar10 = *param_1;
        }
        else {
          uVar8 = 0;
          uVar11 = uVar2;
          do {
            uVar4 = uVar11 >> 1;
            uVar7 = (uint)uVar8;
            uVar1 = uVar4 + uVar7;
            bVar5 = *(uint *)(*param_1 +
                             (-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4)) <
                    uVar3;
            if (bVar5) {
              uVar7 = uVar1 + 1;
            }
            uVar8 = (ulong)uVar7;
            uVar11 = uVar11 + ~uVar4;
            if (!bVar5) {
              uVar11 = uVar4;
            }
          } while (0 < (int)uVar11);
          if (uVar7 == uVar2) goto LAB_00b370d0;
LAB_00b37190:
          lVar10 = *param_1;
          lVar14 = (long)(int)uVar8;
          if (*(uint *)(lVar10 + (-(uVar8 >> 0x1f) & 0xfffffff000000000 | uVar8 << 4)) != uVar3)
          goto LAB_00b370d4;
        }
        *(long *)(lVar10 + lVar14 * 0x10 + 8) = lVar9 + (long)iVar6 * 0x28 + 0x10;
      }
      puVar12 = puVar12 + 6;
    } while (puVar12 != puVar13);
    if ((int)param_1[1] != 0) {
      return;
    }
  }
  local_58 = 0;
  local_60[0] = 3;
                    /* try { // try from 00b371c0 to 00b371d3 has its CatchHandler @ 00b371f8 */
  FUN_00b3d2e4(param_1,0,0,local_60);
  *(int **)(*param_1 + 8) = param_2;
  return;
}

