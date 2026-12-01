// rea decompile_all
// name: FUN_01010eac
// address: 0x1010eac
// body: available
// range: 0x1010eac-0x1011207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_01010eac(long param_1,void *param_2,uint param_3,long *param_4)

{
  void *__dest;
  int iVar1;
  size_t __n;
  uint uVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  int *piVar9;
  char *pcVar10;
  uint uVar11;
  undefined8 *__dest_00;
  undefined8 *local_68;
  
  if (param_2 == (void *)0x0) {
    return (undefined8 *)0x0;
  }
  if (param_4 == (long *)0x0) {
    uVar5 = FUN_01011208(param_2,param_3);
    if (param_1 != 0) {
      if (*(char *)(param_1 + 0x51) != '\0') {
        return (undefined8 *)0x0;
      }
      if (*(char *)(param_1 + 0x152) != '\0') {
        if (*(ushort *)(param_1 + 0x150) < uVar5) {
          piVar9 = (int *)(param_1 + 0x160);
        }
        else {
          __dest_00 = *(undefined8 **)(param_1 + 0x168);
          if (__dest_00 != (undefined8 *)0x0) {
            iVar3 = *(int *)(param_1 + 0x154);
            iVar1 = iVar3 + 1;
            *(undefined8 *)(param_1 + 0x168) = *__dest_00;
            *(int *)(param_1 + 0x154) = iVar1;
            *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + 1;
            if (*(int *)(param_1 + 0x158) <= iVar3) {
              *(int *)(param_1 + 0x158) = iVar1;
            }
            goto LAB_01010f20;
          }
          piVar9 = (int *)(param_1 + 0x164);
        }
        *piVar9 = *piVar9 + 1;
      }
      __dest_00 = (undefined8 *)FUN_00fafe64();
      if (__dest_00 == (undefined8 *)0x0) {
        *(undefined1 *)(param_1 + 0x51) = 1;
        return (undefined8 *)0x0;
      }
      uVar5 = 0;
      local_68 = __dest_00;
      goto joined_r0x01010fc0;
    }
    __dest_00 = (undefined8 *)FUN_00fafe64();
LAB_01010f20:
    uVar5 = 0;
  }
  else {
    __dest_00 = (undefined8 *)*param_4;
    uVar5 = 0x8000;
  }
  if (__dest_00 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
joined_r0x01010fc0:
  if ((param_3 & 1) == 0) {
    uVar8 = 0x48;
    uVar2 = *(uint *)((long)param_2 + 4);
  }
  else {
    uVar8 = 0x202c;
    if (*(long *)((long)param_2 + 0x10) == 0) {
      uVar8 = 0x4010;
      if (*(long *)((long)param_2 + 0x20) != 0) {
        uVar8 = 0x202c;
      }
      uVar2 = *(uint *)((long)param_2 + 4);
    }
    else {
      uVar2 = *(uint *)((long)param_2 + 4);
    }
  }
  if (((uVar2 >> 10 & 1) == 0) && (*(char **)((long)param_2 + 8) != (char *)0x0)) {
    uVar11 = 0xffffffff;
    pcVar10 = *(char **)((long)param_2 + 8);
    do {
      cVar4 = *pcVar10;
      uVar11 = uVar11 + 1;
      pcVar10 = pcVar10 + 1;
    } while (cVar4 != '\0');
    uVar11 = (uVar11 & 0x3fffffff) + 1;
  }
  else {
    uVar11 = 0;
  }
  if ((param_3 & 1) == 0) {
    __n = 0x48;
    if ((uVar2 & 0x2000) != 0) {
      __n = 0x2c;
    }
    if ((uVar2 & 0x4000) != 0) {
      __n = 0x10;
    }
    memcpy(__dest_00,param_2,__n);
    memset((void *)((long)__dest_00 + __n),0,0x48 - __n);
  }
  else {
    memcpy(__dest_00,param_2,(ulong)(uVar8 & 0x7c));
  }
  uVar5 = uVar8 & 0x6000 | uVar5 | *(uint *)((long)__dest_00 + 4) & 0xfffe1fff;
  *(uint *)((long)__dest_00 + 4) = uVar5;
  if (uVar11 != 0) {
    __dest = (void *)((long)__dest_00 + (ulong)(uVar8 & 0x7c));
    *(void **)((long)__dest_00 + 8) = __dest;
    memcpy(__dest,*(void **)((long)param_2 + 8),(ulong)uVar11);
    uVar5 = *(uint *)((long)__dest_00 + 4);
  }
  if (((*(uint *)((long)param_2 + 4) | uVar5) >> 0xe & 1) == 0) {
    if ((*(uint *)((long)param_2 + 4) >> 0xb & 1) == 0) {
      uVar6 = FUN_01011564(param_1,*(undefined8 *)((long)param_2 + 0x20),param_3 & 1);
    }
    else {
      uVar6 = FUN_010112d8(param_1,*(undefined8 *)((long)param_2 + 0x20),param_3 & 1);
    }
    *(undefined8 *)((long)__dest_00 + 0x20) = uVar6;
  }
  if ((*(uint *)((long)__dest_00 + 4) & 0x6000) == 0) {
    if ((*(byte *)((long)param_2 + 5) >> 6 & 1) == 0) {
      uVar6 = FUN_01010eac(param_1,*(undefined8 *)((long)param_2 + 0x10),0,0);
      uVar7 = *(undefined8 *)((long)param_2 + 0x18);
      *(undefined8 *)((long)__dest_00 + 0x10) = uVar6;
      uVar6 = FUN_01010eac(param_1,uVar7,0,0);
      *(undefined8 *)((long)__dest_00 + 0x18) = uVar6;
    }
  }
  else {
    if ((param_3 & 1) == 0) {
      uVar5 = 0x48;
    }
    else {
      uVar5 = 0x2c;
      if ((*(long *)((long)param_2 + 0x10) == 0) &&
         (uVar5 = 0x10, *(long *)((long)param_2 + 0x20) != 0)) {
        uVar5 = 0x2c;
      }
    }
    if (((*(byte *)((long)param_2 + 5) >> 2 & 1) == 0) &&
       (*(char **)((long)param_2 + 8) != (char *)0x0)) {
      uVar8 = 0xffffffff;
      pcVar10 = *(char **)((long)param_2 + 8);
      do {
        cVar4 = *pcVar10;
        uVar8 = uVar8 + 1;
        pcVar10 = pcVar10 + 1;
      } while (cVar4 != '\0');
      uVar5 = (uVar5 | 1) + (uVar8 & 0x3fffffff);
    }
    local_68 = (undefined8 *)((long)__dest_00 + (long)(int)(uVar5 + 7 & 0xfffffff8));
    if ((*(uint *)((long)__dest_00 + 4) >> 0xd & 1) != 0) {
      uVar6 = FUN_01010eac(param_1,*(undefined8 *)((long)param_2 + 0x10),1,&local_68);
      uVar7 = *(undefined8 *)((long)param_2 + 0x18);
      *(undefined8 *)((long)__dest_00 + 0x10) = uVar6;
      uVar6 = FUN_01010eac(param_1,uVar7,1,&local_68);
      *(undefined8 *)((long)__dest_00 + 0x18) = uVar6;
    }
    if (param_4 != (long *)0x0) {
      *param_4 = (long)local_68;
    }
  }
  return __dest_00;
}

