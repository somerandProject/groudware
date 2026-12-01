// rea decompile_all
// name: FUN_00c3047c
// address: 0xc3047c
// body: available
// range: 0xc3047c-0xc3060f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c3047c(long *param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  short *psVar5;
  short *psVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  if ((*(float *)((long)param_1 + 0x14) == 0.0) && (*(float *)((long)param_1 + 0x1c) == 0.0)) {
    if (0 < (int)param_1[6]) {
      lVar11 = 0;
      do {
        plVar2 = *(long **)(param_1[5] + lVar11 * 8);
        (**(code **)(*plVar2 + 0x28))(plVar2,param_2,param_3 & 0xffffffff);
        lVar11 = lVar11 + 1;
      } while (lVar11 < (int)param_1[6]);
    }
  }
  else {
    uVar10 = (uint)param_3;
    if (0 < (int)uVar10) {
      if (*(int *)((long)param_1 + 0x44) < (int)uVar10) {
        if ((int)uVar10 < (int)param_1[8]) {
          *(uint *)(param_1 + 8) = uVar10;
        }
        else if ((int)param_1[8] < (int)uVar10) {
          FUN_009e3f30(param_1 + 7,param_3 & 0xffffffff);
          lVar11 = param_1[8];
          *(uint *)(param_1 + 8) = uVar10;
          uVar1 = uVar10 - (int)lVar11;
          if (uVar1 != 0) {
            memset((void *)(param_1[7] + (long)(int)lVar11 * 2),0,
                   -(ulong)(uVar1 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar1 << 1);
          }
        }
      }
      (**(code **)(*param_1 + 0x20))(param_1,param_1[7],param_3 & 0xffffffff);
      uVar4 = param_1[7];
      uVar3 = param_3 & 0xffffffff;
      if ((uVar10 < 0x10) || ((param_2 < uVar4 + uVar3 * 2 && (uVar4 < param_2 + uVar3 * 2)))) {
        param_3 = 0;
      }
      else {
        param_3 = param_3 & 0xfffffff0;
        puVar7 = (undefined8 *)(uVar4 + 0x10);
        puVar8 = (undefined8 *)(param_2 + 0x10);
        uVar9 = param_3;
        do {
          uVar13 = puVar7[-1];
          uVar12 = puVar7[-2];
          uVar15 = puVar7[1];
          uVar14 = *puVar7;
          puVar7 = puVar7 + 4;
          uVar9 = uVar9 - 0x10;
          uVar17 = puVar8[-1];
          uVar16 = puVar8[-2];
          uVar19 = puVar8[1];
          uVar18 = *puVar8;
          puVar8[-1] = CONCAT26((short)((ulong)uVar17 >> 0x30) + (short)((ulong)uVar13 >> 0x30),
                                CONCAT24((short)((ulong)uVar17 >> 0x20) +
                                         (short)((ulong)uVar13 >> 0x20),
                                         CONCAT22((short)((ulong)uVar17 >> 0x10) +
                                                  (short)((ulong)uVar13 >> 0x10),
                                                  (short)uVar17 + (short)uVar13)));
          puVar8[-2] = CONCAT26((short)((ulong)uVar16 >> 0x30) + (short)((ulong)uVar12 >> 0x30),
                                CONCAT24((short)((ulong)uVar16 >> 0x20) +
                                         (short)((ulong)uVar12 >> 0x20),
                                         CONCAT22((short)((ulong)uVar16 >> 0x10) +
                                                  (short)((ulong)uVar12 >> 0x10),
                                                  (short)uVar16 + (short)uVar12)));
          puVar8[1] = CONCAT26((short)((ulong)uVar19 >> 0x30) + (short)((ulong)uVar15 >> 0x30),
                               CONCAT24((short)((ulong)uVar19 >> 0x20) +
                                        (short)((ulong)uVar15 >> 0x20),
                                        CONCAT22((short)((ulong)uVar19 >> 0x10) +
                                                 (short)((ulong)uVar15 >> 0x10),
                                                 (short)uVar19 + (short)uVar15)));
          *puVar8 = CONCAT26((short)((ulong)uVar18 >> 0x30) + (short)((ulong)uVar14 >> 0x30),
                             CONCAT24((short)((ulong)uVar18 >> 0x20) +
                                      (short)((ulong)uVar14 >> 0x20),
                                      CONCAT22((short)((ulong)uVar18 >> 0x10) +
                                               (short)((ulong)uVar14 >> 0x10),
                                               (short)uVar18 + (short)uVar14)));
          puVar8 = puVar8 + 4;
        } while (uVar9 != 0);
        if (param_3 == uVar3) {
          return;
        }
      }
      lVar11 = uVar3 - param_3;
      psVar5 = (short *)(uVar4 + param_3 * 2);
      psVar6 = (short *)(param_2 + param_3 * 2);
      do {
        lVar11 = lVar11 + -1;
        *psVar6 = *psVar6 + *psVar5;
        psVar5 = psVar5 + 1;
        psVar6 = psVar6 + 1;
      } while (lVar11 != 0);
    }
  }
  return;
}

