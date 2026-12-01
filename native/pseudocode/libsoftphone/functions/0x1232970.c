// rea decompile_all
// name: FUN_01232970
// address: 0x1232970
// body: available
// range: 0x1232970-0x1232b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01232970(int *param_1,uint *param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  long *plVar5;
  size_t __n;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  int *local_80;
  undefined4 local_78;
  int *local_70;
  undefined4 local_68;
  
  uVar6 = param_2[1];
  uVar1 = uVar6 + 3;
  if (-1 < (int)uVar6) {
    uVar1 = uVar6;
  }
  iVar8 = (int)uVar1 >> 2;
  iVar2 = 0;
  if (iVar8 != 0) {
    iVar2 = param_4 / iVar8;
  }
  iVar9 = param_4 - iVar2 * iVar8;
  iVar7 = iVar9 + 0x7f;
  if (-1 < iVar9) {
    iVar7 = iVar9;
  }
  iVar10 = iVar9 % 0x80;
  if (iVar10 == 0) {
    local_68 = 0x400;
    local_70 = param_1 + 6;
    uVar4 = FUN_0104a808(&local_70,0,(long)param_5,8);
    uVar4 = FUN_0104a808(uVar4,8,(long)param_3,8);
    uVar4 = FUN_0104a808(uVar4,0x10,(long)iVar2,8);
    iVar8 = *param_1 * 4;
    iVar2 = 0;
    if (iVar8 != 0) {
      iVar2 = param_1[1] / iVar8;
    }
    uVar4 = FUN_0104a808(uVar4,0x18,(long)(iVar2 * iVar8),8);
    uVar4 = FUN_0104a808(uVar4,0x20,(long)param_1[2],8);
    uVar4 = FUN_0104a808(uVar4,0x28,param_1[3],8);
    plVar5 = (long *)FUN_0104a808(uVar4,0x30,(long)((iVar7 >> 7) + 1),8);
    __n = (long)(int)plVar5[1] - 0x38;
    if ((int)__n != 0) {
      plVar5 = memset((void *)(*plVar5 + 0x38),0,__n);
    }
    local_78 = 0x80;
    local_80 = param_1 + 6;
    FUN_012314fc(plVar5,&local_80);
    uVar6 = param_2[1];
    uVar1 = uVar6 + 3;
    if (-1 < (int)uVar6) {
      uVar1 = uVar6;
    }
    iVar8 = (int)uVar1 >> 2;
    iVar2 = 0;
    if (iVar8 != 0) {
      iVar2 = param_4 / iVar8;
    }
    iVar9 = param_4 - iVar2 * iVar8;
  }
  iVar2 = 0;
  if (iVar8 != 0) {
    iVar2 = param_4 / iVar8;
  }
  uVar11 = *(ulong *)(param_1 + (long)iVar10 * 2 + 6);
  iVar7 = param_3;
  if (iVar2 != 0 || param_5 != 0) {
    uVar1 = *param_2;
    uVar3 = 0;
    uVar12 = (uint)(uVar11 >> 0x20);
    if (uVar1 != 0) {
      uVar3 = uVar12 / uVar1;
    }
    iVar7 = uVar12 - uVar3 * uVar1;
  }
  if (param_5 == 0) {
    uVar11 = (uVar11 & 0xffffffff) * (uVar11 & 0xffffffff);
    iVar10 = iVar2 * iVar8 - (uint)(iVar9 == 0);
    if (iVar7 == param_3) {
      iVar10 = iVar9 + iVar2 * iVar8 + -1;
    }
    if (iVar2 == 0) {
      iVar10 = param_4 + -1;
    }
    iVar9 = 0;
  }
  else {
    iVar10 = iVar8 * 3 - (uint)(iVar9 == 0);
    if (iVar7 == param_3) {
      iVar10 = iVar9 + iVar8 * 3 + -1;
    }
    uVar11 = (uVar11 & 0xffffffff) * (uVar11 & 0xffffffff);
    iVar9 = 0;
    if (iVar2 != 3) {
      iVar9 = iVar8 + iVar8 * iVar2;
    }
  }
  iVar8 = iVar9 + iVar10 + ~(uint)((uVar11 >> 0x20) * (long)iVar10 >> 0x20);
  iVar2 = 0;
  if (uVar6 != 0) {
    iVar2 = iVar8 / (int)uVar6;
  }
  return CONCAT44(iVar8 - iVar2 * uVar6,iVar7);
}

