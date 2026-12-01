// rea decompile_all
// name: FUN_01024a10
// address: 0x1024a10
// body: available
// range: 0x1024a10-0x102508b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01024a10(undefined8 *param_1,long param_2,long param_3,undefined4 param_4,
                 undefined4 param_5,uint param_6)

{
  char *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  ushort uVar4;
  ushort uVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  ushort *puVar11;
  long lVar12;
  char *pcVar13;
  long *plVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  long *plVar18;
  undefined1 auStack_ec [100];
  undefined8 local_88;
  undefined1 *local_80;
  undefined1 *local_78;
  uint local_70;
  int iStack_6c;
  undefined4 local_68;
  undefined1 local_64;
  
  if (*(char *)((long)param_1 + 0x1f2) != '\x02') {
    return;
  }
  lVar12 = *(long *)(param_3 + 0x48);
  uVar8 = *(uint *)(lVar12 + 0x28);
  if ((uVar8 >> 0xd & 1) != 0) {
    return;
  }
  if ((param_6 >> 6 & 1) != 0) {
    return;
  }
  uVar16 = (ulong)*(byte *)(param_3 + 0x2c);
  plVar18 = (long *)param_1[2];
  local_88 = *param_1;
  uVar3 = *(undefined4 *)(param_1 + 0x40);
  if (((uVar8 & 0x30) == 0) && (((uVar8 >> 10 & 1) != 0 || (*(short *)(lVar12 + 0x18) == 0)))) {
    bVar6 = (param_6 & 3) != 0;
  }
  else {
    bVar6 = true;
  }
  lVar9 = 0;
  local_80 = auStack_ec;
  pcVar13 = "SEARCH";
  if (!bVar6) {
    pcVar13 = "SCAN";
  }
  local_68 = 1000000000;
  local_70 = 0;
  iStack_6c = 100;
  local_64 = 0;
  do {
    pcVar1 = pcVar13 + lVar9;
    lVar9 = lVar9 + 1;
  } while (*pcVar1 != '\0');
  uVar2 = (int)lVar9 - 1U & 0x3fffffff;
  local_78 = local_80;
  if (uVar2 < 100) {
    iStack_6c = 100;
    local_70 = uVar2;
    __memcpy_chk(auStack_ec,pcVar13,uVar2,100);
  }
  else {
    FUN_00fc752c(&local_88);
  }
  if (*(long *)(param_2 + uVar16 * 0x70 + 0x30) == 0) {
    FUN_00ff3c70(&local_88,0," TABLE %s",*(undefined8 *)(param_2 + uVar16 * 0x70 + 0x18));
  }
  else {
    FUN_00ff3c70(&local_88,0," SUBQUERY %d",*(undefined1 *)(param_2 + uVar16 * 0x70 + 0x46));
  }
  if (*(long *)(param_2 + uVar16 * 0x70 + 0x20) != 0) {
    FUN_00ff3c70(&local_88,0," AS %s");
  }
  if ((uVar8 & 0x500) == 0) {
    puVar17 = *(undefined8 **)(lVar12 + 0x20);
    plVar14 = (long *)(param_2 + uVar16 * 0x70 + 0x28);
    if (((*(byte *)(*plVar14 + 0x46) >> 5 & 1) == 0) || ((*(byte *)((long)puVar17 + 0x5b) & 3) != 2)
       ) {
      if ((uVar8 >> 0x11 & 1) == 0) {
        if ((uVar8 >> 0xe & 1) == 0) {
          pcVar13 = "INDEX %s";
          if ((uVar8 & 0x40) != 0) {
            pcVar13 = "COVERING INDEX %s";
          }
        }
        else {
          pcVar13 = "AUTOMATIC COVERING INDEX";
        }
      }
      else {
        pcVar13 = "AUTOMATIC PARTIAL COVERING INDEX";
      }
    }
    else {
      if (!bVar6) goto LAB_01024fe4;
      pcVar13 = "PRIMARY KEY";
    }
    if ((int)(local_70 + 7) < iStack_6c) {
      *(undefined4 *)((long)(local_78 + (int)local_70) + 3) = 0x20474e49;
      *(undefined4 *)(local_78 + (int)local_70) = 0x49535520;
      local_70 = local_70 + 7;
    }
    else {
      FUN_00fc752c(&local_88," USING ",7);
    }
    FUN_00ff3c70(&local_88,0,pcVar13,*puVar17);
    uVar4 = *(ushort *)(lVar12 + 0x18);
    uVar16 = (ulong)uVar4;
    uVar5 = *(ushort *)(lVar12 + 0x2e);
    lVar9 = *(long *)(*plVar14 + 8);
    puVar11 = *(ushort **)(*(long *)(lVar12 + 0x20) + 8);
    if ((uVar4 == 0) && ((*(byte *)(lVar12 + 0x28) & 0x30) == 0)) goto LAB_01024fe4;
    if ((int)(local_70 + 2) < iStack_6c) {
      *(undefined2 *)(local_78 + (int)local_70) = 0x2820;
      local_70 = local_70 + 2;
    }
    else {
      FUN_00fc752c(&local_88,&DAT_00293f93,2);
    }
    if (uVar4 != 0) {
      if ((short)*puVar11 < 0) {
        pcVar13 = "rowid";
      }
      else {
        pcVar13 = *(char **)(lVar9 + (ulong)*puVar11 * 0x30);
      }
      if (uVar5 == 0) {
        FUN_0102ce5c(&local_88,0,pcVar13,&DAT_0029ee07);
      }
      else {
        FUN_00ff3c70(&local_88,0,"ANY(%s)");
      }
      if (uVar4 == 1) {
        uVar16 = 1;
      }
      else {
        uVar15 = 1;
        do {
          if ((short)puVar11[uVar15] < 0) {
            pcVar13 = "rowid";
            if (uVar15 < uVar5) goto LAB_01024dfc;
LAB_01024da8:
            FUN_0102ce5c(&local_88,uVar15 & 0xffffffff,pcVar13,&DAT_0029ee07);
          }
          else {
            pcVar13 = *(char **)(lVar9 + (ulong)puVar11[uVar15] * 0x30);
            if (uVar5 <= uVar15) goto LAB_01024da8;
LAB_01024dfc:
            if ((int)(local_70 + 5) < iStack_6c) {
              *(undefined1 *)((long)(local_78 + (int)local_70) + 4) = 0x20;
              *(undefined4 *)(local_78 + (int)local_70) = 0x444e4120;
              local_70 = local_70 + 5;
            }
            else {
              FUN_00fc752c(&local_88," AND ",5);
            }
            FUN_00ff3c70(&local_88,0,"ANY(%s)",pcVar13);
          }
          uVar15 = uVar15 + 1;
        } while (uVar16 != uVar15);
      }
    }
    uVar8 = *(uint *)(lVar12 + 0x28);
    uVar15 = uVar16;
    if ((uVar8 >> 5 & 1) != 0) {
      if ((short)puVar11[uVar16] < 0) {
        pcVar13 = "rowid";
      }
      else {
        pcVar13 = *(char **)(lVar9 + (ulong)puVar11[uVar16] * 0x30);
      }
      uVar15 = (ulong)((int)uVar16 + 1);
      FUN_0102ce5c(&local_88,uVar16,pcVar13,&DAT_002966ee);
      uVar8 = *(uint *)(lVar12 + 0x28);
    }
    if ((uVar8 >> 4 & 1) != 0) {
      if ((short)puVar11[uVar16] < 0) {
        pcVar13 = "rowid";
      }
      else {
        pcVar13 = *(char **)(lVar9 + (ulong)puVar11[uVar16] * 0x30);
      }
      FUN_0102ce5c(&local_88,uVar15,pcVar13,&DAT_0026e3d5);
    }
    if ((int)(local_70 + 1) < iStack_6c) {
      local_78[(int)local_70] = 0x29;
      local_70 = local_70 + 1;
      goto LAB_01024fe4;
    }
    pcVar13 = ")";
    uVar16 = 1;
  }
  else {
    if (((uVar8 >> 8 & 1) == 0) || ((uVar8 & 0xf) == 0)) {
      if ((uVar8 >> 10 & 1) != 0) {
        FUN_00ff3c70(&local_88,0," VIRTUAL TABLE INDEX %d:%s",*(undefined4 *)(lVar12 + 0x18),
                     *(undefined8 *)(lVar12 + 0x20));
      }
      goto LAB_01024fe4;
    }
    if ((uVar8 & 5) == 0) {
      if ((uVar8 & 0x30) == 0x30) {
        pcVar13 = "(rowid>? AND rowid<?)";
      }
      else {
        pcVar13 = "(rowid<?)";
        if ((uVar8 & 0x20) != 0) {
          pcVar13 = "(rowid>?)";
        }
      }
    }
    else {
      pcVar13 = "(rowid=?)";
    }
    if ((int)(local_70 + 0x1b) < iStack_6c) {
      builtin_strncpy(local_78 + (int)local_70," USING INTEGER PRIMARY KEY ",0x1b);
      local_70 = local_70 + 0x1b;
    }
    else {
      FUN_00fc752c(&local_88," USING INTEGER PRIMARY KEY ",0x1b);
    }
    lVar12 = 0;
    do {
      pcVar1 = pcVar13 + lVar12;
      lVar12 = lVar12 + 1;
    } while (*pcVar1 != '\0');
    lVar9 = (long)(int)local_70;
    uVar8 = (int)lVar12 - 1U & 0x3fffffff;
    uVar16 = (ulong)uVar8;
    uVar8 = local_70 + uVar8;
    if ((int)uVar8 < iStack_6c) {
      local_70 = uVar8;
      memcpy(local_78 + lVar9,pcVar13,uVar16);
      goto LAB_01024fe4;
    }
  }
  FUN_00fc752c(&local_88,pcVar13,uVar16);
LAB_01024fe4:
  lVar9 = FUN_00fb28bc(&local_88);
  iVar7 = FUN_00ff4408(plVar18,0x9d,uVar3,param_4,param_5);
  lVar12 = *plVar18;
  if ((plVar18[1] == 0) || (*(char *)(lVar12 + 0x51) != '\0')) {
    if (lVar9 != 0) {
      FUN_00faf0e0(lVar12,lVar9);
    }
  }
  else {
    if (iVar7 < 0) {
      iVar7 = *(int *)((long)plVar18 + 0x3c) + -1;
    }
    lVar10 = plVar18[1] + (long)iVar7 * 0x18;
    pcVar13 = (char *)(lVar10 + 1);
    plVar18 = (long *)(lVar10 + 0x10);
    FUN_00fd85b8(lVar12,(long)*pcVar13,*plVar18);
    *plVar18 = 0;
    if (lVar9 == 0) {
      *pcVar13 = '\0';
    }
    else {
      *plVar18 = lVar9;
      *pcVar13 = -1;
    }
  }
  return;
}

