// rea decompile_all
// name: FUN_01007008
// address: 0x1007008
// body: available
// range: 0x1007008-0x100745f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01007008(long *param_1,long param_2,undefined8 *param_3)

{
  long *plVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  char *pcVar10;
  long lVar11;
  undefined8 *puVar12;
  char *pcVar13;
  uint uVar14;
  long *plVar15;
  int *piVar16;
  long lVar17;
  void *__src;
  undefined8 *puVar18;
  char *local_a8;
  uint local_a0;
  long *local_98;
  undefined8 uStack_90;
  uint local_88;
  undefined8 local_80;
  char *local_78;
  char **ppcStack_70;
  undefined1 auStack_64 [4];
  
  puVar12 = (undefined8 *)param_1[0x45];
  param_1[0x45] = 0;
  lVar11 = *param_1;
  if ((*(int *)((long)param_1 + 0x4c) != 0) || (puVar12 == (undefined8 *)0x0)) goto LAB_01007140;
  if (puVar12[5] == 0) {
    uVar14 = 0xfff0bdc0;
  }
  else {
    uVar14 = *(uint *)(lVar11 + 0x28);
    if ((int)uVar14 < 1) {
      uVar14 = 0;
    }
    else {
      uVar9 = 0;
      plVar15 = (long *)(*(long *)(lVar11 + 0x20) + 0x18);
      do {
        if (*plVar15 == puVar12[5]) {
          uVar14 = (uint)uVar9;
          break;
        }
        uVar9 = uVar9 + 1;
        plVar15 = plVar15 + 4;
      } while (uVar14 != uVar9);
    }
  }
  pcVar13 = (char *)*puVar12;
  puVar12[7] = param_2;
  if (param_2 != 0) {
    lVar6 = param_2;
    do {
      *(undefined8 **)(lVar6 + 8) = puVar12;
      lVar6 = *(long *)(lVar6 + 0x38);
    } while (lVar6 != 0);
  }
  if (pcVar13 == (char *)0x0) {
    local_a0 = 0;
  }
  else {
    local_a0 = 0xffffffff;
    pcVar10 = pcVar13;
    do {
      cVar2 = *pcVar10;
      local_a0 = local_a0 + 1;
      pcVar10 = pcVar10 + 1;
    } while (cVar2 != '\0');
    local_a0 = local_a0 & 0x3fffffff;
  }
  lVar6 = (long)(int)uVar14;
  ppcStack_70 = &local_a8;
  puVar18 = (undefined8 *)(*(long *)(lVar11 + 0x20) + lVar6 * 0x20);
  uStack_90 = puVar18[3];
  local_78 = "trigger";
  local_80 = *puVar18;
  local_88 = (uint)(uVar14 == 1);
  local_a8 = pcVar13;
  local_98 = param_1;
  for (; param_2 != 0; param_2 = *(long *)(param_2 + 0x38)) {
    iVar3 = FUN_0101a058(&local_98,*(undefined8 *)(param_2 + 0x10));
    if ((iVar3 != 0) ||
       (iVar3 = FUN_0101a1b0(&local_98,*(undefined8 *)(param_2 + 0x20)), iVar3 != 0))
    goto LAB_0100713c;
    piVar16 = *(int **)(param_2 + 0x28);
    if ((piVar16 != (int *)0x0) && (0 < *piVar16)) {
      iVar3 = 0;
      puVar18 = *(undefined8 **)(piVar16 + 2);
      do {
        iVar4 = FUN_0101a1b0(&local_98,*puVar18);
        if (iVar4 != 0) goto LAB_0100713c;
        iVar3 = iVar3 + 1;
        puVar18 = puVar18 + 4;
      } while (iVar3 < *piVar16);
    }
  }
  iVar3 = FUN_0101a1b0(&local_98,puVar12[3]);
  if (iVar3 == 0) {
    if (*(char *)(lVar11 + 0xa1) == '\0') {
      plVar15 = (long *)param_1[2];
      if (plVar15 == (long *)0x0) {
        lVar17 = *param_1;
        plVar15 = (long *)FUN_00fb9b4c(lVar17,0x128);
        if (plVar15 == (long *)0x0) {
          param_1[2] = 0;
        }
        else {
          *plVar15 = lVar17;
          lVar8 = *(long *)(lVar17 + 8);
          if (lVar8 != 0) {
            *(long **)(lVar8 + 0x50) = plVar15;
          }
          plVar15[10] = 0;
          plVar15[0xb] = lVar8;
          *(long **)(lVar17 + 8) = plVar15;
          *(undefined4 *)((long)plVar15 + 0x44) = 0x26bceaa5;
          plVar15[6] = (long)param_1;
          param_1[2] = (long)plVar15;
          FUN_00ff4408(plVar15,0x9b,0,0,0);
        }
        plVar7 = (long *)param_1[0x38];
        if ((plVar7 == (long *)0x0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
          *(undefined1 *)((long)param_1 + 0x23) = 1;
        }
        param_2 = 0;
        if (plVar15 == (long *)0x0) goto LAB_01007140;
      }
      else {
        plVar7 = (long *)param_1[0x38];
      }
      plVar1 = param_1;
      if (plVar7 != (long *)0x0) {
        plVar1 = plVar7;
      }
      FUN_01012794(param_1,uVar14);
      *(uint *)(plVar1 + 0x2d) = *(uint *)(plVar1 + 0x2d) | 1 << (ulong)(uVar14 & 0x1f);
      __src = (void *)*param_3;
      if ((__src == (void *)0x0) || (*(char *)(lVar11 + 0x51) != '\0')) {
        puVar18 = (undefined8 *)0x0;
      }
      else {
        uVar9 = (ulong)*(uint *)(param_3 + 1);
        if (*(char *)(lVar11 + 0x152) == '\0') {
LAB_0100742c:
          puVar18 = (undefined8 *)FUN_00fafe64(uVar9 + 1);
          if (puVar18 == (undefined8 *)0x0) {
            *(undefined1 *)(lVar11 + 0x51) = 1;
            goto LAB_010072bc;
          }
        }
        else {
          if ((uint)*(ushort *)(lVar11 + 0x150) <= *(uint *)(param_3 + 1)) {
            piVar16 = (int *)(lVar11 + 0x160);
LAB_01007420:
            *piVar16 = *piVar16 + 1;
            goto LAB_0100742c;
          }
          puVar18 = *(undefined8 **)(lVar11 + 0x168);
          if (puVar18 == (undefined8 *)0x0) {
            piVar16 = (int *)(lVar11 + 0x164);
            goto LAB_01007420;
          }
          iVar4 = *(int *)(lVar11 + 0x154);
          iVar3 = iVar4 + 1;
          *(undefined8 *)(lVar11 + 0x168) = *puVar18;
          *(int *)(lVar11 + 0x154) = iVar3;
          *(int *)(lVar11 + 0x15c) = *(int *)(lVar11 + 0x15c) + 1;
          if (*(int *)(lVar11 + 0x158) <= iVar4) {
            *(int *)(lVar11 + 0x158) = iVar3;
          }
        }
        memcpy(puVar18,__src,uVar9);
        *(undefined1 *)((long)puVar18 + uVar9) = 0;
      }
LAB_010072bc:
      pcVar10 = "sqlite_temp_master";
      if (uVar14 != 1) {
        pcVar10 = "sqlite_master";
      }
      FUN_01014110(param_1,"INSERT INTO %Q.%s VALUES(\'trigger\',%Q,%Q,0,\'CREATE TRIGGER %q\')",
                   *(undefined8 *)(*(long *)(lVar11 + 0x20) + lVar6 * 0x20),pcVar10,pcVar13,
                   puVar12[1],puVar18);
      FUN_00faf0e0(lVar11,puVar18);
      FUN_010142a8(param_1,uVar14);
      uVar5 = FUN_00fbcaf4(lVar11,"type=\'trigger\' AND name=\'%q\'",pcVar13);
      FUN_01014434(plVar15,uVar14,uVar5);
      if (*(char *)(lVar11 + 0xa1) == '\0') goto LAB_0100713c;
    }
    puVar18 = (undefined8 *)
              FUN_00ff1158(*(long *)(*(long *)(lVar11 + 0x20) + lVar6 * 0x20 + 0x18) + 0x38,pcVar13,
                           puVar12);
    if (puVar18 == (undefined8 *)0x0) {
      if (puVar12[5] == puVar12[6]) {
        lVar6 = FUN_00ff0b20(puVar12[5] + 8,puVar12[1],auStack_64);
        lVar6 = *(long *)(lVar6 + 0x10);
        puVar12[8] = *(undefined8 *)(lVar6 + 0x60);
        *(undefined8 **)(lVar6 + 0x60) = puVar12;
      }
      param_2 = 0;
      puVar12 = puVar18;
    }
    else {
      param_2 = 0;
      *(undefined1 *)(lVar11 + 0x51) = 1;
      puVar12 = puVar18;
    }
  }
  else {
LAB_0100713c:
    param_2 = 0;
  }
LAB_01007140:
  FUN_00faeae8(lVar11,puVar12);
  FUN_00ff538c(lVar11,param_2);
  return;
}

