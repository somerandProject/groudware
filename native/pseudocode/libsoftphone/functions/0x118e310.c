// rea decompile_all
// name: FUN_0118e310
// address: 0x118e310
// body: available
// range: 0x118e310-0x118e527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0118e310(long param_1,undefined8 *param_2)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  size_t sVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 local_c0;
  int iStack_b8;
  undefined4 uStack_b4;
  void *local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  undefined8 local_98;
  void *local_90;
  undefined8 uStack_88;
  void *local_80;
  undefined8 local_78;
  undefined2 local_70;
  undefined2 local_6e;
  void *local_68;
  undefined8 local_60;
  undefined8 local_50;
  int iStack_48;
  undefined4 uStack_44;
  
  local_c0 = *param_2;
  iStack_b8 = *(int *)(param_2 + 1);
  uStack_a8 = 0;
  local_b0 = (void *)0x0;
  local_98 = 0;
  local_a0 = (void *)0x0;
  uStack_88 = 0;
  local_90 = (void *)0x0;
  local_78 = 0;
  local_80 = (void *)0x0;
  uStack_44 = uStack_b4;
  local_70 = *(undefined2 *)(param_1 + 0x40);
  local_6e = 0;
  local_68 = (void *)0x0;
  local_60 = 0;
                    /* try { // try from 0118e36c to 0118e413 has its CatchHandler @ 0118e528 */
  local_50 = local_c0;
  iStack_48 = iStack_b8;
  uVar3 = FUN_0119c894(&local_b0,&local_50,&local_c0);
  if ((uVar3 & 1) != 0) {
    local_50 = *param_2;
    _iStack_48 = CONCAT44(uStack_44,*(int *)(param_2 + 1) - iStack_b8);
    FUN_0070e558(&local_80,&local_50);
    iStack_48 = iStack_b8;
    local_50 = local_c0;
    bVar2 = FUN_0119c580(&local_70,&local_50,&local_c0);
    if ((bVar2 & iStack_b8 == 0) == 1) {
      FUN_0119ca64(param_1,&local_b0);
      pvVar5 = *(void **)(param_1 + 0x30);
      uVar6 = *(undefined8 *)(param_1 + 0x38);
      *(void **)(param_1 + 0x30) = local_80;
      *(long *)(param_1 + 0x38) = local_78;
      local_80 = pvVar5;
      local_78 = uVar6;
      FUN_0119c6f0((undefined2 *)(param_1 + 0x40),&local_70);
      uVar6 = 1;
      goto LAB_0118e420;
    }
  }
  uVar6 = 0;
LAB_0118e420:
  uVar1 = local_60._4_4_;
  sVar4 = (size_t)(int)local_60._4_4_;
  local_60 = (ulong)local_60._4_4_ << 0x20;
  if (uVar1 != 0) {
    memset(local_68,0,sVar4);
  }
  if (local_68 != (void *)0x0) {
    operator_delete__(local_68);
  }
  uVar1 = local_78._4_4_;
  sVar4 = (size_t)(int)local_78._4_4_;
  local_78 = (ulong)local_78._4_4_ << 0x20;
  local_68 = (void *)0xffffffffffffffff;
  local_60 = 0x3fffffff7fffffff;
  if (uVar1 != 0) {
    memset(local_80,0,sVar4);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  uVar1 = uStack_88._4_4_;
  sVar4 = (size_t)(int)uStack_88._4_4_;
  local_78 = 0x3fffffff7fffffff;
  uStack_88 = (ulong)uStack_88._4_4_ << 0x20;
  local_80 = (void *)0xffffffffffffffff;
  if (uVar1 != 0) {
    memset(local_90,0,sVar4);
  }
  if (local_90 != (void *)0x0) {
    operator_delete__(local_90);
  }
  uVar1 = local_98._4_4_;
  sVar4 = (size_t)(int)local_98._4_4_;
  uStack_88 = 0x3fffffff7fffffff;
  local_98 = (ulong)local_98._4_4_ << 0x20;
  local_90 = (void *)0xffffffffffffffff;
  if (uVar1 != 0) {
    memset(local_a0,0,sVar4);
  }
  if (local_a0 != (void *)0x0) {
    operator_delete__(local_a0);
  }
  uVar1 = uStack_a8._4_4_;
  sVar4 = (size_t)(int)uStack_a8._4_4_;
  local_98 = 0x3fffffff7fffffff;
  uStack_a8 = (ulong)uStack_a8._4_4_ << 0x20;
  local_a0 = (void *)0xffffffffffffffff;
  if (uVar1 != 0) {
    memset(local_b0,0,sVar4);
  }
  if (local_b0 != (void *)0x0) {
    operator_delete__(local_b0);
  }
  return uVar6;
}

