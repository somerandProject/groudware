// rea decompile_all
// name: FUN_01289cc0
// address: 0x1289cc0
// body: available
// range: 0x1289cc0-0x128a22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_01289cc0(undefined8 param_1,long *param_2)

{
  undefined4 *__s2;
  undefined4 *__s1;
  uint uVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  long *plVar6;
  undefined8 uVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  char *pcVar11;
  int *piVar12;
  double *pdVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  double dVar18;
  double dVar19;
  undefined4 *local_b0;
  undefined8 *local_a8;
  undefined1 auStack_98 [16];
  undefined8 *local_88;
  undefined8 *local_80;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [16];
  long local_58;
  
  plVar6 = (long *)FUN_012a1534();
  pcVar11 = *(char **)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x18);
  if ((pcVar11 == (char *)0x0) || (*pcVar11 != '\0')) {
    uVar14 = (ulong)*(uint *)(plVar6 + 1);
    if (*(uint *)(plVar6 + 1) != 0) {
      piVar12 = (int *)(*plVar6 + 0x10);
      do {
        uVar14 = uVar14 - 1;
        bVar2 = *piVar12 == 0;
        if (*piVar12 == 0) break;
        piVar12 = piVar12 + 10;
      } while (uVar14 != 0);
      goto LAB_01289f88;
    }
  }
  else {
    uVar14 = FUN_01270520(&DAT_0149d008);
    if ((uVar14 & 1) == 0) {
      uVar14 = FUN_01270520(&DAT_014a30c8,(long)param_2 + *(long *)(*param_2 + -0x18));
      if ((uVar14 & 1) == 0) {
        uVar14 = FUN_01270520(&DAT_0149bf48,(long)param_2 + *(long *)(*param_2 + -0x18));
        if ((uVar14 & 1) == 0) {
          uVar14 = FUN_01270520(&DAT_0149c638,(long)param_2 + *(long *)(*param_2 + -0x18));
          if ((uVar14 & 1) == 0) {
            uVar14 = FUN_01270520(&DAT_014a0e90,(long)param_2 + *(long *)(*param_2 + -0x18));
            if ((uVar14 & 1) == 0) {
              uVar14 = FUN_01270520(&DAT_014a2278,(long)param_2 + *(long *)(*param_2 + -0x18));
              if ((uVar14 & 1) == 0) {
                uVar14 = FUN_01270520(&DAT_014a18f8,(long)param_2 + *(long *)(*param_2 + -0x18));
                if ((uVar14 & 1) != 0) {
                  FUN_012817b8(&local_b0,(long)param_2 + *(long *)(*param_2 + -0x18));
                    /* try { // try from 0128a1c0 to 0128a1c7 has its CatchHandler @ 0128a230 */
                  dVar18 = (double)FUN_012c8a10(&local_b0);
                  local_a8 = &DAT_013a97e0;
                  FUN_0126cb58(auStack_98);
                  uVar14 = (ulong)*(uint *)(plVar6 + 1);
                  if (*(uint *)(plVar6 + 1) != 0) {
                    pdVar13 = (double *)(*plVar6 + 0x18);
                    do {
                      uVar14 = uVar14 - 1;
                      dVar19 = *pdVar13;
                      bVar3 = *(int *)(pdVar13 + -1) == 6;
                      if (!bVar3) {
                        dVar19 = 0.0;
                      }
                      bVar2 = bVar3 && dVar19 == dVar18;
                    } while ((!bVar3 || dVar19 != dVar18) && (pdVar13 = pdVar13 + 5, uVar14 != 0));
                    goto LAB_01289f88;
                  }
                }
              }
              else {
                FUN_0128173c(&local_b0,(long)param_2 + *(long *)(*param_2 + -0x18));
                    /* try { // try from 0128a11c to 0128a123 has its CatchHandler @ 0128a23c */
                iVar5 = FUN_012c860c(&local_b0);
                local_a8 = &DAT_013a97e0;
                FUN_0126cb58(auStack_98);
                uVar14 = (ulong)*(uint *)(plVar6 + 1);
                if (*(uint *)(plVar6 + 1) != 0) {
                  plVar6 = (long *)(*plVar6 + 0x18);
                  do {
                    uVar14 = uVar14 - 1;
                    lVar15 = *plVar6;
                    bVar3 = (int)plVar6[-1] == 5;
                    if (!bVar3) {
                      lVar15 = 0;
                    }
                    bVar2 = bVar3 && lVar15 == iVar5;
                  } while ((!bVar3 || lVar15 != iVar5) && (plVar6 = plVar6 + 5, uVar14 != 0));
                  goto LAB_01289f88;
                }
              }
            }
            else {
              FUN_012816c0(&local_b0,(long)param_2 + *(long *)(*param_2 + -0x18));
                    /* try { // try from 0128a07c to 0128a083 has its CatchHandler @ 0128a240 */
              bVar4 = FUN_012bccc8(&local_b0);
              local_a8 = &DAT_013a97e0;
              FUN_0126cb58(auStack_98);
              uVar14 = (ulong)*(uint *)(plVar6 + 1);
              if (*(uint *)(plVar6 + 1) != 0) {
                pcVar11 = (char *)(*plVar6 + 0x18);
                do {
                  if ((*(int *)(pcVar11 + -8) == 4) && (((bVar4 ^ *pcVar11 == '\0') & 1) != 0))
                  goto LAB_0128a0e0;
                  bVar2 = 0;
                  pcVar11 = pcVar11 + 0x28;
                  uVar14 = uVar14 - 1;
                } while (uVar14 != 0);
                goto LAB_01289f88;
              }
            }
          }
          else {
            local_58 = (long)param_2 + *(long *)(*param_2 + -0x18);
            FUN_006c5d80(&local_b0,&local_58);
                    /* try { // try from 01289fe8 to 01289fef has its CatchHandler @ 0128a258 */
            uVar7 = FUN_012a1534(&local_b0);
            local_80 = &DAT_013a97e0;
            FUN_0126cb58(auStack_70);
            uVar1 = *(uint *)(plVar6 + 1);
            if (uVar1 != 0) {
              lVar15 = 0x28;
              do {
                bVar2 = FUN_012815c0(*plVar6 + lVar15 + -0x18,uVar7);
                if ((bVar2 & 1) != 0) break;
                bVar3 = (ulong)uVar1 * 0x28 != lVar15;
                lVar15 = lVar15 + 0x28;
              } while (bVar3);
              goto LAB_01289f88;
            }
          }
        }
        else {
          local_58 = (long)param_2 + *(long *)(*param_2 + -0x18);
          FUN_01287330(&local_b0,&local_58);
                    /* try { // try from 01289ec0 to 01289ec7 has its CatchHandler @ 0128a25c */
          plVar8 = (long *)FUN_012a1534(&local_b0);
          local_80 = &DAT_013a97e0;
          FUN_0126cb58(auStack_70);
          uVar1 = *(uint *)(plVar6 + 1);
          if (uVar1 != 0) {
            uVar14 = 0;
            do {
              if (*(int *)(*plVar6 + uVar14 * 0x28 + 0x10) == 2) {
                lVar15 = *plVar6 + uVar14 * 0x28;
                iVar5 = *(int *)(lVar15 + 0x20);
                if (iVar5 == (int)plVar8[1]) {
                  lVar16 = (long)iVar5 * 0x18;
                  lVar17 = (long)iVar5 + 1;
                  lVar10 = *plVar8 + lVar16;
                  lVar16 = *(long *)(lVar15 + 0x18) + lVar16;
                  do {
                    lVar10 = lVar10 + -0x18;
                    lVar16 = lVar16 + -0x18;
                    lVar17 = lVar17 + -1;
                    if (lVar17 == 0) goto LAB_0128a0e0;
                    uVar9 = FUN_00c1a318(lVar16,lVar10);
                  } while ((uVar9 & 1) != 0);
                }
              }
              bVar2 = 0;
              uVar14 = uVar14 + 1;
            } while (uVar14 != uVar1);
            goto LAB_01289f88;
          }
        }
      }
      else {
        local_58 = (long)param_2 + *(long *)(*param_2 + -0x18);
        FUN_00675a44(&local_b0,&local_58);
        uVar14 = (ulong)*(uint *)(plVar6 + 1);
        __s2 = &DAT_002bc31a;
        if (local_b0 != (undefined4 *)0x0) {
          __s2 = local_b0;
        }
        if (*(uint *)(plVar6 + 1) != 0) {
          piVar12 = (int *)(*plVar6 + 0x20);
          do {
            if (piVar12[-4] == 1) {
              __s1 = &DAT_002bc31a;
              if (*(undefined4 **)(piVar12 + -2) != (undefined4 *)0x0) {
                __s1 = *(undefined4 **)(piVar12 + -2);
              }
              if ((*piVar12 == (int)local_a8) &&
                 (((int)local_a8 == 0 || (iVar5 = memcmp(__s1,__s2,(long)(int)local_a8), iVar5 == 0)
                  ))) {
                FUN_0121c4d4(&local_b0);
                bVar2 = 1;
                goto LAB_01289f88;
              }
            }
            piVar12 = piVar12 + 10;
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
        }
        FUN_0121c4d4(&local_b0);
      }
    }
    else {
      local_58 = (long)param_2 + *(long *)(*param_2 + -0x18);
      FUN_00835f4c(&local_b0,&local_58);
                    /* try { // try from 01289d6c to 01289d73 has its CatchHandler @ 0128a274 */
      uVar7 = FUN_012a1534(&local_b0);
      local_88 = &DAT_013a97e0;
      FUN_0126cb58(auStack_78);
      uVar1 = *(uint *)(plVar6 + 1);
      if (uVar1 != 0) {
        lVar15 = 0x28;
        do {
          bVar2 = FUN_00c1a318(*plVar6 + lVar15 + -0x18,uVar7);
          if ((bVar2 & 1) != 0) break;
          bVar3 = (ulong)uVar1 * 0x28 != lVar15;
          lVar15 = lVar15 + 0x28;
        } while (bVar3);
        goto LAB_01289f88;
      }
    }
  }
  bVar2 = 0;
LAB_01289f88:
  return bVar2 & 1;
LAB_0128a0e0:
  bVar2 = 1;
  goto LAB_01289f88;
}

