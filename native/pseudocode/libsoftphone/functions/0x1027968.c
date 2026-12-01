// rea decompile_all
// name: FUN_01027968
// address: 0x1027968
// body: available
// range: 0x1027968-0x1027c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01027968(undefined8 *param_1,long param_2,ushort param_3)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  undefined8 *__dest;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  int *piVar7;
  long lVar8;
  short sVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *__src;
  
  iVar4 = *(int *)((long)param_1 + 0x14);
  if (*(int *)(param_1 + 3) <= iVar4) {
    __src = (undefined8 *)param_1[4];
    uVar5 = (long)*(int *)(param_1 + 3) * 0x70;
    lVar11 = **(long **)*param_1;
    if (lVar11 != 0) {
      if (*(char *)(lVar11 + 0x51) == '\0') {
        if (*(char *)(lVar11 + 0x152) != '\0') {
          if (*(ushort *)(lVar11 + 0x150) < uVar5) {
            piVar7 = (int *)(lVar11 + 0x160);
          }
          else {
            __dest = *(undefined8 **)(lVar11 + 0x168);
            if (__dest != (undefined8 *)0x0) {
              iVar1 = *(int *)(lVar11 + 0x154);
              iVar4 = iVar1 + 1;
              *(undefined8 *)(lVar11 + 0x168) = *__dest;
              *(int *)(lVar11 + 0x154) = iVar4;
              *(int *)(lVar11 + 0x15c) = *(int *)(lVar11 + 0x15c) + 1;
              if (*(int *)(lVar11 + 0x158) <= iVar1) {
                *(int *)(lVar11 + 0x158) = iVar4;
              }
              goto LAB_010279cc;
            }
            piVar7 = (int *)(lVar11 + 0x164);
          }
          *piVar7 = *piVar7 + 1;
        }
        __dest = (undefined8 *)FUN_00fafe64(uVar5);
        if (__dest != (undefined8 *)0x0) {
          param_1[4] = __dest;
          goto LAB_01027a68;
        }
        *(undefined1 *)(lVar11 + 0x51) = 1;
      }
      param_1[4] = 0;
LAB_010279d4:
      if ((param_3 & 1) != 0) {
        FUN_00ff1590(lVar11,param_2);
      }
      param_1[4] = __src;
      return 0;
    }
    __dest = (undefined8 *)FUN_00fafe64(uVar5);
LAB_010279cc:
    param_1[4] = __dest;
    if (__dest == (undefined8 *)0x0) goto LAB_010279d4;
LAB_01027a68:
    memcpy(__dest,__src,(long)*(int *)((long)param_1 + 0x14) * 0x38);
    if (__src != param_1 + 5) {
      FUN_00faf0e0(lVar11,__src);
    }
    if (((lVar11 == 0) || ((ulong)param_1[4] < *(ulong *)(lVar11 + 0x170))) ||
       (*(ulong *)(lVar11 + 0x178) <= (ulong)param_1[4])) {
      uVar3 = (*DAT_0141bc18)();
    }
    else {
      uVar3 = (uint)*(ushort *)(lVar11 + 0x150);
    }
    iVar4 = (int)((ulong)(long)(int)uVar3 / 0x38);
    *(int *)(param_1 + 3) = iVar4;
    memset((void *)(param_1[4] + (long)*(int *)((long)param_1 + 0x14) * 0x38),0,
           ((long)iVar4 - (long)*(int *)((long)param_1 + 0x14)) * 0x38);
    iVar4 = *(int *)((long)param_1 + 0x14);
  }
  lVar11 = param_1[4];
  lVar8 = (long)iVar4;
  *(int *)((long)param_1 + 0x14) = iVar4 + 1;
  if (param_2 == 0) {
    *(undefined2 *)(lVar11 + lVar8 * 0x38 + 0x18) = 1;
    goto LAB_01027bf0;
  }
  if ((*(byte *)(param_2 + 6) >> 2 & 1) == 0) {
    sVar9 = 1;
  }
  else {
    uVar3 = *(uint *)(param_2 + 0x2c);
    uVar5 = (ulong)(int)uVar3;
    if (uVar3 < 8) {
      if (uVar3 < 2) {
        sVar9 = -0x10e;
        goto LAB_01027be0;
      }
      sVar9 = 0x28;
      uVar10 = uVar5;
      do {
        uVar5 = uVar10 << 1;
        sVar9 = sVar9 + -10;
        bVar2 = uVar10 < 4;
        uVar10 = uVar5;
      } while (bVar2);
    }
    else {
      sVar9 = 0x28;
      if (0xff < uVar3) {
        uVar10 = uVar5;
        do {
          uVar5 = uVar10 >> 4;
          sVar9 = sVar9 + 0x28;
          bVar2 = 0xfff < uVar10;
          uVar10 = uVar5;
        } while (bVar2);
      }
      uVar10 = uVar5;
      if (0xf < uVar5) {
        do {
          uVar5 = uVar10 >> 1;
          sVar9 = sVar9 + 10;
          bVar2 = 0x1f < uVar10;
          uVar10 = uVar5;
        } while (bVar2);
      }
    }
    sVar9 = sVar9 + (&DAT_002cf740)[uVar5 & 7] + -0x118;
  }
LAB_01027be0:
  *(short *)(lVar11 + lVar8 * 0x38 + 0x18) = sVar9;
  while ((param_2 != 0 && ((*(uint *)(param_2 + 4) >> 0xc & 1) != 0))) {
    if ((*(uint *)(param_2 + 4) >> 0x12 & 1) == 0) {
      plVar6 = (long *)(param_2 + 0x10);
    }
    else {
      plVar6 = *(long **)(*(long *)(param_2 + 0x20) + 8);
    }
    param_2 = *plVar6;
  }
LAB_01027bf0:
  plVar6 = (long *)(lVar11 + lVar8 * 0x38);
  *plVar6 = param_2;
  *(ushort *)((long)plVar6 + 0x1c) = param_3;
  plVar6[4] = (long)param_1;
  *(undefined4 *)(plVar6 + 1) = 0xffffffff;
  return iVar4;
}

