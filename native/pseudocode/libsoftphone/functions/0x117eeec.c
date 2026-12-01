// rea decompile_all
// name: FUN_0117eeec
// address: 0x117eeec
// body: available
// range: 0x117eeec-0x117f1e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0117eeec(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined **ppuVar5;
  undefined1 uVar6;
  undefined8 *puVar7;
  undefined8 local_230;
  undefined4 local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  uint local_210;
  undefined8 local_200;
  undefined4 local_1f8;
  undefined8 local_1f0;
  undefined4 local_1e8;
  undefined8 local_1e0;
  undefined4 local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  uint local_1c0;
  undefined8 local_1b0;
  undefined4 local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  uint local_190;
  undefined *local_180;
  undefined4 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  uint local_160;
  undefined *local_150;
  undefined4 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined4 local_128;
  uint uStack_124;
  undefined8 uStack_120;
  uint local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  uint local_100;
  undefined8 *local_f8;
  undefined4 local_f0;
  undefined1 auStack_e8 [168];
  
  uStack_138 = param_3[1];
  local_140 = *param_3;
  uStack_124 = uStack_124 & 0xffffff00;
  local_128 = 0;
  local_118 = CONCAT31(local_118._1_3_,0x65);
  uStack_120 = 0x8000000000000000;
  FUN_0117e3cc(&local_128,&local_140);
  uVar4 = local_118;
  uStack_108 = uStack_120;
  if (*(char *)((long)param_2 + 9) == '\0') {
    if (*(char *)((long)param_2 + 10) == '\0') {
      uVar3 = uStack_120._4_4_;
      if ((local_118 & 0xdf) != 0x46) {
        if (uStack_120._4_4_ == 0x80000000) {
          local_1f8 = *(undefined4 *)(param_2 + 1);
          local_220 = CONCAT44(uStack_124,local_128);
          local_f8 = &local_200;
          local_200._4_4_ = (undefined4)((ulong)*param_2 >> 0x20);
          uVar2 = local_200._4_4_;
          uStack_218 = uStack_120;
          local_210 = local_118;
          local_f0 = 1;
                    /* try { // try from 0117f0b0 to 0117f0e7 has its CatchHandler @ 0117f1f8 */
          local_200 = *param_2;
          FUN_0117f8e4(auStack_e8,&local_f8,uVar2,0,0);
          uStack_108 = uStack_218;
          local_110 = local_220;
          local_100 = local_210;
          FUN_0117e9bc(param_1,auStack_e8,(undefined1)local_1f8,&local_110);
          return param_1;
        }
        local_f8 = &local_230;
        local_228 = *(undefined4 *)(param_2 + 1);
        uVar1 = CONCAT44(uStack_124,local_128);
        local_230._4_4_ = (undefined4)((ulong)*param_2 >> 0x20);
        uVar2 = local_230._4_4_;
        local_f0 = 1;
                    /* try { // try from 0117f1a8 to 0117f1df has its CatchHandler @ 0117f1e8 */
        local_230 = *param_2;
        FUN_0117f8e4(auStack_e8,&local_f8,uVar2,2,~uStack_120._4_4_);
        local_100 = uVar4;
        local_110 = uVar1;
        FUN_0117ec74(param_1,auStack_e8,(undefined1)local_228,&local_110);
        return param_1;
      }
      if (uStack_120._4_4_ == 0x80000000) {
        local_1a8 = *(undefined4 *)(param_2 + 1);
        local_1d0 = CONCAT44(uStack_124,local_128);
        local_f8 = &local_1b0;
        local_1b0._4_4_ = (undefined4)((ulong)*param_2 >> 0x20);
        uVar2 = local_1b0._4_4_;
        uStack_1c8 = uStack_120;
        local_1c0 = local_118;
        local_f0 = 1;
                    /* try { // try from 0117f030 to 0117f067 has its CatchHandler @ 0117f200 */
        local_1b0 = *param_2;
        FUN_0117f8e4(auStack_e8,&local_f8,uVar2,0,0);
        uStack_108 = uStack_1c8;
        local_110 = local_1d0;
        local_100 = local_1c0;
        FUN_0117e890(param_1,auStack_e8,(undefined1)local_1a8,&local_110);
        return param_1;
      }
      local_f8 = &local_1e0;
      local_1d8 = *(undefined4 *)(param_2 + 1);
      local_1f0 = CONCAT44(uStack_124,local_128);
      local_1e0._4_4_ = (undefined4)((ulong)*param_2 >> 0x20);
      uVar2 = local_1e0._4_4_;
      local_1e8 = (undefined4)uStack_120;
      local_f0 = 1;
                    /* try { // try from 0117f12c to 0117f163 has its CatchHandler @ 0117f1f0 */
      local_1e0 = *param_2;
      FUN_0117f8e4(auStack_e8,&local_f8,uVar2,1,-uStack_120._4_4_);
      local_100 = uVar4;
      local_110 = local_1f0;
      uStack_108 = CONCAT44(uVar3,local_1e8);
      FUN_0117eb20(param_1,auStack_e8,(undefined1)local_1d8,&local_110);
      return param_1;
    }
    local_1a0 = CONCAT44(uStack_124,local_128);
    uVar6 = *(undefined1 *)(param_2 + 1);
    ppuVar5 = &local_180;
    local_178 = 3;
    puVar7 = &local_1a0;
    local_180 = &DAT_00274768;
    uStack_198 = uStack_120;
    local_190 = local_118;
  }
  else {
    local_170 = CONCAT44(uStack_124,local_128);
    ppuVar5 = &local_150;
    puVar7 = &local_170;
    uVar6 = 0;
    local_150 = &DAT_002a1165;
    local_148 = 3;
    uStack_168 = uStack_120;
    local_160 = local_118;
  }
  FUN_0117e574(param_1,ppuVar5,uVar6,puVar7);
  return param_1;
}

