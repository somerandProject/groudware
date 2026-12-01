// rea decompile_all
// name: FUN_0117f31c
// address: 0x117f31c
// body: available
// range: 0x117f31c-0x117f5ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0117f31c(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  undefined **ppuVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 local_4f0;
  undefined8 uStack_4e8;
  uint local_4e0;
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  undefined4 local_4b8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined8 uStack_498;
  uint local_490;
  undefined8 local_480;
  undefined8 uStack_478;
  undefined8 local_470;
  undefined8 uStack_468;
  uint local_460;
  undefined *local_450;
  undefined4 local_448;
  undefined8 local_440;
  undefined8 uStack_438;
  uint local_430;
  undefined *local_420;
  undefined4 local_418;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined4 local_3f8;
  uint uStack_3f4;
  undefined8 uStack_3f0;
  uint local_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  uint local_3d0;
  undefined8 *local_3c8;
  undefined4 local_3c0;
  undefined1 auStack_3b8 [888];
  
  uStack_408 = param_3[1];
  local_410 = *param_3;
  uStack_3f4 = uStack_3f4 & 0xffffff00;
  local_3f8 = 0;
  local_3e8 = CONCAT31(local_3e8._1_3_,0x65);
  uStack_3f0 = 0x8000000000000000;
  FUN_0117e3cc(&local_3f8,&local_410);
  uVar3 = local_3e8;
  uStack_3d8 = uStack_3f0;
  if (*(char *)((long)param_2 + 0xd) == '\0') {
    if (*(char *)((long)param_2 + 0xe) == '\0') {
      uVar2 = uStack_3f0._4_4_;
      if ((local_3e8 & 0xdf) != 0x46) {
        if (uStack_3f0._4_4_ == 0x80000000) {
          uStack_4c8 = param_2[1];
          local_4d0 = *param_2;
          local_3c8 = &local_4d0;
          local_4f0 = CONCAT44(uStack_3f4,local_3f8);
          uStack_4e8 = uStack_3f0;
          local_4e0 = local_3e8;
          local_3c0 = 2;
                    /* try { // try from 0117f4d0 to 0117f507 has its CatchHandler @ 0117f610 */
          FUN_011806cc(auStack_3b8,&local_3c8,uStack_4c8 & 0xffffffff,0,0);
          uStack_3d8 = uStack_4e8;
          local_3e0 = local_4f0;
          local_3d0 = local_4e0;
          FUN_0117e9bc(param_1,auStack_3b8,uStack_4c8._4_1_,&local_3e0);
          return param_1;
        }
        uStack_4f8 = param_2[1];
        local_500 = *param_2;
        local_3c8 = &local_500;
        uVar1 = CONCAT44(uStack_3f4,local_3f8);
        local_3c0 = 2;
                    /* try { // try from 0117f5bc to 0117f5f7 has its CatchHandler @ 0117f600 */
        FUN_011806cc(auStack_3b8,&local_3c8,uStack_4f8 & 0xffffffff,2,~uStack_3f0._4_4_);
        local_3d0 = uVar3;
        local_3e0 = uVar1;
        FUN_0117ec74(param_1,auStack_3b8,uStack_4f8._4_1_,&local_3e0);
        return param_1;
      }
      if (uStack_3f0._4_4_ == 0x80000000) {
        uStack_478 = param_2[1];
        local_480 = *param_2;
        local_3c8 = &local_480;
        local_4a0 = CONCAT44(uStack_3f4,local_3f8);
        uStack_498 = uStack_3f0;
        local_490 = local_3e8;
        local_3c0 = 2;
                    /* try { // try from 0117f458 to 0117f48f has its CatchHandler @ 0117f618 */
        FUN_011806cc(auStack_3b8,&local_3c8,uStack_478 & 0xffffffff,0,0);
        uStack_3d8 = uStack_498;
        local_3e0 = local_4a0;
        local_3d0 = local_490;
        FUN_0117e890(param_1,auStack_3b8,uStack_478._4_1_,&local_3e0);
        return param_1;
      }
      uStack_4a8 = param_2[1];
      local_4b0 = *param_2;
      local_3c8 = &local_4b0;
      local_4c0 = CONCAT44(uStack_3f4,local_3f8);
      local_4b8 = (undefined4)uStack_3f0;
      local_3c0 = 2;
                    /* try { // try from 0117f544 to 0117f57f has its CatchHandler @ 0117f608 */
      FUN_011806cc(auStack_3b8,&local_3c8,uStack_4a8 & 0xffffffff,1,-uStack_3f0._4_4_);
      local_3d0 = uVar3;
      local_3e0 = local_4c0;
      uStack_3d8 = CONCAT44(uVar2,local_4b8);
      FUN_0117eb20(param_1,auStack_3b8,uStack_4a8._4_1_,&local_3e0);
      return param_1;
    }
    local_470 = CONCAT44(uStack_3f4,local_3f8);
    uVar5 = *(undefined1 *)((long)param_2 + 0xc);
    ppuVar4 = &local_450;
    local_448 = 3;
    puVar6 = &local_470;
    local_450 = &DAT_00274768;
    uStack_468 = uStack_3f0;
    local_460 = local_3e8;
  }
  else {
    local_440 = CONCAT44(uStack_3f4,local_3f8);
    ppuVar4 = &local_420;
    puVar6 = &local_440;
    uVar5 = 0;
    local_420 = &DAT_002a1165;
    local_418 = 3;
    uStack_438 = uStack_3f0;
    local_430 = local_3e8;
  }
  FUN_0117e574(param_1,ppuVar4,uVar5,puVar6);
  return param_1;
}

