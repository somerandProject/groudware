// rea decompile_all
// name: FUN_01007460
// address: 0x1007460
// body: available
// range: 0x1007460-0x1007a83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10077a0 to 0xfaeae8 FUN_00faeae8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01007460(long *param_1,long param_2,long param_3,int param_4,undefined1 param_5,
                 long *param_6,long param_7,undefined8 param_8,int param_9,int param_10)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  char *pcVar5;
  byte *pbVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  undefined8 uVar20;
  long *local_98;
  undefined8 uStack_90;
  uint local_88;
  undefined8 local_80;
  char *local_78;
  long lStack_70;
  undefined1 auStack_64 [4];
  
  lVar15 = *param_1;
  lVar17 = param_2;
  if (param_9 == 0) {
    if ((param_3 == 0) || (*(int *)(param_3 + 8) == 0)) {
      uVar3 = (ulong)*(byte *)(lVar15 + 0xa0);
    }
    else {
      if (*(char *)(lVar15 + 0xa1) != '\0') {
        pcVar5 = "corrupt database";
        goto LAB_010074bc;
      }
      uVar3 = FUN_010135f4(lVar15,param_2);
      lVar17 = param_3;
      if ((int)uVar3 < 0) {
        FUN_00fbc9d8(param_1,"unknown database %T",param_2);
        goto LAB_010076d4;
      }
    }
    if (param_7 == 0) goto LAB_010076d4;
LAB_01007504:
    if (*(char *)(lVar15 + 0x51) != '\0') goto LAB_010076d4;
    uVar1 = (uint)uVar3;
    if ((*(char *)(lVar15 + 0xa1) != '\0') && (uVar1 != 1)) {
      FUN_00faf0e0(lVar15,*(undefined8 *)(param_7 + 0x10));
      *(undefined8 *)(param_7 + 0x10) = 0;
    }
    lVar16 = FUN_010181c0(param_1,0,param_7 + 8);
    FUN_00faebac(*param_1,*(undefined8 *)(param_7 + 0x28));
    *(long *)(param_7 + 0x28) = lVar16;
    if (lVar16 != 0) {
      *(short *)(lVar16 + 0x40) = *(short *)(lVar16 + 0x40) + 1;
      pbVar6 = *(byte **)(param_7 + 0x68);
      if (pbVar6 != (byte *)0x0) {
        for (puVar11 = *(undefined8 **)(lVar16 + 0x10); puVar11 != (undefined8 *)0x0;
            puVar11 = (undefined8 *)puVar11[5]) {
          pbVar12 = (byte *)*puVar11;
          if (pbVar12 != (byte *)0x0) {
            uVar14 = (ulong)*pbVar12;
            pbVar13 = pbVar6;
            if (*pbVar12 != 0) {
              do {
                pbVar12 = pbVar12 + 1;
                if ((&DAT_002fed8a)[uVar14] != (&DAT_002fed8a)[*pbVar13]) break;
                uVar14 = (ulong)*pbVar12;
                pbVar13 = pbVar13 + 1;
              } while (*pbVar12 != 0);
            }
            if ((&DAT_002fed8a)[uVar14] == (&DAT_002fed8a)[*pbVar13]) {
              *(undefined8 **)(param_7 + 0x70) = puVar11;
              goto LAB_01007654;
            }
          }
        }
        FUN_00fbc9d8(param_1,"no such index: %s",pbVar6,0);
        lVar16 = 0;
        *(undefined1 *)((long)param_1 + 0x1d) = 1;
      }
    }
LAB_01007654:
    if (((*(char *)(lVar15 + 0xa1) == '\0') && (*(int *)(param_3 + 8) == 0)) && (lVar16 != 0)) {
      if (*(long *)(lVar16 + 0x68) == *(long *)(*(long *)(lVar15 + 0x20) + 0x38)) {
        uVar1 = 1;
      }
      uVar3 = (ulong)uVar1;
    }
    if (*(char *)(lVar15 + 0x51) != '\0') goto LAB_010076d4;
    lVar16 = (long)(int)uVar3;
    local_78 = "trigger";
    puVar11 = (undefined8 *)(*(long *)(*param_1 + 0x20) + lVar16 * 0x20);
    uStack_90 = puVar11[3];
    local_80 = *puVar11;
    local_88 = (uint)((int)uVar3 == 1);
    local_98 = param_1;
    lStack_70 = lVar17;
    iVar2 = FUN_010195b8(&local_98,param_7);
    if (iVar2 != 0) goto LAB_010076d4;
    puVar11 = (undefined8 *)FUN_010193b8(param_1,param_7);
    if (puVar11 == (undefined8 *)0x0) {
      if (*(char *)(lVar15 + 0xa0) == '\x01') {
        lVar19 = 0;
        plVar18 = (long *)0x0;
        *(undefined1 *)(lVar15 + 0xa2) = 1;
        goto LAB_010076dc;
      }
      goto LAB_010076d4;
    }
    if ((*(byte *)((long)puVar11 + 0x46) >> 4 & 1) != 0) {
      pcVar5 = "cannot create triggers on virtual tables";
      goto LAB_010074bc;
    }
    lVar19 = FUN_01013138(lVar15,lVar17);
    if ((lVar19 != 0) && (iVar2 = FUN_01013264(param_1,lVar19), iVar2 == 0)) {
      lVar4 = FUN_00ff0b20(*(long *)(*(long *)(lVar15 + 0x20) + lVar16 * 0x20 + 0x18) + 0x38,lVar19,
                           auStack_64);
      if ((lVar4 == 0) || (*(long *)(lVar4 + 0x10) == 0)) {
        uVar20 = *puVar11;
        iVar2 = FUN_00fae310(uVar20,"sqlite_",7);
        if (iVar2 == 0) {
          FUN_00fbc9d8(param_1,"cannot create trigger on system table");
        }
        else if ((param_4 == 0x31) || (puVar11[3] == 0)) {
          if ((param_4 == 0x31) && (puVar11[3] == 0)) {
            FUN_00fbc9d8(param_1,"cannot create INSTEAD OF trigger on table: %S",param_7,0);
          }
          else {
            if (puVar11[0xd] == 0) {
              uVar3 = 0xfff0bdc0;
            }
            else {
              uVar3 = (ulong)*(uint *)(lVar15 + 0x28);
              if ((int)*(uint *)(lVar15 + 0x28) < 1) {
                uVar3 = 0;
              }
              else {
                uVar14 = 0;
                plVar18 = (long *)(*(long *)(lVar15 + 0x20) + 0x18);
                do {
                  if (*plVar18 == puVar11[0xd]) {
                    uVar3 = uVar14 & 0xffffffff;
                    break;
                  }
                  uVar14 = uVar14 + 1;
                  plVar18 = plVar18 + 4;
                } while (uVar3 != uVar14);
              }
            }
            uVar7 = *(undefined8 *)
                     (*(long *)(lVar15 + 0x20) +
                     (-(uVar3 >> 0x1f) & 0xffffffe000000000 | uVar3 << 5));
            uVar8 = uVar7;
            if (param_9 != 0) {
              uVar8 = *(undefined8 *)(*(long *)(lVar15 + 0x20) + 0x20);
            }
            uVar10 = 5;
            if ((int)uVar3 != 1 && param_9 == 0) {
              uVar10 = 7;
            }
            iVar2 = FUN_010130b0(param_1,uVar10,lVar19,uVar20,uVar8);
            if (iVar2 == 0) {
              pcVar5 = "sqlite_temp_master";
              if ((int)uVar3 != 1) {
                pcVar5 = "sqlite_master";
              }
              iVar2 = FUN_010130b0(param_1,0x12,pcVar5,0,uVar7);
              if (iVar2 == 0) {
                plVar18 = (long *)FUN_00fb9b4c(lVar15,0x48);
                if (plVar18 != (long *)0x0) {
                  *plVar18 = lVar19;
                  lVar17 = FUN_00fb9830(lVar15,*(undefined8 *)(param_7 + 0x18));
                  plVar18[1] = lVar17;
                  plVar18[5] = *(long *)(*(long *)(lVar15 + 0x20) + lVar16 * 0x20 + 0x18);
                  lVar17 = puVar11[0xd];
                  uVar9 = 1;
                  if (param_4 != 0x23 && param_4 != 0x31) {
                    uVar9 = 2;
                  }
                  *(undefined1 *)(plVar18 + 2) = param_5;
                  plVar18[6] = lVar17;
                  *(undefined1 *)((long)plVar18 + 0x11) = uVar9;
                  lVar17 = FUN_01010eac(lVar15,param_8,1,0);
                  plVar18[3] = lVar17;
                  lVar17 = FUN_01011a10(lVar15,param_6);
                  lVar19 = 0;
                  plVar18[4] = lVar17;
                  param_1[0x45] = (long)plVar18;
                }
                goto LAB_010076dc;
              }
            }
          }
        }
        else {
          pcVar5 = "BEFORE";
          if (param_4 != 0x23) {
            pcVar5 = "AFTER";
          }
          FUN_00fbc9d8(param_1,"cannot create %s trigger on view: %S",pcVar5,param_7,0);
        }
      }
      else if (param_10 == 0) {
        FUN_00fbc9d8(param_1,"trigger %T already exists",lVar17);
      }
      else {
        FUN_01012794(param_1,uVar3);
      }
    }
  }
  else {
    if (*(int *)(param_3 + 8) == 0) {
      if (param_7 != 0) {
        uVar3 = 1;
        goto LAB_01007504;
      }
    }
    else {
      pcVar5 = "temporary trigger may not have qualified name";
LAB_010074bc:
      FUN_00fbc9d8(param_1,pcVar5);
    }
LAB_010076d4:
    lVar19 = 0;
  }
  plVar18 = (long *)0x0;
LAB_010076dc:
  FUN_00faf0e0(lVar15,lVar19);
  FUN_00ff1a08(lVar15,param_7);
  if (param_6 != (long *)0x0) {
    if (0 < (int)param_6[1]) {
      lVar16 = 0;
      lVar17 = 0;
      do {
        FUN_00faf0e0(lVar15,*(undefined8 *)(*param_6 + lVar16));
        lVar17 = lVar17 + 1;
        lVar16 = lVar16 + 0x10;
      } while (lVar17 < (int)param_6[1]);
    }
    FUN_00faf0e0(lVar15,*param_6);
    FUN_00faf0e0(lVar15,param_6);
  }
  FUN_00ff1590(lVar15,param_8);
  if (param_1[0x45] == 0) {
    FUN_00faeae8(lVar15,plVar18);
    return;
  }
  return;
}

