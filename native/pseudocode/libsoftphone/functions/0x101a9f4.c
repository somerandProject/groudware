// rea decompile_all
// name: FUN_0101a9f4
// address: 0x101a9f4
// body: available
// range: 0x101a9f4-0x101ae3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0101a9f4(long *param_1,long *param_2)

{
  char *pcVar1;
  long *plVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  char cVar9;
  int iVar10;
  ulong uVar11;
  undefined4 uVar12;
  uint uVar13;
  ulong uVar14;
  char *pcVar15;
  long *plVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined1 auStack_54 [4];
  
  lVar17 = *param_1;
  if (param_2[5] == 0) {
    uVar14 = 0xfff0bdc0;
  }
  else {
    uVar14 = (ulong)*(uint *)(lVar17 + 0x28);
    if ((int)*(uint *)(lVar17 + 0x28) < 1) {
      uVar14 = 0;
    }
    else {
      uVar11 = 0;
      plVar16 = (long *)(*(long *)(lVar17 + 0x20) + 0x18);
      do {
        if (*plVar16 == param_2[5]) {
          uVar14 = uVar11 & 0xffffffff;
          break;
        }
        uVar11 = uVar11 + 1;
        plVar16 = plVar16 + 4;
      } while (uVar14 != uVar11);
    }
  }
  lVar5 = FUN_00ff0b20(param_2[6] + 8,param_2[1],auStack_54);
  lVar7 = *param_1;
  uVar13 = (uint)uVar14;
  pcVar15 = "sqlite_temp_master";
  if (uVar13 != 1) {
    pcVar15 = "sqlite_master";
  }
  uVar12 = 0xe;
  if (uVar13 != 1) {
    uVar12 = 0x10;
  }
  if ((*(char *)(lVar7 + 0xa1) == '\0') && (*(char *)((long)param_1 + 499) == '\0')) {
    uVar6 = *(undefined8 *)
             (*(long *)(lVar17 + 0x20) + (-(uVar14 >> 0x1f) & 0xffffffe000000000 | uVar14 << 5));
    if (*(code **)(lVar7 + 0x180) != (code *)0x0) {
      uVar3 = (**(code **)(lVar7 + 0x180))
                        (*(undefined8 *)(lVar7 + 0x188),uVar12,*param_2,
                         **(undefined8 **)(lVar5 + 0x10),uVar6,param_1[0x46]);
      if (uVar3 != 1) {
        if ((uVar3 & 0xfffffffd) == 0) {
          if (uVar3 != 0) {
            return;
          }
          lVar7 = *param_1;
          if ((*(char *)(lVar7 + 0xa1) != '\0') || (*(char *)((long)param_1 + 499) != '\0'))
          goto LAB_0101aac0;
          goto LAB_0101ab90;
        }
LAB_0101ae00:
        uVar12 = 1;
        pcVar15 = "authorizer malfunction";
        goto LAB_0101ae0c;
      }
LAB_0101abbc:
      uVar12 = 0x17;
      pcVar15 = "not authorized";
LAB_0101ae0c:
      FUN_00fbc9d8(param_1,pcVar15);
      *(undefined4 *)(param_1 + 3) = uVar12;
      return;
    }
LAB_0101ab90:
    if (*(code **)(lVar7 + 0x180) != (code *)0x0) {
      uVar3 = (**(code **)(lVar7 + 0x180))
                        (*(undefined8 *)(lVar7 + 0x188),9,pcVar15,0,uVar6,param_1[0x46]);
      if (uVar3 == 1) goto LAB_0101abbc;
      if ((uVar3 & 0xfffffffd) != 0) goto LAB_0101ae00;
      if (uVar3 != 0) {
        return;
      }
    }
  }
LAB_0101aac0:
  plVar16 = (long *)param_1[2];
  if (plVar16 == (long *)0x0) {
    lVar17 = *param_1;
    plVar16 = (long *)FUN_00fb9b4c(lVar17,0x128);
    if (plVar16 == (long *)0x0) {
      param_1[2] = 0;
      plVar8 = (long *)param_1[0x38];
    }
    else {
      lVar5 = *(long *)(lVar17 + 8);
      *plVar16 = lVar17;
      if (lVar5 != 0) {
        *(long **)(lVar5 + 0x50) = plVar16;
      }
      plVar16[10] = 0;
      plVar16[0xb] = lVar5;
      *(long **)(lVar17 + 8) = plVar16;
      *(undefined4 *)((long)plVar16 + 0x44) = 0x26bceaa5;
      plVar16[6] = (long)param_1;
      param_1[2] = (long)plVar16;
      FUN_00ff4408(plVar16,0x9b,0,0,0);
      plVar8 = (long *)param_1[0x38];
    }
    if ((plVar8 == (long *)0x0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
      *(undefined1 *)((long)param_1 + 0x23) = 1;
    }
    if (plVar16 == (long *)0x0) {
      return;
    }
  }
  else {
    plVar8 = (long *)param_1[0x38];
  }
  plVar2 = param_1;
  if (plVar8 != (long *)0x0) {
    plVar2 = plVar8;
  }
  FUN_01012794(param_1,uVar14);
  *(uint *)(plVar2 + 0x2d) = *(uint *)(plVar2 + 0x2d) | 1 << (ulong)(uVar13 & 0x1f);
  FUN_01013490(param_1,uVar14);
  iVar4 = FUN_00fbcc40(plVar16,9,&DAT_003014e8);
  lVar17 = plVar16[1];
  if (lVar17 != 0) {
    lVar5 = *plVar16;
    if (*(char *)(lVar5 + 0x51) == '\0') {
      lVar7 = *param_2;
      if (iVar4 < -1) {
        iVar10 = *(int *)((long)plVar16 + 0x3c) + -1;
      }
      else {
        iVar10 = iVar4 + 1;
      }
      lVar17 = lVar17 + (long)iVar10 * 0x18;
      pcVar15 = (char *)(lVar17 + 1);
      puVar18 = (undefined8 *)(lVar17 + 0x10);
      FUN_00fd85b8(lVar5,(long)*pcVar15,*puVar18);
      *puVar18 = 0;
      if (lVar7 == 0) {
        cVar9 = '\0';
      }
      else {
        lVar17 = 0;
        do {
          pcVar1 = (char *)(lVar7 + lVar17);
          lVar17 = lVar17 + 1;
        } while (*pcVar1 != '\0');
        uVar6 = FUN_00ff4524(*plVar16,lVar7,(int)lVar17 - 1U & 0x3fffffff);
        cVar9 = -1;
        *puVar18 = uVar6;
      }
      lVar17 = plVar16[1];
      *pcVar15 = cVar9;
      if (lVar17 == 0) goto LAB_0101ad24;
      lVar5 = *plVar16;
      cVar9 = *(char *)(lVar5 + 0x51);
    }
    else {
      cVar9 = *(char *)(lVar5 + 0x51);
    }
    if (cVar9 == '\0') {
      if (iVar4 < -4) {
        iVar4 = *(int *)((long)plVar16 + 0x3c) + -1;
      }
      else {
        iVar4 = iVar4 + 4;
      }
      lVar17 = lVar17 + (long)iVar4 * 0x18;
      FUN_00fd85b8(lVar5,(long)*(char *)(lVar17 + 1),*(undefined8 *)(lVar17 + 0x10));
      *(undefined1 *)(lVar17 + 1) = 0xfe;
      *(char **)(lVar17 + 0x10) = "trigger";
    }
  }
LAB_0101ad24:
  FUN_010142a8(param_1,uVar14);
  FUN_00ff4408(plVar16,0x3d,0,0,0);
  lVar17 = *param_2;
  iVar4 = FUN_00ff4408(plVar16,0x7e,uVar14,0,0);
  if ((plVar16[1] != 0) && (*(char *)(*plVar16 + 0x51) == '\0')) {
    if (iVar4 < 0) {
      iVar4 = *(int *)((long)plVar16 + 0x3c) + -1;
    }
    lVar5 = plVar16[1] + (long)iVar4 * 0x18;
    pcVar15 = (char *)(lVar5 + 1);
    puVar18 = (undefined8 *)(lVar5 + 0x10);
    FUN_00fd85b8(*plVar16,(long)*pcVar15,*puVar18);
    *puVar18 = 0;
    if (lVar17 == 0) {
      cVar9 = '\0';
    }
    else {
      lVar5 = 0;
      do {
        pcVar1 = (char *)(lVar17 + lVar5);
        lVar5 = lVar5 + 1;
      } while (*pcVar1 != '\0');
      uVar6 = FUN_00ff4524(*plVar16,lVar17,(int)lVar5 - 1U & 0x3fffffff);
      cVar9 = -1;
      *puVar18 = uVar6;
    }
    *pcVar15 = cVar9;
  }
  if (*(int *)((long)param_1 + 0x54) < 3) {
    *(undefined4 *)((long)param_1 + 0x54) = 3;
  }
  return;
}

