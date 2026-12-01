// rea decompile_all
// name: FUN_00ffac28
// address: 0xffac28
// body: available
// range: 0xffac28-0xffb0af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xffaca8 to 0xff16ac FUN_00ff16ac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ffac28(long *param_1,uint *param_2,undefined8 *param_3,uint *param_4,undefined4 param_5)

{
  char cVar1;
  bool bVar2;
  byte *pbVar3;
  long *plVar4;
  bool bVar5;
  void *__src;
  char *pcVar6;
  byte *pbVar7;
  byte *pbVar8;
  ulong uVar9;
  byte bVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  char *pcVar14;
  byte bVar15;
  ulong uVar16;
  uint uVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  byte *pbVar21;
  long *plVar22;
  long lVar23;
  uint uVar24;
  size_t __n;
  int *local_70;
  
  lVar23 = param_1[0x44];
  lVar20 = *param_1;
  if ((lVar23 != 0) && (*(char *)((long)param_1 + 499) == '\0')) {
    if (param_2 != (uint *)0x0) {
      if (param_4 == (uint *)0x0) {
        uVar24 = *param_2;
        bVar2 = true;
        iVar11 = *(int *)(param_3 + 1) + uVar24 * 0x10 + 0x41;
      }
      else {
        uVar24 = *param_4;
        if (uVar24 != *param_2) {
          FUN_00fbc9d8(param_1,
                       "number of columns in foreign key does not match the number of columns in the referenced table"
                      );
          goto LAB_00ffac68;
        }
        iVar11 = *(int *)(param_3 + 1) + uVar24 * 0x10 + 0x41;
        if (0 < (int)uVar24) {
LAB_00ffad20:
          uVar16 = 0;
          do {
            pcVar6 = *(char **)(*(long *)(param_4 + 2) + uVar16 * 0x20 + 8);
            uVar17 = 0;
            if (pcVar6 != (char *)0x0) {
              uVar17 = 0xffffffff;
              do {
                cVar1 = *pcVar6;
                uVar17 = uVar17 + 1;
                pcVar6 = pcVar6 + 1;
              } while (cVar1 != '\0');
              uVar17 = uVar17 & 0x3fffffff;
            }
            uVar16 = uVar16 + 1;
            iVar11 = iVar11 + uVar17 + 1;
          } while (uVar16 != uVar24);
        }
        bVar2 = false;
      }
LAB_00ffadb4:
      local_70 = (int *)(param_3 + 1);
      plVar22 = (long *)FUN_00fb9b4c(lVar20,(long)iVar11);
      if (plVar22 == (long *)0x0) goto LAB_00ffac6c;
      plVar4 = plVar22 + 8;
      pbVar21 = (byte *)(plVar4 + (long)(int)uVar24 * 2);
      lVar12 = *(long *)(lVar23 + 0x20);
      __src = (void *)*param_3;
      uVar17 = *(uint *)(param_3 + 1);
      *plVar22 = lVar23;
      plVar22[1] = lVar12;
      plVar22[2] = (long)pbVar21;
      memcpy(pbVar21,__src,(ulong)uVar17);
      pbVar21[*(uint *)(param_3 + 1)] = 0;
      bVar10 = *pbVar21;
      if (bVar10 < 0x5b) {
        if ((bVar10 == 0x22) || (bVar10 == 0x27)) goto LAB_00ffae30;
      }
      else {
        if (bVar10 == 0x60) {
LAB_00ffae30:
          uVar16 = 0;
          uVar13 = 1;
          do {
            bVar15 = pbVar21[(int)uVar13];
            if (pbVar21[(int)uVar13] == bVar10) {
              uVar13 = (long)(int)uVar13 + 1;
              bVar15 = bVar10;
              if (pbVar21[uVar13] != bVar10) goto code_r0x00ffae6c;
            }
            pbVar21[uVar16] = bVar15;
            uVar16 = uVar16 + 1;
            uVar13 = (ulong)((int)uVar13 + 1);
          } while( true );
        }
        if (bVar10 == 0x5b) {
          bVar10 = 0x5d;
          goto LAB_00ffae30;
        }
      }
      goto LAB_00ffae70;
    }
    if (0 < (long)*(short *)(lVar23 + 0x3e)) {
      if (param_4 == (uint *)0x0) {
        bVar2 = true;
        uVar24 = 1;
        iVar11 = *(int *)(param_3 + 1) + 0x51;
        goto LAB_00ffadb4;
      }
      if (*param_4 == 1) {
        uVar24 = 1;
        iVar11 = *(int *)(param_3 + 1) + 0x51;
        goto LAB_00ffad20;
      }
      FUN_00fbc9d8(param_1,"foreign key on %s should reference only one column of table %T",
                   *(undefined8 *)
                    (*(long *)(lVar23 + 8) + ((long)*(short *)(lVar23 + 0x3e) + -1) * 0x30),param_3)
      ;
    }
  }
LAB_00ffac68:
  plVar22 = (long *)0x0;
LAB_00ffac6c:
  FUN_00faf0e0(lVar20,plVar22);
  FUN_00ff16ac(lVar20,param_2);
  FUN_00ff16ac(lVar20,param_4);
  return;
code_r0x00ffae6c:
  pbVar21[uVar16 & 0xffffffff] = 0;
LAB_00ffae70:
  *(uint *)(plVar22 + 5) = uVar24;
  iVar11 = *local_70;
  if (param_2 == (uint *)0x0) {
    *(int *)plVar4 = *(short *)(lVar23 + 0x3e) + -1;
  }
  else if (0 < (int)uVar24) {
    uVar16 = (ulong)*(short *)(lVar23 + 0x3e);
    if (0 < (long)uVar16) {
      uVar13 = 0;
      lVar18 = *(long *)(lVar23 + 8);
      lVar12 = *(long *)(param_2 + 2);
LAB_00ffaeb8:
      uVar19 = 0;
      bVar5 = true;
      pbVar3 = *(byte **)(lVar12 + uVar13 * 0x20 + 8);
      do {
        pbVar7 = *(byte **)(lVar18 + uVar19 * 0x30);
        if (pbVar7 == (byte *)0x0) {
          if (pbVar3 == (byte *)0x0) {
            *(int *)(plVar4 + uVar13 * 2) = (int)uVar19;
            goto LAB_00ffaf68;
          }
        }
        else if (pbVar3 != (byte *)0x0) {
          uVar9 = (ulong)*pbVar7;
          pbVar8 = pbVar3;
          if (*pbVar7 != 0) {
            do {
              pbVar7 = pbVar7 + 1;
              if ((&DAT_002fed8a)[uVar9] != (&DAT_002fed8a)[*pbVar8]) break;
              uVar9 = (ulong)*pbVar7;
              pbVar8 = pbVar8 + 1;
            } while (*pbVar7 != 0);
          }
          if ((&DAT_002fed8a)[uVar9] == (&DAT_002fed8a)[*pbVar8]) goto code_r0x00ffaf48;
        }
        uVar19 = uVar19 + 1;
        bVar5 = (long)uVar19 < (long)uVar16;
        if (uVar19 == (uVar16 & 0xffffffff)) goto LAB_00ffb090;
      } while( true );
    }
    lVar12 = *(long *)(param_2 + 2);
    uVar13 = 0;
LAB_00ffb090:
    FUN_00fbc9d8(param_1,"unknown column \"%s\" in foreign key definition",
                 *(undefined8 *)(lVar12 + (uVar13 & 0xffffffff) * 0x20 + 8));
    goto LAB_00ffac6c;
  }
LAB_00ffaf88:
  if ((!bVar2) && (0 < (int)uVar24)) {
    uVar16 = 0;
    pbVar21 = pbVar21 + (iVar11 + 1);
    do {
      pcVar6 = *(char **)(*(long *)(param_4 + 2) + uVar16 * 0x20 + 8);
      if (pcVar6 == (char *)0x0) {
        __n = 0;
      }
      else {
        uVar17 = 0xffffffff;
        pcVar14 = pcVar6;
        do {
          cVar1 = *pcVar14;
          uVar17 = uVar17 + 1;
          pcVar14 = pcVar14 + 1;
        } while (cVar1 != '\0');
        __n = (size_t)(uVar17 & 0x3fffffff);
      }
      plVar4[uVar16 * 2 + 1] = (long)pbVar21;
      memcpy(pbVar21,pcVar6,__n);
      pbVar21[__n] = 0;
      pbVar21 = pbVar21 + ((int)__n + 1);
      uVar16 = uVar16 + 1;
    } while (uVar16 != uVar24);
  }
  *(undefined1 *)((long)plVar22 + 0x2c) = 0;
  *(char *)((long)plVar22 + 0x2d) = (char)param_5;
  *(char *)((long)plVar22 + 0x2e) = (char)((uint)param_5 >> 8);
  plVar4 = (long *)FUN_00ff1158(*(long *)(lVar23 + 0x68) + 0x50,plVar22[2],plVar22);
  if (plVar4 == plVar22) {
    *(undefined1 *)(lVar20 + 0x51) = 1;
    goto LAB_00ffac6c;
  }
  if (plVar4 != (long *)0x0) {
    plVar22[3] = (long)plVar4;
    plVar4[4] = (long)plVar22;
  }
  *(long **)(lVar23 + 0x20) = plVar22;
  goto LAB_00ffac68;
code_r0x00ffaf48:
  *(int *)(plVar4 + uVar13 * 2) = (int)uVar19;
  if (!bVar5) goto LAB_00ffb090;
LAB_00ffaf68:
  uVar13 = uVar13 + 1;
  if (uVar13 == uVar24) goto LAB_00ffaf88;
  goto LAB_00ffaeb8;
}

