// rea decompile_all
// name: FUN_010087ec
// address: 0x10087ec
// body: available
// range: 0x10087ec-0x1008f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1008efc to 0xff4408 FUN_00ff4408 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010087ec(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  byte bVar9;
  long lVar10;
  ulong uVar11;
  byte bVar12;
  int *piVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  long lVar17;
  long *plVar18;
  byte *__dest;
  long lVar19;
  void *pvVar20;
  ulong uVar21;
  
  lVar17 = *param_1;
  if ((*(char *)(lVar17 + 0xa1) == '\0') && (iVar6 = FUN_00fc56c0(lVar17,param_1 + 1), iVar6 != 0))
  {
    *(int *)(param_1 + 3) = iVar6;
    *(int *)((long)param_1 + 0x4c) = *(int *)((long)param_1 + 0x4c) + 1;
    return;
  }
  if (param_2 == (undefined8 *)0x0) {
    if ((0 < *(int *)(lVar17 + 0x28)) && (FUN_01037598(param_1,0), 2 < *(int *)(lVar17 + 0x28))) {
      iVar6 = 2;
      do {
        FUN_01037598(param_1,iVar6);
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(lVar17 + 0x28));
    }
    goto LAB_01008e40;
  }
  if (*(int *)(param_3 + 1) != 0) {
    if (*(char *)(*param_1 + 0xa1) != '\0') {
      FUN_00fbc9d8(param_1,"corrupt database");
      goto LAB_01008e40;
    }
    uVar5 = FUN_010135f4(*param_1,param_2);
    if ((int)uVar5 < 0) {
      FUN_00fbc9d8(param_1,"unknown database %T",param_2);
      goto LAB_01008e40;
    }
    pvVar20 = (void *)*param_3;
    if ((pvVar20 == (void *)0x0) || (*(char *)(lVar17 + 0x51) != '\0')) goto LAB_01008e40;
    uVar21 = (ulong)*(uint *)(param_3 + 1);
    lVar10 = *(long *)(*(long *)(lVar17 + 0x20) + (ulong)uVar5 * 0x20);
    if (*(char *)(lVar17 + 0x152) != '\0') {
      if ((uint)*(ushort *)(lVar17 + 0x150) <= *(uint *)(param_3 + 1)) {
        piVar13 = (int *)(lVar17 + 0x160);
LAB_010089e4:
        *piVar13 = *piVar13 + 1;
        goto LAB_010089f0;
      }
      __dest = *(byte **)(lVar17 + 0x168);
      if (__dest == (byte *)0x0) {
        piVar13 = (int *)(lVar17 + 0x164);
        goto LAB_010089e4;
      }
      iVar2 = *(int *)(lVar17 + 0x154);
      iVar6 = iVar2 + 1;
      *(undefined8 *)(lVar17 + 0x168) = *(undefined8 *)__dest;
      *(int *)(lVar17 + 0x154) = iVar6;
      *(int *)(lVar17 + 0x15c) = *(int *)(lVar17 + 0x15c) + 1;
      if (*(int *)(lVar17 + 0x158) <= iVar2) {
        *(int *)(lVar17 + 0x158) = iVar6;
      }
LAB_01008a00:
      memcpy(__dest,pvVar20,uVar21);
      __dest[uVar21] = 0;
      bVar9 = *__dest;
      if (bVar9 < 0x5b) {
        if ((bVar9 == 0x22) || (bVar9 == 0x27)) goto LAB_01008a48;
      }
      else {
        if (bVar9 == 0x60) {
LAB_01008a48:
          uVar21 = 0;
          uVar11 = 1;
          do {
            bVar12 = __dest[(int)uVar11];
            if (__dest[(int)uVar11] == bVar9) {
              uVar11 = (long)(int)uVar11 + 1;
              bVar12 = bVar9;
              if (__dest[uVar11] != bVar9) goto code_r0x01008a84;
            }
            __dest[uVar21] = bVar12;
            uVar21 = uVar21 + 1;
            uVar11 = (ulong)((int)uVar11 + 1);
          } while( true );
        }
        if (bVar9 == 0x5b) {
          bVar9 = 0x5d;
          goto LAB_01008a48;
        }
      }
      goto LAB_01008a88;
    }
LAB_010089f0:
    __dest = (byte *)FUN_00fafe64(uVar21 + 1);
    if (__dest != (byte *)0x0) goto LAB_01008a00;
LAB_01008b90:
    *(undefined1 *)(lVar17 + 0x51) = 1;
    goto LAB_01008e40;
  }
  iVar6 = FUN_010135f4(lVar17,param_2);
  if (-1 < iVar6) {
    FUN_01037598(param_1,iVar6);
    goto LAB_01008e40;
  }
  pvVar20 = (void *)*param_2;
  if ((pvVar20 == (void *)0x0) || (*(char *)(lVar17 + 0x51) != '\0')) goto LAB_01008e40;
  uVar21 = (ulong)*(uint *)(param_2 + 1);
  if (*(char *)(lVar17 + 0x152) == '\0') {
LAB_01008b4c:
    __dest = (byte *)FUN_00fafe64(uVar21 + 1);
    if (__dest == (byte *)0x0) goto LAB_01008b90;
  }
  else {
    if ((uint)*(ushort *)(lVar17 + 0x150) <= *(uint *)(param_2 + 1)) {
      piVar13 = (int *)(lVar17 + 0x160);
LAB_01008b40:
      *piVar13 = *piVar13 + 1;
      goto LAB_01008b4c;
    }
    __dest = *(byte **)(lVar17 + 0x168);
    if (__dest == (byte *)0x0) {
      piVar13 = (int *)(lVar17 + 0x164);
      goto LAB_01008b40;
    }
    iVar2 = *(int *)(lVar17 + 0x154);
    iVar6 = iVar2 + 1;
    *(undefined8 *)(lVar17 + 0x168) = *(undefined8 *)__dest;
    *(int *)(lVar17 + 0x154) = iVar6;
    *(int *)(lVar17 + 0x15c) = *(int *)(lVar17 + 0x15c) + 1;
    if (*(int *)(lVar17 + 0x158) <= iVar2) {
      *(int *)(lVar17 + 0x158) = iVar6;
    }
  }
  memcpy(__dest,pvVar20,uVar21);
  __dest[uVar21] = 0;
  bVar9 = *__dest;
  if (bVar9 < 0x5b) {
    if ((bVar9 == 0x22) || (bVar9 == 0x27)) goto LAB_01008bb0;
  }
  else {
    if (bVar9 == 0x60) {
LAB_01008bb0:
      uVar21 = 0;
      uVar11 = 1;
      do {
        bVar12 = __dest[(int)uVar11];
        if (__dest[(int)uVar11] == bVar9) {
          uVar11 = (long)(int)uVar11 + 1;
          bVar12 = bVar9;
          if (__dest[uVar11] != bVar9) goto code_r0x01008bec;
        }
        __dest[uVar21] = bVar12;
        uVar21 = uVar21 + 1;
        uVar11 = (ulong)((int)uVar11 + 1);
      } while( true );
    }
    if (bVar9 == 0x5b) {
      bVar9 = 0x5d;
      goto LAB_01008bb0;
    }
  }
LAB_01008bf0:
  if ((int)*(uint *)(lVar17 + 0x28) < 1) {
LAB_01008d28:
    lVar10 = *param_1;
    if (*(char *)(lVar10 + 0xa1) == '\0') {
      iVar6 = FUN_00fc56c0(lVar10,param_1 + 1);
      if (iVar6 == 0) {
        lVar10 = *param_1;
        goto LAB_01008d34;
      }
LAB_01008e24:
      *(int *)(param_1 + 3) = iVar6;
      *(int *)((long)param_1 + 0x4c) = *(int *)((long)param_1 + 0x4c) + 1;
    }
    else {
LAB_01008d34:
      lVar19 = FUN_00fc57d8(lVar10,__dest,0);
      if (lVar19 != 0) {
LAB_01008d44:
        lVar10 = 0;
        goto LAB_01008d50;
      }
LAB_01008d6c:
      FUN_00fbc9d8(param_1,"%s: %s","no such table",__dest);
LAB_01008d88:
      *(undefined1 *)((long)param_1 + 0x1d) = 1;
    }
  }
  else {
    uVar5 = 0;
    do {
      lVar10 = *(long *)(*(long *)(lVar17 + 0x20) + (ulong)(uVar5 ^ uVar5 < 2) * 0x20 + 0x18);
      if (*(long *)(lVar10 + 0x30) == 0) {
        piVar13 = (int *)(lVar10 + 0x28);
        iVar6 = *(int *)(lVar10 + 0x24);
      }
      else {
        bVar9 = *__dest;
        if (bVar9 == 0) {
          uVar14 = 0;
        }
        else {
          uVar14 = 0;
          pbVar16 = __dest;
          do {
            pbVar16 = pbVar16 + 1;
            uVar21 = (ulong)bVar9;
            bVar9 = *pbVar16;
            uVar14 = uVar14 ^ uVar14 << 3 ^ (uint)(byte)(&DAT_002fed8a)[uVar21];
          } while (bVar9 != 0);
        }
        uVar3 = *(uint *)(lVar10 + 0x20);
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = uVar14 / uVar3;
        }
        piVar1 = (int *)(*(long *)(lVar10 + 0x30) + (ulong)(uVar14 - uVar4 * uVar3) * 0x10);
        piVar13 = piVar1 + 2;
        iVar6 = *piVar1;
      }
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        piVar13 = *(int **)piVar13;
        pbVar16 = *(byte **)(piVar13 + 6);
        if (pbVar16 != (byte *)0x0) {
          uVar21 = (ulong)*pbVar16;
          pbVar15 = __dest;
          if (*pbVar16 != 0) {
            do {
              pbVar16 = pbVar16 + 1;
              if ((&DAT_002fed8a)[uVar21] != (&DAT_002fed8a)[*pbVar15]) break;
              uVar21 = (ulong)*pbVar16;
              pbVar15 = pbVar15 + 1;
            } while (*pbVar16 != 0);
          }
          if ((&DAT_002fed8a)[uVar21] == (&DAT_002fed8a)[*pbVar15]) {
            if (piVar13 != (int *)0x0) {
              lVar10 = *(long *)(piVar13 + 4);
              if (lVar10 != 0) goto LAB_01008d18;
              goto LAB_01008c18;
            }
            break;
          }
        }
      }
      lVar10 = 0;
LAB_01008c18:
      uVar5 = uVar5 + 1;
    } while (uVar5 != *(uint *)(lVar17 + 0x28));
LAB_01008d18:
    if (lVar10 == 0) goto LAB_01008d28;
    lVar19 = *(long *)(lVar10 + 0x18);
LAB_01008d50:
    FUN_01037660(param_1,lVar19,lVar10);
  }
LAB_01008e34:
  FUN_00faf0e0(lVar17,__dest);
LAB_01008e40:
  plVar18 = (long *)param_1[2];
  if (plVar18 == (long *)0x0) {
    lVar17 = *param_1;
    plVar18 = (long *)FUN_00fb9b4c(lVar17,0x128);
    if (plVar18 == (long *)0x0) {
      param_1[2] = 0;
      lVar17 = param_1[0x38];
    }
    else {
      lVar10 = *(long *)(lVar17 + 8);
      *plVar18 = lVar17;
      if (lVar10 != 0) {
        *(long **)(lVar10 + 0x50) = plVar18;
      }
      plVar18[10] = 0;
      plVar18[0xb] = lVar10;
      *(long **)(lVar17 + 8) = plVar18;
      *(undefined4 *)((long)plVar18 + 0x44) = 0x26bceaa5;
      plVar18[6] = (long)param_1;
      param_1[2] = (long)plVar18;
      FUN_00ff4408(plVar18,0x9b,0,0,0);
      lVar17 = param_1[0x38];
    }
    if ((lVar17 == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
      *(undefined1 *)((long)param_1 + 0x23) = 1;
    }
    if (plVar18 == (long *)0x0) {
      return;
    }
  }
  FUN_00ff4408(plVar18,0x90,0,0,0);
  return;
code_r0x01008bec:
  __dest[uVar21 & 0xffffffff] = 0;
  goto LAB_01008bf0;
code_r0x01008a84:
  __dest[uVar21 & 0xffffffff] = 0;
LAB_01008a88:
  puVar7 = (undefined8 *)FUN_00ff05d0(lVar17,__dest,lVar10);
  if (puVar7 == (undefined8 *)0x0) {
    lVar19 = *param_1;
    if (*(char *)(lVar19 + 0xa1) == '\0') {
      iVar6 = FUN_00fc56c0(lVar19,param_1 + 1);
      if (iVar6 == 0) {
        lVar19 = *param_1;
        goto LAB_01008af8;
      }
      goto LAB_01008e24;
    }
LAB_01008af8:
    lVar19 = FUN_00fc57d8(lVar19,__dest,lVar10);
    if (lVar19 != 0) goto LAB_01008d44;
    if (lVar10 == 0) goto LAB_01008d6c;
    FUN_00fbc9d8(param_1,"%s: %s.%s","no such table",lVar10,__dest);
    goto LAB_01008d88;
  }
  lVar19 = puVar7[3];
  lVar10 = *(long *)(lVar19 + 0x68);
  if (lVar10 == 0) {
    uVar21 = 0xfff0bdc0;
  }
  else {
    uVar5 = *(uint *)(*param_1 + 0x28);
    if ((int)uVar5 < 1) {
      uVar21 = 0;
    }
    else {
      uVar21 = 0;
      plVar18 = (long *)(*(long *)(*param_1 + 0x20) + 0x18);
      do {
        if (*plVar18 == lVar10) goto LAB_01008d98;
        uVar21 = uVar21 + 1;
        plVar18 = plVar18 + 4;
      } while (uVar5 != uVar21);
      uVar21 = (ulong)uVar5;
    }
  }
LAB_01008d98:
  plVar18 = param_1;
  if ((long *)param_1[0x38] != (long *)0x0) {
    plVar18 = (long *)param_1[0x38];
  }
  FUN_01012794(param_1,uVar21 & 0xffffffff);
  iVar6 = (int)param_1[10];
  uVar8 = *puVar7;
  *(uint *)(plVar18 + 0x2d) = *(uint *)(plVar18 + 0x2d) | 1 << (ulong)((uint)uVar21 & 0x1f);
  *(int *)(param_1 + 10) = iVar6 + 3;
  FUN_01037778(param_1,uVar21 & 0xffffffff,iVar6,uVar8,&DAT_002a39fa);
  FUN_01037a98(param_1,lVar19,puVar7,iVar6,*(int *)((long)param_1 + 0x54) + 1,(int)param_1[10]);
  FUN_010388cc(param_1,uVar21 & 0xffffffff);
  goto LAB_01008e34;
}

