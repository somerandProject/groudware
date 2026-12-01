// rea decompile_all
// name: FUN_0121a628
// address: 0x121a628
// body: available
// range: 0x121a628-0x121a957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0121a628(undefined4 *param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong **local_330;
  undefined4 local_328;
  long local_320;
  undefined4 local_318;
  long local_310;
  undefined4 local_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  long local_2f0;
  undefined4 local_2e8 [52];
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  ulong *local_d8;
  int local_d0;
  ulong *local_c0;
  undefined4 local_b8;
  ulong auStack_a0 [4];
  undefined8 **local_80;
  int local_78;
  undefined8 **local_70;
  undefined8 local_68;
  
  uStack_2f8 = param_3[1];
  local_300 = *param_3;
  local_310 = *param_2;
  local_308 = 0x40;
  FUN_0107ff24(&local_2f0,&local_300,&local_310,1000);
  local_80 = &local_c0;
  local_78 = 0x40;
  do {
    if (local_d0 == 0) {
      FUN_010807c4(&local_2f0);
    }
    iVar1 = local_d0;
    if (local_78 <= local_d0) {
      iVar1 = local_78;
    }
    local_70 = (undefined8 **)local_d8;
    local_68 = CONCAT44(local_68._4_4_,iVar1);
    FUN_0070e68c(&local_80,&local_70);
    local_78 = local_78 - iVar1;
    local_80 = (undefined8 **)((long)local_80 + (long)iVar1);
    local_d0 = local_d0 - iVar1;
    local_d8 = (ulong *)((long)local_d8 + (long)iVar1);
  } while (local_78 != 0);
  uStack_1e0 = 0;
  local_1e8 = 0;
  uStack_1d0 = 0;
  local_1d8 = 0;
  uStack_1c0 = 0;
  local_1c8 = 0;
  uStack_1b0 = 0;
  local_1b8 = 0;
  uStack_1a0 = 0;
  local_1a8 = 0;
  uStack_190 = 0;
  local_198 = 0;
  uStack_180 = 0;
  local_188 = 0;
  uStack_170 = 0;
  local_178 = 0;
  uStack_160 = 0;
  local_168 = 0;
  uStack_150 = 0;
  local_158 = 0;
  uStack_140 = 0;
  local_148 = 0;
  uStack_130 = 0;
  local_138 = 0;
  uStack_120 = 0;
  local_128 = 0;
  uStack_110 = 0;
  local_118 = 0;
  uStack_100 = 0;
  local_108 = 0;
  uStack_f0 = 0;
  local_f8 = 0;
  uStack_e0 = 0;
  local_e8 = 0;
  uStack_210 = 0;
  local_218 = 0;
  uStack_200 = 0;
  local_208 = 0;
  uStack_1f0 = 0;
  local_1f8 = 0;
  FUN_0108dd08(local_2e8);
  local_70 = &local_c0;
  local_2f0 = CONCAT44(local_2f0._4_4_,0x1c0);
  local_68 = CONCAT44(local_68._4_4_,0x20);
  FUN_0104a004((ulong)&local_2f0 | 4,&local_70);
  local_80 = (undefined8 **)auStack_a0;
  local_78 = 0x20;
  FUN_01049c18((long)&local_1f8 + 4,&local_80);
  local_70 = (undefined8 **)0x0;
  local_68 = 0;
  local_318 = 0x1c0;
  local_320 = *param_2 + 0x40;
  local_328 = 0x10;
                    /* try { // try from 0121a810 to 0121a81f has its CatchHandler @ 0121a958 */
  local_330 = (ulong **)&local_70;
  FUN_01080090(&local_2f0,&local_320,&local_330);
  FUN_01049bec((long)&local_1f8 + 4);
  FUN_01049bec((ulong)&local_2f0 | 4);
  lVar5 = *param_2;
  uVar2 = *(uint *)(lVar5 + 0x1fc);
  uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
  FUN_01084e10(&local_c0);
  local_2e8[0] = 0x1bc;
  local_2f0 = lVar5 + 0x40;
  FUN_01084e34(&local_c0,&local_2f0);
  uVar3 = FUN_01084e70();
  FUN_01084e1c(&local_c0);
  if ((((uVar2 >> 0x10 | uVar2 << 0x10) == uVar3) &&
      (lVar5 = *param_2,
      (*(long *)(lVar5 + 0x40) == 0x6f436574696c7153 &&
      *(long *)(lVar5 + 0x48) == 0x69746e656469666e) && *(short *)(lVar5 + 0x50) == 0x6c61)) &&
     (uVar2 = ((*(ushort *)(lVar5 + 0x52) & 0xff00) << 8 | (uint)*(ushort *)(lVar5 + 0x52) << 0x18)
              >> 0x10, local_2f0 = CONCAT44(local_2f0._4_4_,uVar2), uVar2 == 1)) {
    local_c0 = (ulong *)(lVar5 + 0x100);
    local_68._0_4_ = 0x40;
    local_b8 = 0x100;
    local_70 = (undefined8 **)((ulong)&local_2f0 | 4);
    FUN_0070e68c(&local_70,&local_c0);
    local_68 = CONCAT44(local_68._4_4_,0x40);
    local_70 = (undefined8 **)(param_1 + 1);
    *param_1 = (undefined4)local_2f0;
    local_b8 = 0x40;
    local_c0 = (ulong *)((ulong)&local_2f0 | 4);
    FUN_0070e68c(&local_70,&local_c0);
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

