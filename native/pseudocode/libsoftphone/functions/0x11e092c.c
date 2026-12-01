// rea decompile_all
// name: FUN_011e092c
// address: 0x11e092c
// body: available
// range: 0x11e092c-0x11e0b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_011e092c(undefined4 *param_1,undefined8 *param_2,undefined8 *param_3,long *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  ulong uVar4;
  undefined4 *puVar5;
  undefined4 *local_130;
  undefined4 local_128;
  undefined4 *local_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined4 *local_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined1 auStack_e0 [8];
  undefined1 *local_d8;
  undefined1 auStack_d0 [8];
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined4 local_a0 [2];
  undefined4 *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  char local_78 [8];
  undefined1 auStack_70 [8];
  undefined1 *local_68;
  undefined1 auStack_60 [8];
  undefined1 *local_58;
  
  if (((*(int *)(param_2 + 1) == 0) || (*(int *)(param_3 + 1) == 0)) || (*param_4 == 0)) {
    uVar3 = 3;
  }
  else {
    local_68 = auStack_70;
    local_78[0] = '\x01';
                    /* try { // try from 011e0984 to 011e0993 has its CatchHandler @ 011e0ba8 */
    FUN_0109c290(local_68,0,0);
    local_58 = auStack_60;
                    /* try { // try from 011e099c to 011e09ab has its CatchHandler @ 011e0b98 */
    FUN_0109c290(local_58,0,0);
    uStack_88 = param_3[1];
    local_90 = *param_3;
                    /* try { // try from 011e09b8 to 011e09f3 has its CatchHandler @ 011e0bd4 */
    bVar1 = FUN_011dee6c(local_78,&local_90,*param_4);
    if (((bVar1 & local_78[0] == '\0') == 1) &&
       (uVar4 = (**(code **)(**(long **)*param_4 + 0x38))(*(long **)*param_4,local_78),
       (uVar4 & 1) != 0)) {
      local_98 = local_a0;
                    /* try { // try from 011e0a10 to 011e0a4b has its CatchHandler @ 011e0b90 */
      puVar5 = (undefined4 *)(**(code **)(**(long **)(*param_4 + 0x30) + 0x10))();
      local_b0 = *(undefined4 **)(puVar5 + 2);
      local_a8 = *puVar5;
      if (local_b0 == puVar5) {
        local_a8 = 1;
      }
      uVar2 = FUN_0109c414(&local_b0);
      uStack_b8 = param_2[1];
      local_c0 = *param_2;
      FUN_011d577c(local_a0,uVar2,&local_c0);
      local_d8 = auStack_e0;
      local_c8 = auStack_d0;
      local_e8 = *param_1;
      local_f0 = *(undefined8 *)(param_1 + 2);
                    /* try { // try from 011e0a7c to 011e0b2b has its CatchHandler @ 011e0bb4 */
      puVar5 = (undefined4 *)(**(code **)(**(long **)(*param_4 + 0x30) + 0x10))();
      local_100 = *(undefined4 **)(puVar5 + 2);
      local_f8 = *puVar5;
      if (local_100 == puVar5) {
        local_f8 = 1;
      }
      FUN_011d567c(auStack_e0,&local_f0,&local_100);
      local_110 = *(undefined8 *)(param_1 + 6);
      local_108 = param_1[4];
      puVar5 = (undefined4 *)(**(code **)(**(long **)(*param_4 + 0x30) + 0x10))();
      local_120 = *(undefined4 **)(puVar5 + 2);
      local_118 = *puVar5;
      if (local_120 == puVar5) {
        local_118 = 1;
      }
      FUN_011d567c(auStack_d0,&local_110,&local_120);
      local_130 = local_98;
      if (local_98 == local_a0) {
        local_a0[0] = 1;
      }
      local_128 = local_a0[0];
      uVar3 = FUN_011dfaac(auStack_e0,&local_130,local_78,*param_4);
      uVar3 = ~uVar3 & 1;
      FUN_0109c34c(auStack_d0);
      FUN_0109c34c(auStack_e0);
      FUN_0109c34c(local_a0);
    }
    else {
      uVar3 = 3;
    }
    FUN_0109c34c(auStack_60);
    FUN_0109c34c(auStack_70);
  }
  return uVar3;
}

