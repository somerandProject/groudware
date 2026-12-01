// rea decompile_all
// name: FUN_00eed5fc
// address: 0xeed5fc
// body: available
// range: 0xeed5fc-0xeed7cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eed5fc(int *param_1,undefined4 *param_2,int param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined8 uVar14;
  int iVar15;
  undefined8 uVar16;
  int iVar17;
  
  if (0 < (int)param_4) {
    uVar3 = (ulong)param_4;
    if (7 < param_4) {
      uVar16 = 0x300000002;
      uVar14 = 0x100000000;
      uVar5 = uVar3 & 0xfffffff8;
      puVar7 = (undefined8 *)(param_2 + 4);
      uVar10 = uVar5;
      do {
        iVar15 = (int)((ulong)uVar14 >> 0x20);
        iVar17 = (int)((ulong)uVar16 >> 0x20);
        puVar7[-1] = uVar16;
        puVar7[-2] = uVar14;
        puVar7[1] = CONCAT44(iVar17 + 4,(int)uVar16 + 4);
        *puVar7 = CONCAT44(iVar15 + 4,(int)uVar14 + 4);
        uVar14 = CONCAT44(iVar15 + 8,(int)uVar14 + 8);
        uVar16 = CONCAT44(iVar17 + 8,(int)uVar16 + 8);
        uVar10 = uVar10 - 8;
        puVar7 = puVar7 + 4;
        if (uVar10 == 0) goto joined_r0x00eed650;
      } while( true );
    }
    uVar5 = 0;
    do {
      param_2[uVar5] = (int)uVar5;
      uVar5 = uVar5 + 1;
joined_r0x00eed650:
    } while (uVar5 != uVar3);
    bVar2 = 1 < (int)param_4;
    if (1 < (int)param_4) {
      uVar5 = 1;
      piVar6 = param_1;
      puVar13 = param_2;
      do {
        puVar13 = puVar13 + 1;
        piVar6 = piVar6 + 1;
        iVar15 = param_1[uVar5];
        uVar10 = uVar5;
        puVar11 = puVar13;
        piVar12 = piVar6;
        do {
          uVar9 = uVar10;
          if (piVar12[-1] <= iVar15) break;
          *piVar12 = piVar12[-1];
          uVar9 = uVar10 - 1;
          *puVar11 = puVar11[-1];
          bVar1 = 1 < (long)uVar10;
          uVar10 = uVar9;
          puVar11 = puVar11 + -1;
          piVar12 = piVar12 + -1;
        } while (bVar1);
        uVar10 = -(uVar9 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar9 & 0xffffffff) << 2;
        *(int *)((long)param_1 + uVar10) = iVar15;
        *(int *)((long)param_2 + uVar10) = (int)uVar5;
        uVar5 = uVar5 + 1;
      } while (uVar5 != uVar3);
      goto joined_r0x00eed788;
    }
  }
  bVar2 = false;
joined_r0x00eed788:
  if ((int)param_4 < param_3) {
    lVar8 = (long)(int)param_4;
    lVar4 = lVar8 + -1;
    if (bVar2) {
      uVar3 = (long)(int)(param_4 - 2) + 1;
      lVar8 = (long)(int)param_4;
      do {
        iVar15 = param_1[lVar8];
        if (iVar15 < param_1[lVar4]) {
          uVar5 = uVar3;
          puVar13 = param_2 + uVar3;
          piVar6 = param_1 + uVar3;
          do {
            if (piVar6[-1] <= iVar15) break;
            *piVar6 = piVar6[-1];
            uVar5 = uVar5 - 1;
            *puVar13 = puVar13[-1];
            puVar13 = puVar13 + -1;
            piVar6 = piVar6 + -1;
          } while (0 < (long)uVar5);
          uVar5 = -(uVar5 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar5 & 0xffffffff) << 2;
          *(int *)((long)param_1 + uVar5) = iVar15;
          *(int *)((long)param_2 + uVar5) = (int)lVar8;
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 != param_3);
    }
    else {
      piVar6 = param_1 + lVar8;
      lVar8 = param_3 - lVar8;
      do {
        if (*piVar6 < param_1[lVar4]) {
          param_1[lVar4] = *piVar6;
          param_2[lVar4] = param_4;
        }
        piVar6 = piVar6 + 1;
        lVar8 = lVar8 + -1;
        param_4 = param_4 + 1;
      } while (lVar8 != 0);
    }
  }
  return;
}

