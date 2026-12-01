// rea decompile_all
// name: FUN_00d5052c
// address: 0xd5052c
// body: available
// range: 0xd5052c-0xd5072b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00d5052c(undefined8 *param_1,int param_2)

{
  undefined1 **ppuVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined8 **local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined1 ***local_130;
  undefined4 local_128;
  undefined8 ***local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined1 **local_f0;
  int local_e8;
  undefined8 ***local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 **local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 ***local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 ****local_70;
  undefined4 local_68;
  
  local_a0 = (undefined1 ***)&local_150;
  uVar3 = param_2 - 1;
  local_140 = 0;
  uStack_138 = 0x100000000;
  local_150 = (undefined8 **)0x0;
  uStack_148 = 0;
  uStack_98._0_4_ = 8;
  FUN_0109cbec(&local_c0,&local_a0,uVar3);
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
  local_a0 = (undefined1 ***)&local_150;
  FUN_0109d024(&local_c0,&local_a0,1);
  local_78 = 8;
  local_80 = (undefined1 *)&local_150;
  iVar5 = FUN_0109c414(&local_80);
  iVar2 = iVar5 + 0xe;
  if (-1 < iVar5 + 7) {
    iVar2 = iVar5 + 7;
  }
  iVar2 = iVar2 >> 3;
  uStack_98 = 0xffffffffffffffff;
  local_a0 = (undefined1 ***)0xffffffffffffffff;
  uStack_88 = 0xffffffffffffffff;
  uStack_90 = 0xffffffffffffffff;
  if (7 < iVar5 - 0xf9U) {
    __memset_chk(&local_a0,0,(long)(0x20 - iVar2),0x20);
  }
  uStack_b8._0_4_ = 8;
  ppuVar1 = (undefined1 **)((long)param_1 + (long)(0x20 - iVar2));
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  uStack_d8._0_4_ = 8;
  local_e0 = &local_a0;
  local_c0 = &local_150;
  cVar4 = FUN_0109c854(&local_c0,&local_e0);
  if (cVar4 == '\0') {
    uStack_b8 = CONCAT44(uStack_b8._4_4_,iVar2);
    local_c0 = (undefined8 **)ppuVar1;
    FUN_0120228c(&local_c0);
  }
  else {
    uStack_d8 = CONCAT44(uStack_d8._4_4_,8);
    uStack_b8 = uStack_148;
    local_c0 = local_150;
    uStack_a8 = uStack_138;
    uStack_b0 = local_140;
    local_e0 = &local_c0;
    FUN_0109ceec(&local_120,&local_e0,1);
    uStack_118 = CONCAT44(uStack_118._4_4_,8);
    uStack_d8 = uStack_b8;
    local_e0 = (undefined8 ***)local_c0;
    uStack_c8 = uStack_a8;
    uStack_d0 = uStack_b0;
    local_120 = &local_e0;
    FUN_00d66fc8(&local_a0,&local_120);
    uStack_d8 = 0;
    local_e0 = (undefined8 ***)0x0;
    uStack_c8 = 0;
    uStack_d0 = 0;
    do {
      local_f0 = ppuVar1;
      local_e8 = iVar2;
      FUN_0120228c(&local_f0);
      local_68 = 8;
      uStack_118 = uStack_98;
      local_120 = (undefined8 ***)local_a0;
      uStack_108 = uStack_88;
      uStack_110 = uStack_90;
      local_70 = (undefined1 ****)&local_120;
      local_100 = FUN_00d66fc8(param_1,&local_70);
      local_f8 = 8;
      local_128 = 8;
      local_130 = (undefined1 ***)&local_c0;
      uVar6 = FUN_0109c854(&local_100,&local_130);
      uStack_118 = 0;
      local_120 = (undefined8 ***)0x0;
      uStack_108 = 0;
      uStack_110 = 0;
    } while ((uVar6 >> 7 & 1) == 0);
  }
  uVar6 = param_2 + 0x1e;
  if (-1 < (int)uVar3) {
    uVar6 = uVar3;
  }
  *(uint *)((long)param_1 + (long)-((int)uVar6 >> 5) * 4 + 0x1c) =
       *(uint *)((long)param_1 + (long)-((int)uVar6 >> 5) * 4 + 0x1c) | 1 << (ulong)(uVar3 & 0x1f);
  return param_1;
}

