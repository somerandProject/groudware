// rea decompile_all
// name: FUN_01008f20
// address: 0x1008f20
// body: available
// range: 0x1008f20-0x1009567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01008f20(long *param_1,long param_2,undefined8 *param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  byte bVar10;
  long *plVar11;
  int *piVar12;
  long *plVar13;
  ulong uVar14;
  ulong uVar15;
  byte bVar16;
  ulong uVar17;
  long lVar18;
  byte *__dest;
  undefined8 uVar19;
  undefined8 *puVar20;
  long lVar21;
  void *__src;
  undefined8 uVar22;
  long *local_70;
  undefined1 auStack_64 [4];
  
  lVar18 = *param_1;
  uVar2 = *(undefined4 *)(lVar18 + 0x2c);
  if (*(char *)(lVar18 + 0x51) != '\0') {
LAB_01008f54:
    __dest = (byte *)0x0;
    goto LAB_01008f58;
  }
  if (*(long *)(param_2 + 8) == 0) {
    plVar11 = (long *)(param_2 + 0x10);
  }
  else {
    uVar3 = *(uint *)(lVar18 + 0x28);
    if ((int)uVar3 < 1) {
      uVar17 = 0;
    }
    else {
      uVar17 = 0;
      plVar11 = (long *)(*(long *)(lVar18 + 0x20) + 0x18);
      do {
        if (*plVar11 == *(long *)(param_2 + 8)) goto LAB_01008ff0;
        uVar17 = uVar17 + 1;
        plVar11 = plVar11 + 4;
      } while (uVar3 != uVar17);
      uVar17 = (ulong)uVar3;
    }
LAB_01008ff0:
    plVar11 = (long *)(*(long *)(lVar18 + 0x20) + (long)(int)uVar17 * 0x20);
  }
  lVar21 = *plVar11;
  uVar19 = *(undefined8 *)(param_2 + 0x18);
  lVar8 = lVar18;
  if (*(char *)(lVar18 + 0xa1) == '\0') {
    iVar5 = FUN_00fc56c0(lVar18,param_1 + 1);
    if (iVar5 != 0) {
      __dest = (byte *)0x0;
      *(int *)(param_1 + 3) = iVar5;
      *(int *)((long)param_1 + 0x4c) = *(int *)((long)param_1 + 0x4c) + 1;
      goto LAB_01008f58;
    }
    lVar8 = *param_1;
  }
  puVar7 = (undefined8 *)FUN_00fc57d8(lVar8,uVar19,lVar21);
  if (puVar7 == (undefined8 *)0x0) {
    if (lVar21 == 0) {
      FUN_00fbc9d8(param_1,"%s: %s","no such table",uVar19);
    }
    else {
      FUN_00fbc9d8(param_1,"%s: %s.%s","no such table",lVar21,uVar19);
    }
    __dest = (byte *)0x0;
    *(undefined1 *)((long)param_1 + 0x1d) = 1;
    goto LAB_01008f58;
  }
  if (puVar7[0xd] == 0) {
    uVar17 = 0xfff0bdc0;
  }
  else {
    uVar3 = *(uint *)(*param_1 + 0x28);
    uVar17 = (ulong)uVar3;
    if ((int)uVar3 < 1) {
      uVar17 = 0;
    }
    else {
      uVar14 = 0;
      plVar11 = (long *)(*(long *)(*param_1 + 0x20) + 0x18);
      do {
        if (*plVar11 == puVar7[0xd]) {
          uVar17 = uVar14 & 0xffffffff;
          break;
        }
        uVar14 = uVar14 + 1;
        plVar11 = plVar11 + 4;
      } while (uVar17 != uVar14);
    }
  }
  uVar19 = *(undefined8 *)
            (*(long *)(lVar18 + 0x20) + (-(uVar17 >> 0x1f) & 0xffffffe000000000 | uVar17 << 5));
  *(uint *)(lVar18 + 0x2c) = *(uint *)(lVar18 + 0x2c) | 0x200000;
  __dest = (byte *)0x0;
  if (param_3 == (undefined8 *)0x0) goto LAB_01008f58;
  __src = (void *)*param_3;
  if ((__src == (void *)0x0) || (*(char *)(lVar18 + 0x51) != '\0')) goto LAB_01008f54;
  uVar14 = (ulong)*(uint *)(param_3 + 1);
  if (*(char *)(lVar18 + 0x152) == '\0') {
LAB_01009198:
    __dest = (byte *)FUN_00fafe64(uVar14 + 1);
    if (__dest == (byte *)0x0) {
      *(undefined1 *)(lVar18 + 0x51) = 1;
      goto LAB_01008f58;
    }
  }
  else {
    if ((uint)*(ushort *)(lVar18 + 0x150) <= *(uint *)(param_3 + 1)) {
      piVar12 = (int *)(lVar18 + 0x160);
LAB_0100918c:
      *piVar12 = *piVar12 + 1;
      goto LAB_01009198;
    }
    __dest = *(byte **)(lVar18 + 0x168);
    if (__dest == (byte *)0x0) {
      piVar12 = (int *)(lVar18 + 0x164);
      goto LAB_0100918c;
    }
    iVar4 = *(int *)(lVar18 + 0x154);
    iVar5 = iVar4 + 1;
    *(undefined8 *)(lVar18 + 0x168) = *(undefined8 *)__dest;
    *(int *)(lVar18 + 0x154) = iVar5;
    *(int *)(lVar18 + 0x15c) = *(int *)(lVar18 + 0x15c) + 1;
    if (*(int *)(lVar18 + 0x158) <= iVar4) {
      *(int *)(lVar18 + 0x158) = iVar5;
    }
  }
  memcpy(__dest,__src,uVar14);
  __dest[uVar14] = 0;
  bVar10 = *__dest;
  if (bVar10 < 0x5b) {
    if ((bVar10 == 0x22) || (bVar10 == 0x27)) goto LAB_010091f0;
  }
  else {
    if (bVar10 == 0x60) {
LAB_010091f0:
      uVar14 = 0;
      uVar15 = 1;
      do {
        bVar16 = __dest[(int)uVar15];
        if (__dest[(int)uVar15] == bVar10) {
          uVar15 = (long)(int)uVar15 + 1;
          bVar16 = bVar10;
          if (__dest[uVar15] != bVar10) goto code_r0x0100922c;
        }
        __dest[uVar14] = bVar16;
        uVar14 = uVar14 + 1;
        uVar15 = (ulong)((int)uVar15 + 1);
      } while( true );
    }
    if (bVar10 == 0x5b) {
      bVar10 = 0x5d;
      goto LAB_010091f0;
    }
  }
  goto LAB_01009230;
code_r0x0100922c:
  __dest[uVar14 & 0xffffffff] = 0;
LAB_01009230:
  lVar8 = FUN_00fc57d8(lVar18,__dest,uVar19);
  if ((lVar8 == 0) && (lVar8 = FUN_00ff05d0(lVar18,__dest,uVar19), lVar8 == 0)) {
    iVar5 = FUN_01038f24(param_1,*puVar7);
    if ((iVar5 == 0) && (iVar5 = FUN_01013264(param_1,__dest), iVar5 == 0)) {
      if (puVar7[3] == 0) {
        iVar5 = FUN_010130b0(param_1,0x1a,uVar19,*puVar7,0);
        if ((iVar5 == 0) && (iVar5 = FUN_010182f4(param_1,puVar7), iVar5 == 0)) {
          if ((*(byte *)((long)puVar7 + 0x46) >> 4 & 1) == 0) {
            local_70 = (long *)0x0;
          }
          else {
            plVar11 = puVar7 + 0xb;
            do {
              plVar13 = (long *)*plVar11;
              plVar11 = plVar13 + 5;
            } while (*plVar13 != lVar18);
            local_70 = (long *)0x0;
            if (*(long *)(*(long *)plVar13[2] + 0x98) != 0) {
              local_70 = plVar13;
            }
          }
          lVar8 = FUN_0100a3c8(param_1);
          if (lVar8 != 0) {
            FUN_01013434(param_1,local_70 != (long *)0x0,uVar17);
            FUN_010142a8(param_1,uVar17);
            if (local_70 != (long *)0x0) {
              iVar5 = *(int *)((long)param_1 + 0x54) + 1;
              *(int *)((long)param_1 + 0x54) = iVar5;
              uVar6 = FUN_00ff4408(lVar8,0x61,0,iVar5,0);
              FUN_00fbcdd4(lVar8,uVar6,__dest,0);
              uVar6 = FUN_00ff4408(lVar8,0x98,iVar5,0,0);
              FUN_00fbcdd4(lVar8,uVar6,local_70,0xfffffff6);
              plVar11 = param_1;
              if ((long *)param_1[0x38] != (long *)0x0) {
                plVar11 = (long *)param_1[0x38];
              }
              *(undefined1 *)((long)plVar11 + 0x21) = 1;
            }
            uVar22 = *puVar7;
            uVar6 = FUN_00ff5328(uVar22,0xffffffff);
            if (((*(byte *)(lVar18 + 0x2e) >> 3 & 1) != 0) &&
               (lVar8 = FUN_010390f8(param_1,puVar7), lVar8 != 0)) {
              pcVar1 = "sqlite_temp_master";
              if ((int)uVar17 != 1) {
                pcVar1 = "sqlite_master";
              }
              FUN_01014110(param_1,
                           "UPDATE \"%w\".%s SET sql = sqlite_rename_parent(sql, %Q, %Q) WHERE %s;",
                           uVar19,pcVar1,uVar22,__dest,lVar8);
              FUN_00faf0e0(lVar18,lVar8);
            }
            pcVar1 = "sqlite_temp_master";
            if ((int)uVar17 != 1) {
              pcVar1 = "sqlite_master";
            }
            FUN_01014110(param_1,
                         "UPDATE %Q.%s SET sql = CASE WHEN type = \'trigger\' THEN sqlite_rename_trigger(sql, %Q)ELSE sqlite_rename_table(sql, %Q) END, tbl_name = %Q, name = CASE WHEN type=\'table\' THEN %Q WHEN name LIKE \'sqlite_autoindex%%\' AND type=\'index\' THEN \'sqlite_autoindex_\' || %Q || substr(name,%d+18) ELSE name END WHERE tbl_name=%Q COLLATE nocase AND (type=\'table\' OR type=\'index\' OR type=\'trigger\');"
                         ,uVar19,pcVar1,__dest,__dest,__dest,__dest,__dest,uVar6,uVar22);
            lVar8 = FUN_00fc57d8(lVar18,"sqlite_sequence",uVar19);
            if (lVar8 != 0) {
              FUN_01014110(param_1,"UPDATE \"%w\".sqlite_sequence set name = %Q WHERE name = %Q",
                           uVar19,__dest,*puVar7);
            }
            lVar8 = FUN_010391c8(param_1,puVar7);
            if (lVar8 != 0) {
              FUN_01014110(param_1,
                           "UPDATE sqlite_temp_master SET sql = sqlite_rename_trigger(sql, %Q), tbl_name = %Q WHERE %s;"
                           ,__dest,__dest,lVar8);
              FUN_00faf0e0(lVar18,lVar8);
            }
            if (((*(byte *)(lVar18 + 0x2e) >> 3 & 1) != 0) &&
               (lVar8 = FUN_00ff0b20(puVar7[0xd] + 0x50,*puVar7,auStack_64), lVar8 != 0)) {
              for (puVar20 = *(undefined8 **)(lVar8 + 0x10); puVar20 != (undefined8 *)0x0;
                  puVar20 = (undefined8 *)puVar20[3]) {
                puVar9 = (undefined8 *)*puVar20;
                if (puVar9 != puVar7) {
                  FUN_010392c0(param_1,puVar9,*puVar9);
                }
              }
            }
            FUN_010392c0(param_1,puVar7,__dest);
          }
        }
      }
      else {
        FUN_00fbc9d8(param_1,"view %s may not be altered",*puVar7);
      }
    }
  }
  else {
    FUN_00fbc9d8(param_1,"there is already another table or index with this name: %s",__dest);
  }
LAB_01008f58:
  FUN_00ff1a08(lVar18,param_2);
  FUN_00faf0e0(lVar18,__dest);
  *(undefined4 *)(lVar18 + 0x2c) = uVar2;
  return;
}

