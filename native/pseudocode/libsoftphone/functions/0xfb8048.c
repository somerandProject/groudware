// rea decompile_all
// name: FUN_00fb8048
// address: 0xfb8048
// body: available
// range: 0xfb8048-0xfb834f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00fb8048(long param_1,char *param_2,int param_3,char param_4,undefined1 *param_5)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  void *__dest;
  size_t __n;
  uint uVar6;
  long lVar7;
  ushort uVar8;
  uint uVar9;
  char *pcVar10;
  undefined1 uVar11;
  ulong uVar12;
  int iVar13;
  ushort uVar14;
  
  if (param_2 == (char *)0x0) {
    if ((*(ushort *)(param_1 + 8) & 0x2460) == 0) {
      *(undefined2 *)(param_1 + 8) = 1;
      return 0;
    }
    FUN_00fdb73c(param_1);
    return 0;
  }
  lVar7 = *(long *)(param_1 + 0x28);
  if (lVar7 == 0) {
    iVar13 = 1000000000;
  }
  else {
    iVar13 = *(int *)(lVar7 + 0x68);
  }
  uVar9 = 0x10;
  if (param_4 != '\0') {
    uVar9 = 2;
  }
  uVar14 = (ushort)uVar9;
  if (param_3 < 0) {
    if (param_4 == '\x01') {
      uVar6 = 0xffffffff;
      pcVar10 = param_2;
      do {
        cVar1 = *pcVar10;
        uVar6 = uVar6 + 1;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      uVar6 = uVar6 & 0x3fffffff;
      if (iVar13 < (int)uVar6) {
        uVar6 = iVar13 + 1;
      }
      uVar12 = (ulong)uVar6;
    }
    else if (iVar13 < 0) {
      uVar12 = 0;
    }
    else {
      uVar12 = 0;
      do {
        if ((param_2 + uVar12)[1] == '\0' && param_2[uVar12] == '\0') break;
        uVar12 = uVar12 + 2;
      } while ((int)uVar12 <= iVar13);
    }
    param_3 = (int)uVar12;
    uVar9 = uVar9 | 0x200;
    uVar14 = (ushort)uVar9;
    if (param_5 == (undefined1 *)0xffffffffffffffff) goto LAB_00fb81f0;
LAB_00fb80cc:
    if (param_5 == &LAB_00faeadc) {
      if (((*(ushort *)(param_1 + 8) & 0x2460) != 0) || (*(int *)(param_1 + 0x20) != 0)) {
        FUN_00fdb6ec(param_1);
        lVar7 = *(long *)(param_1 + 0x28);
      }
      *(char **)(param_1 + 0x10) = param_2;
      *(char **)(param_1 + 0x18) = param_2;
      if (((lVar7 == 0) || (param_2 < *(char **)(lVar7 + 0x170))) ||
         (*(char **)(lVar7 + 0x178) <= param_2)) {
        uVar3 = (*DAT_0141bc18)(param_2);
        *(undefined4 *)(param_1 + 0x20) = uVar3;
      }
      else {
        *(uint *)(param_1 + 0x20) = (uint)*(ushort *)(lVar7 + 0x150);
      }
    }
    else {
      if (((*(ushort *)(param_1 + 8) & 0x2460) != 0) || (*(int *)(param_1 + 0x20) != 0)) {
        FUN_00fdb6ec(param_1);
      }
      *(char **)(param_1 + 0x10) = param_2;
      uVar8 = 0x800;
      if (param_5 != (undefined1 *)0x0) {
        uVar8 = 0x400;
      }
      *(undefined1 **)(param_1 + 0x30) = param_5;
      uVar14 = uVar14 | uVar8;
    }
LAB_00fb826c:
    *(int *)(param_1 + 0xc) = param_3;
    if (param_4 == '\0') {
      param_4 = '\x01';
    }
    *(ushort *)(param_1 + 8) = uVar14;
    *(char *)(param_1 + 10) = param_4;
    if ((param_4 != '\x01') && (1 < param_3)) {
      cVar1 = **(char **)(param_1 + 0x10);
      cVar2 = (*(char **)(param_1 + 0x10))[1];
      uVar11 = 2;
      if ((cVar1 == -1 && cVar2 == -2) || (uVar11 = 3, cVar1 == -2 && cVar2 == -1)) {
        iVar5 = FUN_00fdc578(param_1);
        if (iVar5 != 0) goto LAB_00fb82e0;
        __n = (long)*(int *)(param_1 + 0xc) - 2;
        *(int *)(param_1 + 0xc) = (int)__n;
        memmove(*(void **)(param_1 + 0x10),(void *)((long)*(void **)(param_1 + 0x10) + 2),__n);
        *(undefined1 *)(*(long *)(param_1 + 0x10) + (long)*(int *)(param_1 + 0xc)) = 0;
        *(undefined1 *)((long)*(int *)(param_1 + 0xc) + *(long *)(param_1 + 0x10) + 1) = 0;
        *(undefined1 *)(param_1 + 10) = uVar11;
        *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) | 0x200;
      }
    }
    uVar3 = 0x12;
    if (param_3 <= iVar13) {
      uVar3 = 0;
    }
  }
  else {
    if (param_5 != (undefined1 *)0xffffffffffffffff) goto LAB_00fb80cc;
LAB_00fb81f0:
    uVar14 = (ushort)uVar9;
    uVar6 = 1;
    if (param_4 != '\x01') {
      uVar6 = 2;
    }
    if (iVar13 < param_3) {
      return 0x12;
    }
    iVar5 = (uVar6 & (int)(uVar9 << 0x16) >> 0x1f) + param_3;
    iVar4 = iVar5;
    if (iVar5 < 0x21) {
      iVar4 = 0x20;
    }
    if (iVar4 <= *(int *)(param_1 + 0x20)) {
      __dest = *(void **)(param_1 + 0x18);
      *(void **)(param_1 + 0x10) = __dest;
      *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & 0xd;
LAB_00fb8260:
      memcpy(__dest,param_2,(long)iVar5);
      goto LAB_00fb826c;
    }
    iVar4 = FUN_00fdb8f8(param_1,iVar4,0);
    if (iVar4 == 0) {
      __dest = *(void **)(param_1 + 0x10);
      goto LAB_00fb8260;
    }
LAB_00fb82e0:
    uVar3 = 7;
  }
  return uVar3;
}

