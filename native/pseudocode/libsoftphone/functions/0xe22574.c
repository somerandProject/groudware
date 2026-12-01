// rea decompile_all
// name: FUN_00e22574
// address: 0xe22574
// body: available
// range: 0xe22574-0xe2275b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e22574(long *param_1,long *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  undefined8 *puVar17;
  void *pvVar18;
  undefined8 uVar19;
  undefined8 *puVar20;
  ulong uVar21;
  long lVar22;
  
  if ((int)param_2[1] != 0) {
    uVar21 = 0;
    do {
      puVar17 = *(undefined8 **)(*param_2 + uVar21 * 8);
      uVar7 = FUN_00e3e814(puVar17);
      if ((uVar7 & 1) != 0) {
        uVar3 = *(uint *)(param_1 + 1);
        if (uVar3 == 0) {
          uVar13 = 0;
        }
        else {
          uVar7 = 0;
          uVar8 = 0;
          lVar22 = *param_1;
          do {
            puVar9 = *(undefined8 **)(lVar22 + uVar7 * 8);
            puVar12 = (undefined4 *)*puVar17;
            puVar14 = (undefined4 *)*puVar9;
            lVar10 = (long)(int)puVar12[-1];
            puVar1 = &DAT_002bc31a;
            if (puVar12 != (undefined4 *)0x0) {
              puVar1 = puVar12;
            }
            puVar2 = &DAT_002bc31a;
            if (puVar14 != (undefined4 *)0x0) {
              puVar2 = puVar14;
            }
            if (puVar12[-1] == puVar14[-1]) {
              do {
                if (lVar10 == 0) goto LAB_00e225fc;
                bVar4 = *(byte *)((long)puVar1 + lVar10 + -1);
                bVar5 = *(byte *)((long)puVar2 + lVar10 + -1);
                lVar10 = lVar10 + -1;
                uVar13 = bVar4 | 0x20;
                if (0x19 < bVar4 - 0x41) {
                  uVar13 = (uint)bVar4;
                }
                uVar15 = bVar5 | 0x20;
                if (0x19 < bVar5 - 0x41) {
                  uVar15 = (uint)bVar5;
                }
              } while (uVar13 == uVar15);
            }
            uVar11 = -(uVar8 >> 0x1f) & 0xfffffff800000000 | uVar8 << 3;
            *(undefined8 *)(lVar22 + uVar7 * 8) = 0;
            uVar8 = (ulong)((int)uVar8 + 1);
            puVar20 = *(undefined8 **)(lVar22 + uVar11);
            *(undefined8 **)(lVar22 + uVar11) = puVar9;
            if ((puVar20 != puVar9) && (puVar20 != (undefined8 *)0x0)) {
              FUN_0122c6f4(puVar20);
              operator_delete(puVar20);
            }
LAB_00e225fc:
            uVar13 = (uint)uVar8;
            uVar7 = uVar7 + 1;
          } while (uVar7 != uVar3);
        }
        if (uVar3 != uVar13) {
          iVar16 = uVar13 - uVar3;
          do {
            lVar10 = *param_1;
            lVar22 = (long)(int)param_1[1] + -1;
            pvVar18 = *(void **)(lVar10 + lVar22 * 8);
            *(int *)(param_1 + 1) = (int)lVar22;
            if (pvVar18 != (void *)0x0) {
              FUN_0122c6f4(pvVar18);
              operator_delete(pvVar18);
            }
            bVar6 = iVar16 != -1;
            iVar16 = iVar16 + 1;
            *(undefined8 *)(lVar10 + lVar22 * 8) = 0xffffffffffffffff;
          } while (bVar6);
        }
      }
      uVar21 = uVar21 + 1;
    } while (uVar21 != *(uint *)(param_2 + 1));
    if (*(uint *)(param_2 + 1) != 0) {
      uVar21 = 0;
      do {
        uVar19 = *(undefined8 *)(*param_2 + uVar21 * 8);
        uVar7 = FUN_00e3e814(uVar19);
        if ((uVar7 & 1) != 0) {
          FUN_0122b374(param_1,uVar19);
        }
        uVar21 = uVar21 + 1;
      } while (uVar21 != *(uint *)(param_2 + 1));
    }
  }
  return;
}

