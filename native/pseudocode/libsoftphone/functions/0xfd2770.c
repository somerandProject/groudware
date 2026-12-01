// rea decompile_all
// name: FUN_00fd2770
// address: 0xfd2770
// body: available
// range: 0xfd2770-0xfd2c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fd2770(long param_1,long *param_2,uint *param_3,int param_4,int param_5)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  uint *puVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  void *__src;
  long lVar17;
  long *plVar18;
  void *__dest;
  undefined8 uVar19;
  int local_64;
  long local_48;
  
  lVar17 = 0x58;
  if (param_4 != 0) {
    lVar17 = 0x50;
  }
  __src = *(void **)(param_1 + 0x108);
  plVar18 = *(long **)(param_1 + lVar17);
  iVar3 = (**(code **)(*plVar18 + 0x10))(plVar18,&local_48,4,*param_2);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = (**(code **)(*plVar18 + 0x10))(plVar18,__src,*(undefined4 *)(param_1 + 0xbc),*param_2 + 4)
  ;
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = *(int *)(param_1 + 0xbc);
  uVar2 = ((uint)local_48 & 0xff00ff00) >> 8 | ((uint)local_48 & 0xff00ff) << 8;
  uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
  lVar17 = *param_2 + (long)(iVar3 + param_4 * 4 + 4);
  *param_2 = lVar17;
  if (uVar2 == 0) {
    return 0x65;
  }
  iVar6 = 0;
  if (iVar3 != 0) {
    iVar6 = DAT_0141c028 / iVar3;
  }
  if (uVar2 == iVar6 + 1U) {
    return 0x65;
  }
  if (*(uint *)(param_1 + 0x1c) < uVar2) {
    return 0;
  }
  if ((param_3 != (uint *)0x0) && (uVar5 = uVar2 - 1, uVar5 < *param_3)) {
    puVar9 = param_3;
    do {
      uVar14 = puVar9[2];
      if (uVar14 == 0) {
        if (*puVar9 < 0xf81) {
          if ((*(byte *)((long)puVar9 + (ulong)(uVar5 >> 3) + 0x10) >> (ulong)(uVar5 & 7) & 1) != 0)
          {
            return 0;
          }
        }
        else {
          uVar12 = uVar5 % 0x7c;
          uVar14 = puVar9[(ulong)uVar12 + 4];
          if (uVar14 != 0) {
            do {
              if (uVar14 == uVar5 + 1) {
                return 0;
              }
              uVar12 = (uVar12 + 1) % 0x7c;
              uVar14 = puVar9[(ulong)uVar12 + 4];
            } while (uVar14 != 0);
          }
        }
        break;
      }
      uVar12 = 0;
      if (uVar14 != 0) {
        uVar12 = uVar5 / uVar14;
      }
      uVar5 = uVar5 - uVar12 * uVar14;
      puVar9 = *(uint **)(puVar9 + (ulong)uVar12 * 2 + 4);
    } while (puVar9 != (uint *)0x0);
  }
  if (param_4 != 0) {
    iVar3 = FUN_00fd3880(plVar18,lVar17 + -4,&local_64);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (param_5 == 0) {
      uVar5 = *(uint *)(param_1 + 0xbc);
      uVar10 = (ulong)uVar5;
      iVar3 = *(int *)(param_1 + 0x34);
      if (200 < (int)uVar5) {
        lVar17 = 0;
        if (399 < uVar10) {
          lVar17 = uVar10 - 400;
        }
        if (199 < lVar17 + 199U) {
          lVar7 = 0;
          if (399 < uVar10) {
            lVar7 = uVar10 - 400;
          }
          uVar15 = ((lVar7 + 199U) / 200 & 0xffffffff) * 200;
          if ((((uint)uVar15 <= uVar5 - 200) && ((uVar15 & 0xffffffff00000000) == 0)) &&
             (lVar7 + 199U >> 0x23 < 0x19)) {
            iVar6 = 0;
            uVar15 = (lVar17 + 199U) / 200 + 1;
            uVar13 = uVar15 & 0x3fffffffffffffe;
            uVar11 = uVar10 + 0xfffffe70;
            uVar16 = uVar13;
            do {
              iVar8 = (int)uVar11;
              uVar1 = uVar11 & 0xffffffff;
              uVar16 = uVar16 - 2;
              uVar11 = uVar11 - 400;
              iVar6 = iVar6 + (uint)*(byte *)((long)__src + uVar1);
              iVar3 = iVar3 + (uint)*(byte *)((long)__src + (ulong)(iVar8 + 200));
            } while (uVar16 != 0);
            iVar3 = iVar6 + iVar3;
            uVar10 = uVar10 + uVar13 * -200;
            if (uVar15 == uVar13) goto LAB_00fd2a48;
          }
        }
        uVar10 = uVar10 + 200;
        do {
          iVar6 = (int)uVar10;
          uVar10 = uVar10 - 200;
          iVar3 = iVar3 + (uint)*(byte *)((long)__src + (ulong)(iVar6 - 400));
        } while (400 < uVar10);
      }
LAB_00fd2a48:
      if (iVar3 != local_64) {
        return 0x65;
      }
    }
  }
  if ((param_3 != (uint *)0x0) && (iVar3 = FUN_00fcde38(param_3,uVar2), iVar3 != 0)) {
    return iVar3;
  }
  if ((uVar2 - 1 == 0) && (*(ushort *)(param_1 + 0xb2) != (ushort)*(byte *)((long)__src + 0x14))) {
    *(ushort *)(param_1 + 0xb2) = (ushort)*(byte *)((long)__src + 0x14);
  }
  if (*(long *)(param_1 + 0x118) == 0) {
    local_48 = FUN_00fd3348(param_1,uVar2);
    if (param_4 != 0) goto LAB_00fd2ab8;
    uVar4 = 1;
    if (local_48 != 0) {
      uVar4 = (*(ushort *)(local_48 + 0x2c) >> 2 ^ 0xffff) & 1;
    }
  }
  else {
    local_48 = 0;
    if (param_4 != 0) {
LAB_00fd2ab8:
      if (*(char *)(param_1 + 0xb) == '\0') {
        uVar4 = (ushort)(*param_2 <= *(long *)(param_1 + 0x68));
        goto LAB_00fd2aec;
      }
    }
    uVar4 = 1;
  }
LAB_00fd2aec:
  lVar17 = local_48;
  lVar7 = **(long **)(param_1 + 0x48);
  if ((lVar7 == 0) ||
     (((*(byte *)(param_1 + 0x14) < 4 && (*(byte *)(param_1 + 0x14) != 0)) || (uVar4 == 0)))) {
    iVar3 = 0;
    if ((param_4 == 0) && (local_48 == 0)) {
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 2;
      iVar3 = FUN_00fb577c(param_1,uVar2,&local_48,1);
      lVar17 = local_48;
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) & 0xfd;
      if (iVar3 != 0) {
        return iVar3;
      }
      *(ushort *)(local_48 + 0x2c) = *(ushort *)(local_48 + 0x2c) & 0xfff7;
      FUN_00fd38c4(local_48);
      iVar3 = 0;
      goto LAB_00fd2bac;
    }
  }
  else {
    iVar3 = (**(code **)(lVar7 + 0x18))
                      (*(long **)(param_1 + 0x48),__src,(long)*(int *)(param_1 + 0xbc),
                       (long)*(int *)(param_1 + 0xbc) * (ulong)(uVar2 - 1));
    if (*(uint *)(param_1 + 0x24) < uVar2) {
      *(uint *)(param_1 + 0x24) = uVar2;
    }
    if (*(long *)(param_1 + 0x70) != 0) {
      FUN_00fce108(*(long *)(param_1 + 0x70),uVar2,__src);
    }
  }
  if (lVar17 == 0) {
    return iVar3;
  }
LAB_00fd2bac:
  __dest = *(void **)(lVar17 + 8);
  memcpy(__dest,__src,(long)*(int *)(param_1 + 0xbc));
  (**(code **)(param_1 + 0x100))(lVar17);
  if ((param_4 != 0) && ((param_5 == 0 || (*param_2 <= *(long *)(param_1 + 0x68))))) {
    FUN_00fcd8f4(lVar17);
  }
  if (uVar2 == 1) {
    uVar19 = *(undefined8 *)((long)__dest + 0x18);
    *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)((long)__dest + 0x20);
    *(undefined8 *)(param_1 + 0x88) = uVar19;
  }
  FUN_00fd378c(lVar17);
  return iVar3;
}

