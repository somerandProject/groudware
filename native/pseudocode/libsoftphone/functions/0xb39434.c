// rea decompile_all
// name: FUN_00b39434
// address: 0xb39434
// body: available
// range: 0xb39434-0xb397bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b39434(long *param_1,long *param_2,long *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  char *local_60;
  undefined4 local_58;
  
  if ((int)param_3[1] != 0) {
    lVar12 = *param_3;
    lVar14 = lVar12 + (long)(int)param_3[1] * 0x18;
    do {
      uVar2 = *(uint *)(param_2 + 1);
      uVar9 = *(uint *)(lVar12 + 0x10);
      if ((int)uVar2 < 1) {
        uVar10 = 0;
        if (uVar2 != 0) goto LAB_00b394f0;
      }
      else {
        uVar10 = 0;
        uVar11 = uVar2;
        do {
          uVar3 = uVar11 >> 1;
          uVar8 = (uint)uVar10;
          uVar6 = uVar3 + uVar8;
          bVar4 = *(uint *)(*param_2 +
                           (-(ulong)(uVar6 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar6 << 4)) <
                  uVar9;
          if (bVar4) {
            uVar8 = uVar6 + 1;
          }
          uVar10 = (ulong)uVar8;
          uVar11 = uVar11 + ~uVar3;
          if (!bVar4) {
            uVar11 = uVar3;
          }
        } while (0 < (int)uVar11);
        if (uVar8 != uVar2) {
LAB_00b394f0:
          lVar7 = *param_2;
          if (*(uint *)(lVar7 + (-(uVar10 >> 0x1f) & 0xfffffff000000000 | uVar10 << 4)) == uVar9) {
            if ((int)uVar2 < 1) {
              uVar10 = 0;
              if (uVar2 != 0) goto LAB_00b39558;
LAB_00b39570:
              uVar10 = (ulong)uVar2;
              uVar9 = uVar2;
            }
            else {
              uVar10 = 0;
              uVar11 = uVar2;
              do {
                uVar3 = uVar11 >> 1;
                uVar8 = (uint)uVar10;
                uVar6 = uVar3 + uVar8;
                bVar4 = *(uint *)(lVar7 + (-(ulong)(uVar6 >> 0x1f) & 0xfffffff000000000 |
                                          (ulong)uVar6 << 4)) < uVar9;
                if (bVar4) {
                  uVar8 = uVar6 + 1;
                }
                uVar10 = (ulong)uVar8;
                uVar11 = uVar11 + ~uVar3;
                if (!bVar4) {
                  uVar11 = uVar3;
                }
              } while (0 < (int)uVar11);
              if (uVar8 == uVar2) goto LAB_00b39570;
LAB_00b39558:
              if (*(uint *)(lVar7 + (-(uVar10 >> 0x1f) & 0xfffffff000000000 | uVar10 << 4)) != uVar9
                 ) goto LAB_00b39570;
              uVar9 = (uint)uVar10;
            }
            bVar4 = (uint)uVar10 == uVar2;
            local_60 = "this->find(key)";
            local_58 = 0xf;
            puVar1 = (undefined8 *)0x0;
            if (!bVar4) {
              puVar1 = (undefined8 *)(lVar7 + (long)(int)uVar9 * 0x10 + 8);
            }
            FUN_0107f7f8(bVar4,&local_60,"/builds/master/acrobits/ali/src/ali_array_map.h",
                         0x25d0000002f);
            FUN_00b3a190(param_1,*puVar1,lVar12);
            if (*param_1 != 0) {
              return;
            }
            plVar13 = (long *)param_1[1];
            if ((plVar13 != (long *)0x0) &&
               (iVar5 = FUN_013a0a00(0xffffffff,plVar13 + 1), iVar5 == 1)) {
                    /* try { // try from 00b395e4 to 00b395eb has its CatchHandler @ 00b397c4 */
              (**(code **)(*plVar13 + 0x10))(plVar13);
              iVar5 = FUN_013a0a00(0xffffffff,(long)plVar13 + 0xc);
              if (iVar5 == 1) {
                (**(code **)(*plVar13 + 8))(plVar13);
              }
            }
          }
        }
      }
      if (1 < *(int *)(lVar12 + 0x10) - 5U) {
        uVar2 = *(uint *)(param_2 + 1);
        if ((int)uVar2 < 1) {
          uVar10 = 0;
          if (uVar2 != 0) goto LAB_00b3967c;
        }
        else {
          uVar10 = 0;
          uVar9 = uVar2;
          do {
            uVar8 = uVar9 >> 1;
            uVar6 = (uint)uVar10;
            uVar11 = uVar8 + uVar6;
            bVar4 = *(uint *)(*param_2 +
                             (-(ulong)(uVar11 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar11 << 4)) <
                    5;
            if (bVar4) {
              uVar6 = uVar11 + 1;
            }
            uVar10 = (ulong)uVar6;
            uVar9 = uVar9 + ~uVar8;
            if (!bVar4) {
              uVar9 = uVar8;
            }
          } while (0 < (int)uVar9);
          if (uVar6 != uVar2) {
LAB_00b3967c:
            lVar7 = *param_2;
            if (*(int *)(lVar7 + (-(uVar10 >> 0x1f) & 0xfffffff000000000 | uVar10 << 4)) == 5) {
              if ((int)uVar2 < 1) {
                uVar10 = 0;
                if (uVar2 != 0) goto LAB_00b396e4;
LAB_00b396fc:
                uVar10 = (ulong)uVar2;
                uVar9 = uVar2;
              }
              else {
                uVar10 = 0;
                uVar9 = uVar2;
                do {
                  uVar8 = uVar9 >> 1;
                  uVar6 = (uint)uVar10;
                  uVar11 = uVar8 + uVar6;
                  bVar4 = *(uint *)(lVar7 + (-(ulong)(uVar11 >> 0x1f) & 0xfffffff000000000 |
                                            (ulong)uVar11 << 4)) < 5;
                  if (bVar4) {
                    uVar6 = uVar11 + 1;
                  }
                  uVar10 = (ulong)uVar6;
                  uVar9 = uVar9 + ~uVar8;
                  if (!bVar4) {
                    uVar9 = uVar8;
                  }
                } while (0 < (int)uVar9);
                if (uVar6 == uVar2) goto LAB_00b396fc;
LAB_00b396e4:
                if (*(int *)(lVar7 + (-(uVar10 >> 0x1f) & 0xfffffff000000000 | uVar10 << 4)) != 5)
                goto LAB_00b396fc;
                uVar9 = (uint)uVar10;
              }
              bVar4 = (uint)uVar10 == uVar2;
              local_60 = "this->find(key)";
              local_58 = 0xf;
              puVar1 = (undefined8 *)0x0;
              if (!bVar4) {
                puVar1 = (undefined8 *)(lVar7 + (long)(int)uVar9 * 0x10 + 8);
              }
              FUN_0107f7f8(bVar4,&local_60,"/builds/master/acrobits/ali/src/ali_array_map.h",
                           0x25d0000002f);
              FUN_00b3a190(param_1,*puVar1,lVar12);
              if (*param_1 != 0) {
                return;
              }
              plVar13 = (long *)param_1[1];
              if ((plVar13 != (long *)0x0) &&
                 (iVar5 = FUN_013a0a00(0xffffffff,plVar13 + 1), iVar5 == 1)) {
                    /* try { // try from 00b39770 to 00b39777 has its CatchHandler @ 00b397c0 */
                (**(code **)(*plVar13 + 0x10))(plVar13);
                iVar5 = FUN_013a0a00(0xffffffff,(long)plVar13 + 0xc);
                if (iVar5 == 1) {
                  (**(code **)(*plVar13 + 8))(plVar13);
                }
              }
            }
          }
        }
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar12 != lVar14);
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}

