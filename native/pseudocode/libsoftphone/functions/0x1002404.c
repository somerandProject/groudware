// rea decompile_all
// name: FUN_01002404
// address: 0x1002404
// body: available
// range: 0x1002404-0x10028eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002450 to 0xff1a08 FUN_00ff1a08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01002404(long *param_1,long param_2,int param_3)

{
  char *pcVar1;
  long *plVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  undefined4 uVar10;
  byte *pbVar11;
  ulong uVar12;
  byte *pbVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  byte *pbVar17;
  char *pcVar18;
  undefined8 uVar19;
  long *plVar20;
  undefined8 *puVar21;
  long lVar22;
  
  lVar14 = *param_1;
  if (*(char *)(lVar14 + 0x51) != '\0') goto LAB_01002430;
  if ((*(char *)(lVar14 + 0xa1) == '\0') && (iVar5 = FUN_00fc56c0(lVar14,param_1 + 1), iVar5 != 0))
  {
    *(int *)(param_1 + 3) = iVar5;
    *(int *)((long)param_1 + 0x4c) = *(int *)((long)param_1 + 0x4c) + 1;
    goto LAB_01002430;
  }
  plVar6 = (long *)FUN_00ff05d0(lVar14,*(undefined8 *)(param_2 + 0x18),
                                *(undefined8 *)(param_2 + 0x10));
  if (plVar6 == (long *)0x0) {
    if (param_3 == 0) {
      FUN_00fbc9d8(param_1,"no such index: %S",param_2,0);
    }
    else {
      lVar22 = *param_1;
      iVar5 = *(int *)(lVar22 + 0x28);
      if (0 < iVar5) {
        pbVar17 = *(byte **)(param_2 + 0x10);
        uVar16 = 0;
        do {
          if (*(long *)(*(long *)(lVar22 + 0x20) + uVar16 * 0x20 + 8) != 0) {
            if (pbVar17 == (byte *)0x0) {
LAB_010024ec:
              FUN_01012794(param_1,uVar16 & 0xffffffff);
              iVar5 = *(int *)(lVar22 + 0x28);
            }
            else {
              pbVar11 = *(byte **)(*(long *)(lVar22 + 0x20) + uVar16 * 0x20);
              if (pbVar11 != (byte *)0x0) {
                uVar12 = (ulong)*pbVar17;
                if (*pbVar17 != 0) {
                  pbVar13 = pbVar17;
                  do {
                    pbVar13 = pbVar13 + 1;
                    if ((&DAT_002fed8a)[uVar12] != (&DAT_002fed8a)[*pbVar11]) break;
                    uVar12 = (ulong)*pbVar13;
                    pbVar11 = pbVar11 + 1;
                  } while (*pbVar13 != 0);
                }
                if ((&DAT_002fed8a)[uVar12] == (&DAT_002fed8a)[*pbVar11]) goto LAB_010024ec;
              }
            }
          }
          uVar16 = uVar16 + 1;
        } while ((long)uVar16 < (long)iVar5);
      }
    }
    *(undefined1 *)((long)param_1 + 0x1d) = 1;
    goto LAB_01002430;
  }
  if ((*(byte *)((long)plVar6 + 0x5b) & 3) != 0) {
    FUN_00fbc9d8(param_1,"index associated with UNIQUE or PRIMARY KEY constraint cannot be dropped",
                 0);
    goto LAB_01002430;
  }
  if (plVar6[6] == 0) {
    uVar16 = 0xfff0bdc0;
LAB_010025ec:
    puVar21 = (undefined8 *)plVar6[3];
    lVar22 = (long)(int)uVar16;
    pcVar18 = "sqlite_master";
    uVar19 = *(undefined8 *)
              (*(long *)(lVar14 + 0x20) + (-(uVar16 >> 0x1f) & 0xffffffe000000000 | uVar16 << 5));
  }
  else {
    uVar16 = (ulong)*(uint *)(lVar14 + 0x28);
    if ((int)*(uint *)(lVar14 + 0x28) < 1) {
      uVar16 = 0;
      goto LAB_010025ec;
    }
    uVar12 = 0;
    plVar20 = (long *)(*(long *)(lVar14 + 0x20) + 0x18);
    do {
      if (*plVar20 == plVar6[6]) {
        uVar16 = uVar12 & 0xffffffff;
        break;
      }
      uVar12 = uVar12 + 1;
      plVar20 = plVar20 + 4;
    } while (uVar16 != uVar12);
    puVar21 = (undefined8 *)plVar6[3];
    uVar19 = *(undefined8 *)
              (*(long *)(lVar14 + 0x20) + (-(uVar16 >> 0x1f) & 0xffffffe000000000 | uVar16 << 5));
    if ((int)uVar16 == 1) {
      lVar22 = 1;
      uVar16 = 1;
      pcVar18 = "sqlite_temp_master";
    }
    else {
      lVar22 = (long)(int)uVar16;
      pcVar18 = "sqlite_master";
    }
  }
  lVar7 = *param_1;
  uVar15 = (uint)uVar16;
  if (*(char *)(lVar7 + 0xa1) == '\0') {
    cVar3 = *(char *)((long)param_1 + 499);
    if ((cVar3 == '\0') && (*(code **)(lVar7 + 0x180) != (code *)0x0)) {
      uVar4 = (**(code **)(lVar7 + 0x180))
                        (*(undefined8 *)(lVar7 + 0x188),9,pcVar18,0,uVar19,param_1[0x46]);
      if (uVar4 == 1) {
LAB_01002764:
        uVar10 = 0x17;
        pcVar18 = "not authorized";
      }
      else {
        if ((uVar4 & 0xfffffffd) == 0) {
          if (uVar4 != 0) goto LAB_01002430;
          lVar7 = *param_1;
          if (*(char *)(lVar7 + 0xa1) != '\0') goto LAB_01002670;
          uVar10 = 10;
          if (uVar15 != 0) {
            uVar10 = 0xc;
          }
          cVar3 = *(char *)((long)param_1 + 499);
          goto joined_r0x01002738;
        }
LAB_010028c8:
        uVar10 = 1;
        pcVar18 = "authorizer malfunction";
      }
      FUN_00fbc9d8(param_1,pcVar18);
      *(undefined4 *)(param_1 + 3) = uVar10;
      goto LAB_01002430;
    }
    uVar10 = 10;
    if (uVar15 != 0) {
      uVar10 = 0xc;
    }
joined_r0x01002738:
    if ((cVar3 == '\0') && (*(code **)(lVar7 + 0x180) != (code *)0x0)) {
      uVar4 = (**(code **)(lVar7 + 0x180))
                        (*(undefined8 *)(lVar7 + 0x188),uVar10,*plVar6,*puVar21,uVar19,param_1[0x46]
                        );
      if (uVar4 == 1) goto LAB_01002764;
      if ((uVar4 & 0xfffffffd) != 0) goto LAB_010028c8;
      if (uVar4 != 0) goto LAB_01002430;
    }
  }
LAB_01002670:
  plVar20 = (long *)param_1[2];
  if (plVar20 == (long *)0x0) {
    lVar7 = *param_1;
    plVar20 = (long *)FUN_00fb9b4c(lVar7,0x128);
    if (plVar20 == (long *)0x0) {
      param_1[2] = 0;
    }
    else {
      lVar9 = *(long *)(lVar7 + 8);
      *plVar20 = lVar7;
      if (lVar9 != 0) {
        *(long **)(lVar9 + 0x50) = plVar20;
      }
      plVar20[10] = 0;
      plVar20[0xb] = lVar9;
      *(long **)(lVar7 + 8) = plVar20;
      *(undefined4 *)((long)plVar20 + 0x44) = 0x26bceaa5;
      plVar20[6] = (long)param_1;
      param_1[2] = (long)plVar20;
      FUN_00ff4408(plVar20,0x9b,0,0,0);
    }
    plVar8 = (long *)param_1[0x38];
    if ((plVar8 == (long *)0x0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
      *(undefined1 *)((long)param_1 + 0x23) = 1;
    }
    if (plVar20 == (long *)0x0) goto LAB_01002430;
  }
  else {
    plVar8 = (long *)param_1[0x38];
  }
  plVar2 = param_1;
  if (plVar8 != (long *)0x0) {
    plVar2 = plVar8;
  }
  FUN_01012794(param_1,uVar16);
  uVar19 = *(undefined8 *)(*(long *)(lVar14 + 0x20) + lVar22 * 0x20);
  lVar22 = *plVar6;
  *(uint *)(plVar2 + 0x2d) = *(uint *)(plVar2 + 0x2d) | 1 << (ulong)(uVar15 & 0x1f);
  *(byte *)(plVar2 + 4) = *(byte *)(plVar2 + 4) | 1;
  FUN_01014110(param_1,"DELETE FROM %Q.%s WHERE name=%Q AND type=\'index\'",uVar19,pcVar18,lVar22);
  FUN_0101a79c(param_1,uVar16,&DAT_002a39fa,*plVar6);
  FUN_010142a8(param_1,uVar16);
  FUN_0101ae3c(param_1,(int)plVar6[10],uVar16);
  lVar22 = *plVar6;
  iVar5 = FUN_00ff4408(plVar20,0x7d,uVar16,0,0);
  if ((plVar20[1] != 0) && (*(char *)(*plVar20 + 0x51) == '\0')) {
    if (iVar5 < 0) {
      iVar5 = *(int *)((long)plVar20 + 0x3c) + -1;
    }
    lVar7 = plVar20[1] + (long)iVar5 * 0x18;
    pcVar18 = (char *)(lVar7 + 1);
    puVar21 = (undefined8 *)(lVar7 + 0x10);
    FUN_00fd85b8(*plVar20,(long)*pcVar18,*puVar21);
    *puVar21 = 0;
    if (lVar22 == 0) {
      *pcVar18 = '\0';
    }
    else {
      lVar7 = 0;
      do {
        pcVar1 = (char *)(lVar22 + lVar7);
        lVar7 = lVar7 + 1;
      } while (*pcVar1 != '\0');
      uVar19 = FUN_00ff4524(*plVar20,lVar22,(int)lVar7 - 1U & 0x3fffffff);
      *puVar21 = uVar19;
      *pcVar18 = -1;
    }
  }
LAB_01002430:
  FUN_00ff1a08(lVar14,param_2);
  return;
}

