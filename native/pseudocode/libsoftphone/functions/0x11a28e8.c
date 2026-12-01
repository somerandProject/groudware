// rea decompile_all
// name: FUN_011a28e8
// address: 0x11a28e8
// body: available
// range: 0x11a28e8-0x11a2acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011a28e8(ushort *param_1,undefined8 *param_2)

{
  ushort uVar1;
  uint uVar2;
  byte bVar3;
  ulong uVar4;
  size_t __n;
  void *pvVar5;
  long lVar6;
  void *pvVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 local_78;
  int iStack_70;
  undefined4 uStack_6c;
  ushort local_68;
  void *local_60;
  undefined8 uStack_58;
  void *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_78 = *param_2;
  iStack_70 = *(int *)(param_2 + 1);
  local_68 = *param_1;
  uStack_28 = CONCAT44(uStack_6c,iStack_70);
  uStack_58 = 0;
  local_60 = (void *)0x0;
  local_48 = 0;
  local_50 = (void *)0x0;
  uStack_38 = 0;
  local_40 = 0;
                    /* try { // try from 011a2930 to 011a29b7 has its CatchHandler @ 011a2acc */
  local_30 = local_78;
  uVar4 = FUN_011a3820(&local_60,&local_30,&local_78);
  if ((uVar4 & 1) != 0) {
    uVar1 = *param_1 & 0xff;
    if (uVar1 == 3) {
      uVar1 = *param_1 >> 8;
    }
    if (2 < uVar1) {
      uStack_28 = CONCAT44(uStack_6c,iStack_70);
      local_30 = local_78;
      uVar4 = FUN_0119fd3c(&local_50,&local_30,&local_78);
      if ((uVar4 & 1) == 0) goto LAB_011a2a48;
    }
    uStack_28 = CONCAT44(uStack_6c,iStack_70);
    local_30 = local_78;
    bVar3 = FUN_011a3c5c(&local_40,&local_30,&local_78);
    if ((bVar3 & iStack_70 == 0) == 1) {
      uVar9 = 1;
      uVar1 = *param_1;
      *param_1 = local_68;
      pvVar5 = *(void **)(param_1 + 4);
      uVar10 = *(undefined8 *)(param_1 + 8);
      *(long *)(param_1 + 8) = uStack_58;
      pvVar7 = *(void **)(param_1 + 0xc);
      *(void **)(param_1 + 4) = local_60;
      uVar11 = *(undefined8 *)(param_1 + 0x10);
      *(void **)(param_1 + 0xc) = local_50;
      *(long *)(param_1 + 0x10) = local_48;
      uVar8 = *(undefined8 *)(param_1 + 0x14);
      uVar12 = *(undefined8 *)(param_1 + 0x18);
      *(undefined8 *)(param_1 + 0x14) = local_40;
      *(undefined8 *)(param_1 + 0x18) = uStack_38;
      local_68 = uVar1;
      local_60 = pvVar5;
      uStack_58 = uVar10;
      local_50 = pvVar7;
      local_48 = uVar11;
      local_40 = uVar8;
      uStack_38 = uVar12;
      goto LAB_011a2a4c;
    }
  }
LAB_011a2a48:
  uVar9 = 0;
LAB_011a2a4c:
  FUN_0118bd5c(&local_40);
  uVar2 = local_48._4_4_;
  lVar6 = (long)(int)local_48._4_4_;
  local_48 = (ulong)local_48._4_4_ << 0x20;
  if (uVar2 != 0) {
    memset(local_50,0,lVar6 << 1);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  uVar2 = uStack_58._4_4_;
  __n = (size_t)(int)uStack_58._4_4_;
  uStack_58 = (ulong)uStack_58._4_4_ << 0x20;
  local_50 = (void *)0xffffffffffffffff;
  local_48 = 0x3fffffff7fffffff;
  if (uVar2 != 0) {
    memset(local_60,0,__n);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  return uVar9;
}

