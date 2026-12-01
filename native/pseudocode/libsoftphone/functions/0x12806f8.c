// rea decompile_all
// name: FUN_012806f8
// address: 0x12806f8
// body: available
// range: 0x12806f8-0x1280ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_012806f8(long *param_1,long *param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  undefined4 *__s2;
  undefined4 *__s1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  char *pcVar9;
  int *piVar10;
  double *pdVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  double dVar17;
  undefined4 *local_b8;
  undefined8 *local_b0;
  undefined1 auStack_a0 [16];
  undefined8 *local_90;
  undefined8 *local_88;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [16];
  long local_68;
  
  uVar13 = (ulong)param_3;
  pcVar9 = *(char **)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x18);
  if ((pcVar9 == (char *)0x0) || (*pcVar9 != '\0')) {
    if (param_3 != param_4) {
      piVar10 = (int *)(*param_1 + (long)(int)param_3 * 0x18);
      do {
        if (*piVar10 == 0) goto LAB_01280c7c;
        uVar1 = (int)uVar13 + param_5;
        uVar13 = (ulong)uVar1;
        piVar10 = piVar10 + (long)param_5 * 6;
      } while (param_4 != uVar1);
    }
  }
  else {
    uVar5 = FUN_01270520(&DAT_0149d008);
    if ((uVar5 & 1) == 0) {
      uVar5 = FUN_01270520(&DAT_014a30c8,(long)param_2 + *(long *)(*param_2 + -0x18));
      if ((uVar5 & 1) != 0) {
        local_68 = (long)param_2 + *(long *)(*param_2 + -0x18);
        FUN_00675a44(&local_b8,&local_68);
        __s2 = &DAT_002bc31a;
        if (local_b8 != (undefined4 *)0x0) {
          __s2 = local_b8;
        }
        if (param_3 != param_4) {
          puVar16 = (undefined8 *)(*param_1 + (long)(int)param_3 * 0x18 + 8);
          do {
            if (*(int *)(puVar16 + -1) == 1) {
              __s1 = &DAT_002bc31a;
              if ((undefined4 *)*puVar16 != (undefined4 *)0x0) {
                __s1 = (undefined4 *)*puVar16;
              }
              if ((*(int *)(puVar16 + 1) == (int)local_b0) &&
                 (((int)local_b0 == 0 || (iVar4 = memcmp(__s1,__s2,(long)(int)local_b0), iVar4 == 0)
                  ))) {
                FUN_0121c4d4(&local_b8);
                return uVar13;
              }
            }
            uVar1 = (int)uVar13 + param_5;
            uVar13 = (ulong)uVar1;
            puVar16 = puVar16 + (long)param_5 * 3;
          } while (param_4 != uVar1);
        }
        FUN_0121c4d4(&local_b8);
        return 0xffffffff;
      }
      uVar5 = FUN_01270520(&DAT_0149bf48,(long)param_2 + *(long *)(*param_2 + -0x18));
      if ((uVar5 & 1) == 0) {
        uVar5 = FUN_01270520(&DAT_0149c638,(long)param_2 + *(long *)(*param_2 + -0x18));
        if ((uVar5 & 1) == 0) {
          uVar5 = FUN_01270520(&DAT_014a0e90,(long)param_2 + *(long *)(*param_2 + -0x18));
          if ((uVar5 & 1) == 0) {
            uVar5 = FUN_01270520(&DAT_014a2278,(long)param_2 + *(long *)(*param_2 + -0x18));
            if ((uVar5 & 1) == 0) {
              uVar5 = FUN_01270520(&DAT_014a18f8,(long)param_2 + *(long *)(*param_2 + -0x18));
              if ((uVar5 & 1) != 0) {
                FUN_012817b8(&local_b8,(long)param_2 + *(long *)(*param_2 + -0x18));
                    /* try { // try from 01280c00 to 01280c07 has its CatchHandler @ 01280ca8 */
                dVar17 = (double)FUN_012c8a10(&local_b8);
                local_b0 = &DAT_013a97e0;
                FUN_0126cb58(auStack_a0);
                if (param_3 != param_4) {
                  pdVar11 = (double *)(*param_1 + (long)(int)param_3 * 0x18 + 8);
                  while ((*(int *)(pdVar11 + -1) != 6 || (*pdVar11 != dVar17))) {
                    uVar1 = (int)uVar13 + param_5;
                    uVar13 = (ulong)uVar1;
                    pdVar11 = pdVar11 + (long)param_5 * 3;
                    if (param_4 == uVar1) {
                      return 0xffffffff;
                    }
                  }
                  goto LAB_01280c7c;
                }
              }
            }
            else {
              FUN_0128173c(&local_b8,(long)param_2 + *(long *)(*param_2 + -0x18));
                    /* try { // try from 01280b5c to 01280b63 has its CatchHandler @ 01280cac */
              iVar4 = FUN_012c860c(&local_b8);
              local_b0 = &DAT_013a97e0;
              FUN_0126cb58(auStack_a0);
              if (param_3 != param_4) {
                plVar7 = (long *)(*param_1 + (long)(int)param_3 * 0x18 + 8);
                while( true ) {
                  lVar15 = *plVar7;
                  bVar2 = (int)plVar7[-1] != 5;
                  if (bVar2) {
                    lVar15 = 0;
                  }
                  if (!bVar2 && lVar15 == iVar4) break;
                  uVar1 = (int)uVar13 + param_5;
                  uVar13 = (ulong)uVar1;
                  plVar7 = plVar7 + (long)param_5 * 3;
                  if (param_4 == uVar1) {
                    return 0xffffffff;
                  }
                }
                goto LAB_01280c7c;
              }
            }
          }
          else {
            FUN_012816c0(&local_b8,(long)param_2 + *(long *)(*param_2 + -0x18));
                    /* try { // try from 01280ab0 to 01280ab7 has its CatchHandler @ 01280cb8 */
            bVar3 = FUN_012bccc8(&local_b8);
            local_b0 = &DAT_013a97e0;
            FUN_0126cb58(auStack_a0);
            if (param_3 != param_4) {
              pcVar9 = (char *)(*param_1 + (long)(int)param_3 * 0x18 + 8);
              while ((*(int *)(pcVar9 + -8) != 4 || (((bVar3 ^ *pcVar9 == '\0') & 1) == 0))) {
                uVar1 = (int)uVar13 + param_5;
                uVar13 = (ulong)uVar1;
                pcVar9 = pcVar9 + (long)param_5 * 0x18;
                if (param_4 == uVar1) {
                  return 0xffffffff;
                }
              }
              goto LAB_01280c7c;
            }
          }
        }
        else {
          local_68 = (long)param_2 + *(long *)(*param_2 + -0x18);
          FUN_006c5d80(&local_b8,&local_68);
                    /* try { // try from 01280a1c to 01280a23 has its CatchHandler @ 01280cd0 */
          uVar6 = FUN_012a1534(&local_b8);
          local_88 = &DAT_013a97e0;
          FUN_0126cb58(auStack_78);
          if (param_3 != param_4) {
            lVar15 = (long)(int)param_3 * 0x18;
            while (uVar5 = FUN_012815c0(*param_1 + lVar15,uVar6), (uVar5 & 1) == 0) {
              uVar1 = (int)uVar13 + param_5;
              uVar13 = (ulong)uVar1;
              lVar15 = lVar15 + (long)param_5 * 0x18;
              if (param_4 == uVar1) {
                return 0xffffffff;
              }
            }
LAB_01280c7c:
            return uVar13 & 0xffffffff;
          }
        }
      }
      else {
        local_68 = (long)param_2 + *(long *)(*param_2 + -0x18);
        FUN_01287330(&local_b8,&local_68);
                    /* try { // try from 012808b0 to 012808b7 has its CatchHandler @ 01280cd4 */
        plVar7 = (long *)FUN_012a1534(&local_b8);
        local_88 = &DAT_013a97e0;
        FUN_0126cb58(auStack_78);
        if (param_3 != param_4) {
          uVar13 = (ulong)(int)param_3;
          do {
            if (*(int *)(*param_1 + uVar13 * 0x18) == 2) {
              lVar15 = *param_1 + uVar13 * 0x18;
              iVar4 = *(int *)(lVar15 + 0x10);
              if (iVar4 == (int)plVar7[1]) {
                lVar12 = (long)iVar4 * 0x18;
                lVar14 = (long)iVar4 + 1;
                lVar8 = *plVar7 + lVar12;
                lVar12 = *(long *)(lVar15 + 8) + lVar12;
                do {
                  lVar8 = lVar8 + -0x18;
                  lVar12 = lVar12 + -0x18;
                  lVar14 = lVar14 + -1;
                  if (lVar14 == 0) goto LAB_01280c7c;
                  uVar5 = FUN_00c1a318(lVar12,lVar8);
                } while ((uVar5 & 1) != 0);
              }
            }
            uVar13 = uVar13 + (long)param_5;
            if ((uint)uVar13 == param_4) {
              return 0xffffffff;
            }
          } while( true );
        }
      }
    }
    else {
      local_68 = (long)param_2 + *(long *)(*param_2 + -0x18);
      FUN_00835f4c(&local_b8,&local_68);
                    /* try { // try from 012807b0 to 012807b7 has its CatchHandler @ 01280cec */
      uVar6 = FUN_012a1534(&local_b8);
      local_90 = &DAT_013a97e0;
      FUN_0126cb58(auStack_80);
      if (param_3 != param_4) {
        lVar15 = (long)(int)param_3 * 0x18;
        while (uVar5 = FUN_00c1a318(*param_1 + lVar15,uVar6), (uVar5 & 1) == 0) {
          uVar1 = (int)uVar13 + param_5;
          uVar13 = (ulong)uVar1;
          lVar15 = lVar15 + (long)param_5 * 0x18;
          if (param_4 == uVar1) {
            return 0xffffffff;
          }
        }
        goto LAB_01280c7c;
      }
    }
  }
  return 0xffffffff;
}

