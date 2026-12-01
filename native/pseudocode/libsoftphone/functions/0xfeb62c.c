// rea decompile_all
// name: FUN_00feb62c
// address: 0xfeb62c
// body: available
// range: 0xfeb62c-0xfeb8eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00feb62c(long param_1,int param_2,uint *param_3,int param_4,uint *param_5,uint param_6,
                 int *param_7)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  ushort *puVar10;
  int local_68;
  int local_64;
  
  if (*param_7 != 0) {
    return;
  }
  if ((*(char *)(param_1 + 1) != '\0') || ((int)(uint)*(ushort *)(param_1 + 0x10) < param_4 + 2)) {
    if (param_5 != (uint *)0x0) {
      memcpy(param_5,param_3,(long)param_4);
      param_3 = param_5;
    }
    if (param_6 != 0) {
      uVar9 = (param_6 & 0xff00ff00) >> 8 | (param_6 & 0xff00ff) << 8;
      *param_3 = uVar9 >> 0x10 | uVar9 << 0x10;
    }
    bVar2 = *(byte *)(param_1 + 1);
    *(byte *)(param_1 + 1) = bVar2 + 1;
    *(uint **)(param_1 + (ulong)bVar2 * 8 + 0x20) = param_3;
    *(short *)(param_1 + (ulong)bVar2 * 2 + 0x16) = (short)param_2;
    return;
  }
  lVar7 = *(long *)(*(long *)(param_1 + 0x68) + 0x20);
  if (*(uint *)(lVar7 + 0xbc) < *(uint *)(lVar7 + 0xb8)) {
    iVar5 = FUN_00fd4de0();
  }
  else {
    iVar5 = FUN_00fd5378();
  }
  if (iVar5 != 0) {
    *param_7 = iVar5;
    return;
  }
  lVar8 = *(long *)(param_1 + 0x50);
  local_64 = 0;
  uVar3 = *(ushort *)(param_1 + 0xe);
  lVar7 = (ulong)*(byte *)(param_1 + 6) + lVar8;
  puVar10 = (ushort *)(lVar7 + 5);
  uVar1 = (uint)uVar3 + (uint)*(ushort *)(param_1 + 0x12) * 2;
  uVar9 = (CONCAT11(*(undefined1 *)puVar10,*(undefined1 *)(lVar7 + 6)) - 1 & 0xffff) + 1;
  if (uVar9 < uVar1) {
    iVar5 = 0xb;
    FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",0xd486,
                 "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
LAB_00feb778:
    *param_7 = iVar5;
  }
  else {
    if ((uVar9 < uVar1 + 2) ||
       ((lVar6 = (ulong)*(byte *)(param_1 + 6) + lVar8, *(char *)(lVar6 + 1) == '\0' &&
        (*(char *)(lVar6 + 2) == '\0')))) {
LAB_00feb790:
      if ((int)uVar9 < (int)(uVar1 + 2 + param_4)) {
LAB_00feb7ec:
        iVar5 = FUN_00feddfc(param_1);
        if (iVar5 != 0) goto LAB_00feb778;
        uVar9 = (CONCAT11(*(undefined1 *)puVar10,*(undefined1 *)(lVar7 + 6)) - 1 & 0xffff) + 1;
      }
      uVar9 = uVar9 - param_4;
      *puVar10 = (ushort)(uVar9 >> 8) & 0xff | (ushort)((uVar9 & 0xff00ff) << 8);
    }
    else {
      local_68 = 0;
      lVar6 = FUN_00fedcd4(param_1,param_4,&local_64,&local_68);
      if (local_64 != 0) {
        *param_7 = local_64;
        return;
      }
      if (local_68 != 0) goto LAB_00feb7ec;
      if (lVar6 == 0) goto LAB_00feb790;
      uVar9 = (int)lVar6 - (int)lVar8;
    }
    lVar7 = (ulong)uVar3 + (long)param_2 * 2;
    *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) - (short)(param_4 + 2);
    memcpy((uint *)(lVar8 + (int)uVar9),param_3,(long)param_4);
    if (param_6 != 0) {
      uVar4 = (param_6 & 0xff00ff00) >> 8 | (param_6 & 0xff00ff) << 8;
      *(uint *)(lVar8 + (int)uVar9) = uVar4 >> 0x10 | uVar4 << 0x10;
    }
    puVar10 = (ushort *)(lVar8 + lVar7);
    memmove(puVar10 + 1,puVar10,(long)(int)(uVar1 - (int)lVar7));
    *puVar10 = (ushort)(uVar9 >> 8) & 0xff | (ushort)((uVar9 & 0xff00ff) << 8);
    *(undefined1 *)((ulong)*(byte *)(param_1 + 6) + lVar8 + 3) = *(undefined1 *)(param_1 + 0x13);
    *(undefined1 *)((ulong)*(byte *)(param_1 + 6) + lVar8 + 4) = *(undefined1 *)(param_1 + 0x12);
    if (*(char *)(*(long *)(param_1 + 0x48) + 0x21) != '\0') {
      FUN_00fd8198(param_1,param_3,param_7);
    }
  }
  return;
}

